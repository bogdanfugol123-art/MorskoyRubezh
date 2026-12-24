#include "MorskoyRubezhGameMode.h"
#include "MorskoyRubezhPlayerController.h"
#include "MorskoyRubezhMobileHUD.h"

AMorskoyRubezhGameMode::AMorskoyRubezhGameMode()
{
    PlayerControllerClass = AMorskoyRubezhPlayerController::StaticClass();
    HUDClass = AMorskoyRubezhMobileHUD::StaticClass();
}
