// // Created by N. Gezhes, ngezhes@temporal-games.com

#pragma once

#include "FInventorySlot.generated.h"

class UItemDataAsset;

USTRUCT(BlueprintType)
struct FInventorySlot
{
	GENERATED_BODY()
	
	UPROPERTY(EditAnywhere, BlueprintReadWrite)
	UItemDataAsset* Item;
	
	UPROPERTY(EditAnywhere, BlueprintReadWrite)
	int32 Quantity;

	bool operator==(const FInventorySlot &Other) const
	{
		return Item == Other.Item;
	}
};
