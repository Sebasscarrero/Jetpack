// Copyright Epic Games, Inc. All Rights Reserved.

#include "GASJetpackGameMode.h"
#include "GASJetpackCharacter.h"
#include "UObject/ConstructorHelpers.h"

AGASJetpackGameMode::AGASJetpackGameMode()
{
	// set default pawn class to our Blueprinted character
	static ConstructorHelpers::FClassFinder<APawn> PlayerPawnBPClass(TEXT("/Game/ThirdPersonCPP/Blueprints/ThirdPersonCharacter"));
	if (PlayerPawnBPClass.Class != NULL)
	{
		DefaultPawnClass = PlayerPawnBPClass.Class;
	}
}
