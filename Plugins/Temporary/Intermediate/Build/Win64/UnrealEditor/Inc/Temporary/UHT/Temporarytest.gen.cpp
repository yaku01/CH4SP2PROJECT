// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "Temporary/Temporarytest.h"
PRAGMA_DISABLE_DEPRECATION_WARNINGS
void EmptyLinkFunctionForGeneratedCodeTemporarytest() {}

// Begin Cross Module References
ENGINE_API UClass* Z_Construct_UClass_AActor();
TEMPORARY_API UClass* Z_Construct_UClass_ATemporarytest();
TEMPORARY_API UClass* Z_Construct_UClass_ATemporarytest_NoRegister();
UPackage* Z_Construct_UPackage__Script_Temporary();
// End Cross Module References

// Begin Class ATemporarytest
void ATemporarytest::StaticRegisterNativesATemporarytest()
{
}
IMPLEMENT_CLASS_NO_AUTO_REGISTRATION(ATemporarytest);
UClass* Z_Construct_UClass_ATemporarytest_NoRegister()
{
	return ATemporarytest::StaticClass();
}
struct Z_Construct_UClass_ATemporarytest_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
		{ "IncludePath", "Temporarytest.h" },
		{ "ModuleRelativePath", "Temporarytest.h" },
	};
#endif // WITH_METADATA
	static UObject* (*const DependentSingletons[])();
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<ATemporarytest>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
};
UObject* (*const Z_Construct_UClass_ATemporarytest_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_AActor,
	(UObject* (*)())Z_Construct_UPackage__Script_Temporary,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_ATemporarytest_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams Z_Construct_UClass_ATemporarytest_Statics::ClassParams = {
	&ATemporarytest::StaticClass,
	"Engine",
	&StaticCppClassTypeInfo,
	DependentSingletons,
	nullptr,
	nullptr,
	nullptr,
	UE_ARRAY_COUNT(DependentSingletons),
	0,
	0,
	0,
	0x009000A4u,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_ATemporarytest_Statics::Class_MetaDataParams), Z_Construct_UClass_ATemporarytest_Statics::Class_MetaDataParams)
};
UClass* Z_Construct_UClass_ATemporarytest()
{
	if (!Z_Registration_Info_UClass_ATemporarytest.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_ATemporarytest.OuterSingleton, Z_Construct_UClass_ATemporarytest_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_ATemporarytest.OuterSingleton;
}
template<> TEMPORARY_API UClass* StaticClass<ATemporarytest>()
{
	return ATemporarytest::StaticClass();
}
DEFINE_VTABLE_PTR_HELPER_CTOR(ATemporarytest);
ATemporarytest::~ATemporarytest() {}
// End Class ATemporarytest

// Begin Registration
struct Z_CompiledInDeferFile_FID_Users_asnsu_Desktop_CH4_SP2PROJECT_CH4SP2PROJECT_Plugins_Temporary_Source_Temporary_Temporarytest_h_Statics
{
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_ATemporarytest, ATemporarytest::StaticClass, TEXT("ATemporarytest"), &Z_Registration_Info_UClass_ATemporarytest, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(ATemporarytest), 4004843495U) },
	};
};
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_asnsu_Desktop_CH4_SP2PROJECT_CH4SP2PROJECT_Plugins_Temporary_Source_Temporary_Temporarytest_h_2675974701(TEXT("/Script/Temporary"),
	Z_CompiledInDeferFile_FID_Users_asnsu_Desktop_CH4_SP2PROJECT_CH4SP2PROJECT_Plugins_Temporary_Source_Temporary_Temporarytest_h_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Users_asnsu_Desktop_CH4_SP2PROJECT_CH4SP2PROJECT_Plugins_Temporary_Source_Temporary_Temporarytest_h_Statics::ClassInfo),
	nullptr, 0,
	nullptr, 0);
// End Registration
PRAGMA_ENABLE_DEPRECATION_WARNINGS
