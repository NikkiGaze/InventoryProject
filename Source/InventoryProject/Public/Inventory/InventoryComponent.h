// Fill out your copyright notice in the Description page of Project Settings.

#pragma once

#include "CoreMinimal.h"
#include "FInventorySlot.h"

#include "InventoryComponent.generated.h"


UCLASS(ClassGroup=(Custom), meta=(BlueprintSpawnableComponent))
class INVENTORYPROJECT_API UInventoryComponent : public UActorComponent
{
	GENERATED_BODY()

public:
	// Sets default values for this component's properties
	UInventoryComponent();
	
	UFUNCTION(BlueprintCallable)
	void TakeItem(UItemDataAsset *Item, int Quantity);
	
	UFUNCTION(BlueprintCallable)
    void Equip(UItemDataAsset *Item);

	UFUNCTION(BlueprintCallable)
	void Use(UItemDataAsset *Item);

	UFUNCTION(BlueprintCallable)
	void Drop(UItemDataAsset *Item);
	
protected:
	// Called when the game starts
	virtual void BeginPlay() override;

	UPROPERTY(EditAnywhere, BlueprintReadWrite)
	TArray<FInventorySlot> InventorySlots;
	
	UPROPERTY(EditAnywhere, BlueprintReadWrite)
	FInventorySlot GunSlot;
	
	UPROPERTY(EditAnywhere, BlueprintReadWrite)
	FInventorySlot GrenadeSlot;

private:
	void RemoveInventorySlot(UItemDataAsset *Item, bool RemoveAll = false);
};
