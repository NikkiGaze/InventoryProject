// Fill out your copyright notice in the Description page of Project Settings.

#pragma once

#include "CoreMinimal.h"
#include "UObject/Object.h"
#include "ItemBehaviour.generated.h"

class UItemDataAsset;
class AInventoryProjectCharacter;
/**
 * 
 */
UCLASS(Blueprintable)
class INVENTORYPROJECT_API UItemBehaviour : public UObject
{
	GENERATED_BODY()

public:
	UFUNCTION(BlueprintNativeEvent, BlueprintCallable)
	void Use(AInventoryProjectCharacter *Character, UItemDataAsset *Item);

	UFUNCTION(BlueprintNativeEvent, BlueprintCallable)
	void Equip(AInventoryProjectCharacter *Character, UItemDataAsset *Item);
};
