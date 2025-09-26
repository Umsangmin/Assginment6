// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

// IWYU pragma: private, include "Platform.h"

#ifdef ASSGINMENT6_Platform_generated_h
#error "Platform.generated.h already included, missing '#pragma once' in Platform.h"
#endif
#define ASSGINMENT6_Platform_generated_h

#include "UObject/ObjectMacros.h"
#include "UObject/ScriptMacros.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS

// ********** Begin Class APlatform ****************************************************************
ASSGINMENT6_API UClass* Z_Construct_UClass_APlatform_NoRegister();

#define FID_Assginment6_Source_Assginment6_Public_Platform_h_10_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesAPlatform(); \
	friend struct Z_Construct_UClass_APlatform_Statics; \
	static UClass* GetPrivateStaticClass(); \
	friend ASSGINMENT6_API UClass* Z_Construct_UClass_APlatform_NoRegister(); \
public: \
	DECLARE_CLASS2(APlatform, AActor, COMPILED_IN_FLAGS(0 | CLASS_Config), CASTCLASS_None, TEXT("/Script/Assginment6"), Z_Construct_UClass_APlatform_NoRegister) \
	DECLARE_SERIALIZER(APlatform)


#define FID_Assginment6_Source_Assginment6_Public_Platform_h_10_ENHANCED_CONSTRUCTORS \
	/** Deleted move- and copy-constructors, should never be used */ \
	APlatform(APlatform&&) = delete; \
	APlatform(const APlatform&) = delete; \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, APlatform); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(APlatform); \
	DEFINE_DEFAULT_CONSTRUCTOR_CALL(APlatform) \
	NO_API virtual ~APlatform();


#define FID_Assginment6_Source_Assginment6_Public_Platform_h_7_PROLOG
#define FID_Assginment6_Source_Assginment6_Public_Platform_h_10_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_Assginment6_Source_Assginment6_Public_Platform_h_10_INCLASS_NO_PURE_DECLS \
	FID_Assginment6_Source_Assginment6_Public_Platform_h_10_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


class APlatform;

// ********** End Class APlatform ******************************************************************

#undef CURRENT_FILE_ID
#define CURRENT_FILE_ID FID_Assginment6_Source_Assginment6_Public_Platform_h

PRAGMA_ENABLE_DEPRECATION_WARNINGS
