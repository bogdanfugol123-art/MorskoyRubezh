#pragma once

#include "CoreMinimal.h"
#include "GameFramework/PlayerController.h"
#include "MorskoyRubezhPlayerController.generated.h"

UCLASS()
class MORSKOYRUBEZH_API AMorskoyRubezhPlayerController : public APlayerController
{
    GENERATED_BODY()

public:
    virtual void BeginPlay() override;

    UFUNCTION(BlueprintCallable, Category = "Mobile")
    void SetLookSensitivity(float Value);

    UFUNCTION(BlueprintCallable, Category = "Mobile")
    float GetLookSensitivity() const;

private:
    UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Mobile", meta = (AllowPrivateAccess = "true"))
    float LookSensitivity = 1.0f;
};
