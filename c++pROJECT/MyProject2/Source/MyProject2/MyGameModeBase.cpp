// Fill out your copyright notice in the Description page of Project Settings.

#include "MyGameModeBase.h"
#include "UObject/ConstructorHelpers.h"

AMyGameModeBase::AMyGameModeBase()
{
    // 빌드 먼저 성공시키고 나중에 주석 해제해 경로 정확히 넣으세요
    /*
    static ConstructorHelpers::FClassFinder<APawn> PawnBPClass(
        TEXT("/Game/ThirdPerson/Blueprints/BP_ThirdPersonCharacter")
    );
    if (PawnBPClass.Succeeded())
    {
        DefaultPawnClass = PawnBPClass.Class;
    }
    */
}