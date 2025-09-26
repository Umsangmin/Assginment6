// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "Platform.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS

void EmptyLinkFunctionForGeneratedCodePlatform() {}

// ********** Begin Cross Module References ********************************************************
ASSGINMENT6_API UClass* Z_Construct_UClass_APlatform();
ASSGINMENT6_API UClass* Z_Construct_UClass_APlatform_NoRegister();
ENGINE_API UClass* Z_Construct_UClass_AActor();
ENGINE_API UClass* Z_Construct_UClass_UStaticMeshComponent_NoRegister();
UPackage* Z_Construct_UPackage__Script_Assginment6();
// ********** End Cross Module References **********************************************************

// ********** Begin Class APlatform ****************************************************************
void APlatform::StaticRegisterNativesAPlatform()
{
}
FClassRegistrationInfo Z_Registration_Info_UClass_APlatform;
UClass* APlatform::GetPrivateStaticClass()
{
	using TClass = APlatform;
	if (!Z_Registration_Info_UClass_APlatform.InnerSingleton)
	{
		GetPrivateStaticClassBody(
			StaticPackage(),
			TEXT("Platform"),
			Z_Registration_Info_UClass_APlatform.InnerSingleton,
			StaticRegisterNativesAPlatform,
			sizeof(TClass),
			alignof(TClass),
			TClass::StaticClassFlags,
			TClass::StaticClassCastFlags(),
			TClass::StaticConfigName(),
			(UClass::ClassConstructorType)InternalConstructor<TClass>,
			(UClass::ClassVTableHelperCtorCallerType)InternalVTableHelperCtorCaller<TClass>,
			UOBJECT_CPPCLASS_STATICFUNCTIONS_FORCLASS(TClass),
			&TClass::Super::StaticClass,
			&TClass::WithinClass::StaticClass
		);
	}
	return Z_Registration_Info_UClass_APlatform.InnerSingleton;
}
UClass* Z_Construct_UClass_APlatform_NoRegister()
{
	return APlatform::GetPrivateStaticClass();
}
struct Z_Construct_UClass_APlatform_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
		{ "IncludePath", "Platform.h" },
		{ "ModuleRelativePath", "Public/Platform.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_RotationSpeed_MetaData[] = {
		{ "Category", "Rotation_Setting" },
		{ "ModuleRelativePath", "Public/Platform.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_PlatformMesh_MetaData[] = {
		{ "Category", "RotationPlatform" },
		{ "EditInline", "true" },
		{ "ModuleRelativePath", "Public/Platform.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FFloatPropertyParams NewProp_RotationSpeed;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_PlatformMesh;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static UObject* (*const DependentSingletons[])();
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<APlatform>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
};
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UClass_APlatform_Statics::NewProp_RotationSpeed = { "RotationSpeed", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(APlatform, RotationSpeed), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_RotationSpeed_MetaData), NewProp_RotationSpeed_MetaData) };
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UClass_APlatform_Statics::NewProp_PlatformMesh = { "PlatformMesh", nullptr, (EPropertyFlags)0x00100000000a0009, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(APlatform, PlatformMesh), Z_Construct_UClass_UStaticMeshComponent_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_PlatformMesh_MetaData), NewProp_PlatformMesh_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UClass_APlatform_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_APlatform_Statics::NewProp_RotationSpeed,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_APlatform_Statics::NewProp_PlatformMesh,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_APlatform_Statics::PropPointers) < 2048);
UObject* (*const Z_Construct_UClass_APlatform_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_AActor,
	(UObject* (*)())Z_Construct_UPackage__Script_Assginment6,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_APlatform_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams Z_Construct_UClass_APlatform_Statics::ClassParams = {
	&APlatform::StaticClass,
	"Engine",
	&StaticCppClassTypeInfo,
	DependentSingletons,
	nullptr,
	Z_Construct_UClass_APlatform_Statics::PropPointers,
	nullptr,
	UE_ARRAY_COUNT(DependentSingletons),
	0,
	UE_ARRAY_COUNT(Z_Construct_UClass_APlatform_Statics::PropPointers),
	0,
	0x009001A4u,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_APlatform_Statics::Class_MetaDataParams), Z_Construct_UClass_APlatform_Statics::Class_MetaDataParams)
};
UClass* Z_Construct_UClass_APlatform()
{
	if (!Z_Registration_Info_UClass_APlatform.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_APlatform.OuterSingleton, Z_Construct_UClass_APlatform_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_APlatform.OuterSingleton;
}
DEFINE_VTABLE_PTR_HELPER_CTOR(APlatform);
APlatform::~APlatform() {}
// ********** End Class APlatform ******************************************************************

// ********** Begin Registration *******************************************************************
struct Z_CompiledInDeferFile_FID_Assginment6_Source_Assginment6_Public_Platform_h__Script_Assginment6_Statics
{
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_APlatform, APlatform::StaticClass, TEXT("APlatform"), &Z_Registration_Info_UClass_APlatform, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(APlatform), 2692475828U) },
	};
};
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Assginment6_Source_Assginment6_Public_Platform_h__Script_Assginment6_3514149809(TEXT("/Script/Assginment6"),
	Z_CompiledInDeferFile_FID_Assginment6_Source_Assginment6_Public_Platform_h__Script_Assginment6_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Assginment6_Source_Assginment6_Public_Platform_h__Script_Assginment6_Statics::ClassInfo),
	nullptr, 0,
	nullptr, 0);
// ********** End Registration *********************************************************************

PRAGMA_ENABLE_DEPRECATION_WARNINGS
