#include "MorskoyRubezhMenuWidget.h"
#include "Kismet/GameplayStatics.h"

void UMorskoyRubezhMenuWidget::StartGame()
{
    UGameplayStatics::OpenLevel(this, FName("MainMenu"));
}

void UMorskoyRubezhMenuWidget::OpenSettings()
{
    UE_LOG(LogTemp, Log, TEXT("Открытие настроек"));
}

void UMorskoyRubezhMenuWidget::ContinueGame()
{
    UE_LOG(LogTemp, Log, TEXT("Продолжение игры"));
}
