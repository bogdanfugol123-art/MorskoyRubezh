#include "MorskoyRubezhGameMode.h"
#include "MorskoyRubezhPlayerController.h"

AMorskoyRubezhGameMode::AMorskoyRubezhGameMode()
{
    PlayerControllerClass = AMorskoyRubezhPlayerController::StaticClass();
}
