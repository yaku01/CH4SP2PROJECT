// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "CH4SP2PROJECT/CH4SP2PROJECTGameMode.h"
PRAGMA_DISABLE_DEPRECATION_WARNINGS
void EmptyLinkFunctionForGeneratedCodeCH4SP2PROJECTGameMode() {}

// Begin Cross Module References
CH4SP2PROJECT_API UClass* Z_Construct_UClass_ACH4SP2PROJECTGameMode();
CH4SP2PROJECT_API UClass* Z_Construct_UClass_ACH4SP2PROJECTGameMode_NoRegister();
ENGINE_API UClass* Z_Construct_UClass_AGameModeBase();
UPackage* Z_Construct_UPackage__Script_CH4SP2PROJECT();
// End Cross Module References

// Begin Class ACH4SP2PROJECTGameMode
void ACH4SP2PROJECTGameMode::StaticRegisterNativesACH4SP2PROJECTGameMode()
{
}
IMPLEMENT_CLASS_NO_AUTO_REGISTRATION(ACH4SP2PROJECTGameMode);
UClass* Z_Construct_UClass_ACH4SP2PROJECTGameMode_NoRegister()
{
	return ACH4SP2PROJECTGameMode::StaticClass();
}
struct Z_Construct_UClass_ACH4SP2PROJECTGameMode_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
		{ "HideCategories", "Info Rendering MovementReplication Replication Actor Input Movement Collision Rendering HLOD WorldPartition DataLayers Transformation" },
		{ "IncludePath", "CH4SP2PROJECTGameMode.h" },
		{ "ModuleRelativePath", "CH4SP2PROJECTGameMode.h" },
		{ "ShowCategories", "Input|MouseInput Input|TouchInput" },
	};
#endif // WITH_METADATA
	static UObject* (*const DependentSingletons[])();
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<ACH4SP2PROJECTGameMode>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
};
UObject* (*const Z_Construct_UClass_ACH4SP2PROJECTGameMode_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_AGameModeBase,
	(UObject* (*)())Z_Construct_UPackage__Script_CH4SP2PROJECT,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_ACH4SP2PROJECTGameMode_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams Z_Construct_UClass_ACH4SP2PROJECTGameMode_Statics::ClassParams = {
	&ACH4SP2PROJECTGameMode::StaticClass,
	"Game",
	&StaticCppClassTypeInfo,
	DependentSingletons,
	nullptr,
	nullptr,
	nullptr,
	UE_ARRAY_COUNT(DependentSingletons),
	0,
	0,
	0,
	0x008802ACu,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_ACH4SP2PROJECTGameMode_Statics::Class_MetaDataParams), Z_Construct_UClass_ACH4SP2PROJECTGameMode_Statics::Class_MetaDataParams)
};
UClass* Z_Construct_UClass_ACH4SP2PROJECTGameMode()
{
	if (!Z_Registration_Info_UClass_ACH4SP2PROJECTGameMode.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_ACH4SP2PROJECTGameMode.OuterSingleton, Z_Construct_UClass_ACH4SP2PROJECTGameMode_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_ACH4SP2PROJECTGameMode.OuterSingleton;
}
template<> CH4SP2PROJECT_API UClass* StaticClass<ACH4SP2PROJECTGameMode>()
{
	return ACH4SP2PROJECTGameMode::StaticClass();
}
DEFINE_VTABLE_PTR_HELPER_CTOR(ACH4SP2PROJECTGameMode);
ACH4SP2PROJECTGameMode::~ACH4SP2PROJECTGameMode() {}
// End Class ACH4SP2PROJECTGameMode

// Begin Registration
struct Z_CompiledInDeferFile_FID_Users_asnsu_Desktop_CH4_SP2PROJECT_CH4SP2PROJECT_Source_CH4SP2PROJECT_CH4SP2PROJECTGameMode_h_Statics
{
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_ACH4SP2PROJECTGameMode, ACH4SP2PROJECTGameMode::StaticClass, TEXT("ACH4SP2PROJECTGameMode"), &Z_Registration_Info_UClass_ACH4SP2PROJECTGameMode, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(ACH4SP2PROJECTGameMode), 1124140294U) },
	};
};
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_asnsu_Desktop_CH4_SP2PROJECT_CH4SP2PROJECT_Source_CH4SP2PROJECT_CH4SP2PROJECTGameMode_h_2480178017(TEXT("/Script/CH4SP2PROJECT"),
	Z_CompiledInDeferFile_FID_Users_asnsu_Desktop_CH4_SP2PROJECT_CH4SP2PROJECT_Source_CH4SP2PROJECT_CH4SP2PROJECTGameMode_h_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Users_asnsu_Desktop_CH4_SP2PROJECT_CH4SP2PROJECT_Source_CH4SP2PROJECT_CH4SP2PROJECTGameMode_h_Statics::ClassInfo),
	nullptr, 0,
	nullptr, 0);
// End Registration
PRAGMA_ENABLE_DEPRECATION_WARNINGS
