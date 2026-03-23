// Copyright Epic Games, Inc. All Rights Reserved.

#include "Ai_ProgrammingGameMode.h"
#include "Ai_ProgrammingCharacter.h"
#include "UObject/ConstructorHelpers.h"

AAi_ProgrammingGameMode::AAi_ProgrammingGameMode()
{
	// set default pawn class to our Blueprinted character
	static ConstructorHelpers::FClassFinder<APawn> PlayerPawnBPClass(TEXT("/Game/ThirdPerson/Blueprints/BP_ThirdPersonCharacter"));
	if (PlayerPawnBPClass.Class != NULL)
	{
		DefaultPawnClass = PlayerPawnBPClass.Class;
	}
}
