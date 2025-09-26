// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

// IWYU pragma: private, include "MovingActor.h"

#ifdef ASSGINMENT6_MovingActor_generated_h
#error "MovingActor.generated.h already included, missing '#pragma once' in MovingActor.h"
#endif
#define ASSGINMENT6_MovingActor_generated_h

#include "UObject/ObjectMacros.h"
#include "UObject/ScriptMacros.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS

// ********** Begin Class AMovingActor *************************************************************
ASSGINMENT6_API UClass* Z_Construct_UClass_AMovingActor_NoRegister();

#define FID_Assginment6_Source_Assginment6_Public_MovingActor_h_10_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesAMovingActor(); \
	friend struct Z_Construct_UClass_AMovingActor_Statics; \
	static UClass* GetPrivateStaticClass(); \
	friend ASSGINMENT6_API UClass* Z_Construct_UClass_AMovingActor_NoRegister(); \
public: \
	DECLARE_CLASS2(AMovingActor, AActor, COMPILED_IN_FLAGS(0 | CLASS_Config), CASTCLASS_None, TEXT("/Script/Assginment6"), Z_Construct_UClass_AMovingActor_NoRegister) \
	DECLARE_SERIALIZER(AMovingActor)


#define FID_Assginment6_Source_Assginment6_Public_MovingActor_h_10_ENHANCED_CONSTRUCTORS \
	/** Deleted move- and copy-constructors, should never be used */ \
	AMovingActor(AMovingActor&&) = delete; \
	AMovingActor(const AMovingActor&) = delete; \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, AMovingActor); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(AMovingActor); \
	DEFINE_DEFAULT_CONSTRUCTOR_CALL(AMovingActor) \
	NO_API virtual ~AMovingActor();


#define FID_Assginment6_Source_Assginment6_Public_MovingActor_h_7_PROLOG
#define FID_Assginment6_Source_Assginment6_Public_MovingActor_h_10_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_Assginment6_Source_Assginment6_Public_MovingActor_h_10_INCLASS_NO_PURE_DECLS \
	FID_Assginment6_Source_Assginment6_Public_MovingActor_h_10_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


class AMovingActor;

// ********** End Class AMovingActor ***************************************************************

#undef CURRENT_FILE_ID
#define CURRENT_FILE_ID FID_Assginment6_Source_Assginment6_Public_MovingActor_h

PRAGMA_ENABLE_DEPRECATION_WARNINGS
