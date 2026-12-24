#pragma once

#include "CoreMinimal.h"
#include "Blueprint/UserWidget.h"
#include "MorskoyRubezhMenuWidget.generated.h"

UCLASS()
class MORSKOYRUBEZH_API UMorskoyRubezhMenuWidget
    : public UUserWidget
{
    GENERATED_BODY()

protected:
    virtual void NativeConstruct() override;
};
