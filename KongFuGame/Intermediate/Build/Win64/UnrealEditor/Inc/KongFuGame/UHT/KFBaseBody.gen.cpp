// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "KongFuGame/Public/KFBaseBody.h"
PRAGMA_DISABLE_DEPRECATION_WARNINGS
void EmptyLinkFunctionForGeneratedCodeKFBaseBody() {}

// Begin Cross Module References
COREUOBJECT_API UClass* Z_Construct_UClass_UObject();
KONGFUGAME_API UClass* Z_Construct_UClass_UKFBaseBody();
KONGFUGAME_API UClass* Z_Construct_UClass_UKFBaseBody_NoRegister();
UPackage* Z_Construct_UPackage__Script_KongFuGame();
// End Cross Module References

// Begin Class UKFBaseBody
void UKFBaseBody::StaticRegisterNativesUKFBaseBody()
{
}
IMPLEMENT_CLASS_NO_AUTO_REGISTRATION(UKFBaseBody);
UClass* Z_Construct_UClass_UKFBaseBody_NoRegister()
{
	return UKFBaseBody::StaticClass();
}
struct Z_Construct_UClass_UKFBaseBody_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
		{ "IncludePath", "KFBaseBody.h" },
		{ "ModuleRelativePath", "Public/KFBaseBody.h" },
	};
#endif // WITH_METADATA
	static UObject* (*const DependentSingletons[])();
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UKFBaseBody>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
};
UObject* (*const Z_Construct_UClass_UKFBaseBody_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_UObject,
	(UObject* (*)())Z_Construct_UPackage__Script_KongFuGame,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UKFBaseBody_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams Z_Construct_UClass_UKFBaseBody_Statics::ClassParams = {
	&UKFBaseBody::StaticClass,
	nullptr,
	&StaticCppClassTypeInfo,
	DependentSingletons,
	nullptr,
	nullptr,
	nullptr,
	UE_ARRAY_COUNT(DependentSingletons),
	0,
	0,
	0,
	0x001000A0u,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UKFBaseBody_Statics::Class_MetaDataParams), Z_Construct_UClass_UKFBaseBody_Statics::Class_MetaDataParams)
};
UClass* Z_Construct_UClass_UKFBaseBody()
{
	if (!Z_Registration_Info_UClass_UKFBaseBody.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UKFBaseBody.OuterSingleton, Z_Construct_UClass_UKFBaseBody_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_UKFBaseBody.OuterSingleton;
}
template<> KONGFUGAME_API UClass* StaticClass<UKFBaseBody>()
{
	return UKFBaseBody::StaticClass();
}
UKFBaseBody::UKFBaseBody(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {}
DEFINE_VTABLE_PTR_HELPER_CTOR(UKFBaseBody);
UKFBaseBody::~UKFBaseBody() {}
// End Class UKFBaseBody

// Begin Registration
struct Z_CompiledInDeferFile_FID_uework_KongFuGame_KongFuGame_Source_KongFuGame_Public_KFBaseBody_h_Statics
{
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_UKFBaseBody, UKFBaseBody::StaticClass, TEXT("UKFBaseBody"), &Z_Registration_Info_UClass_UKFBaseBody, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UKFBaseBody), 2510531328U) },
	};
};
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_uework_KongFuGame_KongFuGame_Source_KongFuGame_Public_KFBaseBody_h_1900113680(TEXT("/Script/KongFuGame"),
	Z_CompiledInDeferFile_FID_uework_KongFuGame_KongFuGame_Source_KongFuGame_Public_KFBaseBody_h_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_uework_KongFuGame_KongFuGame_Source_KongFuGame_Public_KFBaseBody_h_Statics::ClassInfo),
	nullptr, 0,
	nullptr, 0);
// End Registration
PRAGMA_ENABLE_DEPRECATION_WARNINGS
