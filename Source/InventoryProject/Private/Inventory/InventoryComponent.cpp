// Fill out your copyright notice in the Description page of Project Settings.
#include "Inventory/InventoryComponent.h"

#include "InventoryProjectPlayerController.h"
#include "Inventory/ItemDataAsset.h"

// Sets default values for this component's properties
UInventoryComponent::UInventoryComponent()
{
}

void UInventoryComponent::TakeItem(UItemDataAsset *Item, int Quantity)
{
	for (FInventorySlot &Element : InventorySlots)
	{
		if (Element.Item == Item)
		{
			Element.Quantity += Quantity;
			return;
		}
	}

	InventorySlots.Emplace(Item, Quantity);
}

void UInventoryComponent::Equip(UItemDataAsset *Item)
{
	switch (Item->ItemType)
	{
	case EItemType::Armour:
		break;
	case EItemType::Weapon:
		{
			if (GunSlot.Item == Item)
				return;

			if (GunSlot.Item != nullptr)
				InventorySlots.Emplace(GunSlot.Item, GunSlot.Quantity);

			GunSlot.Item = Item;
			GunSlot.Quantity = 1;
			RemoveInventorySlot(Item);
		}
		break;
	default:
		return;
	}
}

void UInventoryComponent::Use(UItemDataAsset *Item)
{
	RemoveInventorySlot(Item, false);
	AInventoryProjectPlayerController *PlayerController
		= Cast<AInventoryProjectPlayerController>(Cast<APawn>(GetOwner())->GetController());
	PlayerController->BonusCount++;
}

void UInventoryComponent::Drop(UItemDataAsset *Item)
{
	if (GunSlot.Item == Item)
	{
		GunSlot.Item = nullptr;
	}
	else if (GrenadeSlot.Item == Item)
	{
		GrenadeSlot.Item = nullptr;
	}
	else
	{	
		RemoveInventorySlot(Item, true);
	}

}

// Called when the game starts
void UInventoryComponent::BeginPlay()
{
	Super::BeginPlay();

	// ...
	
}

void UInventoryComponent::RemoveInventorySlot(UItemDataAsset *Item, bool RemoveAll)
{
	FInventorySlot ToDelete;
	for (FInventorySlot &Element : InventorySlots)
	{
		if (Element.Item == Item)
		{
			ToDelete = Element;
			if (Element.Quantity > 1 && !RemoveAll)
			{
				Element.Quantity --;
				return;
			}
			else
			{
				break;
			}
		}
	}
	
	
	InventorySlots.Remove(ToDelete);
}

