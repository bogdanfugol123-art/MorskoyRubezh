#include "MorskoyRubezhPlayerController.h"

void AMorskoyRubezhPlayerController::BeginPlay()
{
    Super::BeginPlay();

    bShowMouseCursor = false;
}

void AMorskoyRubezhPlayerController::SetLookSensitivity(float Value)
{
    LookSensitivity = FMath::Clamp(Value, 0.1f, 3.0f);
}

float AMorskoyRubezhPlayerController::GetLookSensitivity() const
{
    return LookSensitivity;
}
