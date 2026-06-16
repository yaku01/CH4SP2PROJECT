// Copyright Epic Games, Inc. All Rights Reserved.

#include "CH4SP2PROJECTGameMode.h"
#include "CH4SP2PROJECTCharacter.h"
#include "UObject/ConstructorHelpers.h"

ACH4SP2PROJECTGameMode::ACH4SP2PROJECTGameMode()
{
	// set default pawn class to our Blueprinted character
	static ConstructorHelpers::FClassFinder<APawn> PlayerPawnBPClass(TEXT("/Game/ThirdPerson/Blueprints/BP_ThirdPersonCharacter"));
	if (PlayerPawnBPClass.Class != NULL)
	{
		DefaultPawnClass = PlayerPawnBPClass.Class;
	}
}
