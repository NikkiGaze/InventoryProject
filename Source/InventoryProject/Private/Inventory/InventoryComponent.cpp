// Fill out your copyright notice in the Description page of Project Settings.
#include "Inventory/InventoryComponent.h"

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

// Called when the game starts
void UInventoryComponent::BeginPlay()
{
	Super::BeginPlay();

	// ...
	
}

