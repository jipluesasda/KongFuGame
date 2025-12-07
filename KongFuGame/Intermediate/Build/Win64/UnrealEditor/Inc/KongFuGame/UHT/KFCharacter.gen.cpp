// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "KongFuGame/Public/KFCharacter.h"
PRAGMA_DISABLE_DEPRECATION_WARNINGS
void EmptyLinkFunctionForGeneratedCodeKFCharacter() {}

// Begin Cross Module References
ENGINE_API UClass* Z_Construct_UClass_ACharacter();
KONGFUGAME_API UClass* Z_Construct_UClass_AKFCharacter();
KONGFUGAME_API UClass* Z_Construct_UClass_AKFCharacter_NoRegister();
UPackage* Z_Construct_UPackage__Script_KongFuGame();
// End Cross Module References

// Begin Class AKFCharacter
void AKFCharacter::StaticRegisterNativesAKFCharacter()
{
}
IMPLEMENT_CLASS_NO_AUTO_REGISTRATION(AKFCharacter);
UClass* Z_Construct_UClass_AKFCharacter_NoRegister()
{
	return AKFCharacter::StaticClass();
}
struct Z_Construct_UClass_AKFCharacter_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
		{ "HideCategories", "Navigation" },
		{ "IncludePath", "KFCharacter.h" },
		{ "ModuleRelativePath", "Public/KFCharacter.h" },
	};
#endif // WITH_METADATA
	static UObject* (*const DependentSingletons[])();
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<AKFCharacter>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
};
UObject* (*const Z_Construct_UClass_AKFCharacter_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_ACharacter,
	(UObject* (*)())Z_Construct_UPackage__Script_KongFuGame,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_AKFCharacter_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams Z_Construct_UClass_AKFCharacter_Statics::ClassParams = {
	&AKFCharacter::StaticClass,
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
	0x009000A4u,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_AKFCharacter_Statics::Class_MetaDataParams), Z_Construct_UClass_AKFCharacter_Statics::Class_MetaDataParams)
};
UClass* Z_Construct_UClass_AKFCharacter()
{
	if (!Z_Registration_Info_UClass_AKFCharacter.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_AKFCharacter.OuterSingleton, Z_Construct_UClass_AKFCharacter_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_AKFCharacter.OuterSingleton;
}
template<> KONGFUGAME_API UClass* StaticClass<AKFCharacter>()
{
	return AKFCharacter::StaticClass();
}
DEFINE_VTABLE_PTR_HELPER_CTOR(AKFCharacter);
AKFCharacter::~AKFCharacter() {}
// End Class AKFCharacter

// Begin Registration
struct Z_CompiledInDeferFile_FID_uework_KongFuGame_KongFuGame_Source_KongFuGame_Public_KFCharacter_h_Statics
{
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_AKFCharacter, AKFCharacter::StaticClass, TEXT("AKFCharacter"), &Z_Registration_Info_UClass_AKFCharacter, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(AKFCharacter), 1329766306U) },
	};
};
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_uework_KongFuGame_KongFuGame_Source_KongFuGame_Public_KFCharacter_h_3289871073(TEXT("/Script/KongFuGame"),
	Z_CompiledInDeferFile_FID_uework_KongFuGame_KongFuGame_Source_KongFuGame_Public_KFCharacter_h_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_uework_KongFuGame_KongFuGame_Source_KongFuGame_Public_KFCharacter_h_Statics::ClassInfo),
	nullptr, 0,
	nullptr, 0);
// End Registration
PRAGMA_ENABLE_DEPRECATION_WARNINGS
