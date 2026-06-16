#include "Temporary.h"

#define LOCTEXT_NAMESPACE "FTemporaryModule"

void FTemporaryModule::StartupModule()
{
	UE_LOG(LogTemp, Log, TEXT("[Temporary] StartupModule Called"));
}

void FTemporaryModule::ShutdownModule()
{
	UE_LOG(LogTemp, Log, TEXT("[Temporary] ShutdownModule Called"));
}

#undef LOCTEXT_NAMESPACE

IMPLEMENT_MODULE(FTemporaryModule, Temporary)
