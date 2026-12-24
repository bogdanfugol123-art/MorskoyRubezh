#pragma once

#include "CoreMinimal.h"
#include "GameFramework/HUD.h"
#include "MorskoyRubezhMobileHUD.generated.h"

UCLASS()
class MORSKOYRUBEZH_API AMorskoyRubezhMobileHUD : public AHUD
{
    GENERATED_BODY()

public:
    virtual void DrawHUD() override;

protected:
    UPROPERTY(EditDefaultsOnly, BlueprintReadOnly, Category = "Mobile HUD")
    bool bShowMobileControls = true;
};
