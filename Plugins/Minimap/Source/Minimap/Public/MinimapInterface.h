// Developed by Neko Creative Technologies

#pragma once

#include "CoreMinimal.h"
#include "UObject/Interface.h"
#include "MinimapInterface.generated.h"

class UMM_Widget;
// This class does not need to be modified.
UINTERFACE(MinimalAPI)
class UMinimapInterface : public UInterface
{
	GENERATED_BODY()
};

/**
 * 
 */
class MINIMAP_API IMinimapInterface
{
	GENERATED_BODY()

public:
	UFUNCTION(BlueprintCallable, BlueprintNativeEvent, Category = "Minimap")
	void SetMinimap(UMM_Widget* MinimapWidget);
	
	UFUNCTION(BlueprintCallable, BlueprintNativeEvent, Category = "Minimap")
	void SetBigMap(UMM_Widget* BigMapWidget);
};
