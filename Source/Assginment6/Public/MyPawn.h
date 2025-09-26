#pragma once

#include "CoreMinimal.h"
#include "GameFramework/Pawn.h"
#include "MyPawn.generated.h"

class UCapsuleComponent;
class USkeletalMeshComponent;
class USpringArmComponent;
class UCameraComponent;
struct FInputActionValue;

UCLASS()
class ASSGINMENT6_API AMyPawn : public APawn
{
	GENERATED_BODY()

public:
	AMyPawn();

protected:
	virtual void BeginPlay() override;
	virtual void Tick(float DeltaTime) override;
	virtual void SetupPlayerInputComponent(class UInputComponent* PlayerInputComponent) override;

	UPROPERTY(EditAnywhere, BlueprintReadOnly, Category = "Component")
	UCapsuleComponent* CapsuleComp;
	UPROPERTY(EditAnywhere, BlueprintReadOnly, Category = "Component")
	USkeletalMeshComponent* SkeletalMeshComp;
	UPROPERTY(EditAnywhere, BlueprintReadOnly, Category = "Component")
	USpringArmComponent* SpringArmComp;
	UPROPERTY(EditAnywhere, BlueprintReadOnly, Category = "Component")
	UCameraComponent* CameraComp;

	UFUNCTION()
	void Move(const FInputActionValue& value);
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Moving_Setting")
	float MoveSpeed;

	UFUNCTION()
	void Look(const FInputActionValue& value);
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Mouse")
	float MouseSetting;

	UFUNCTION()
	void StartJump(const FInputActionValue& value);
	UFUNCTION()
	void StopJump(const FInputActionValue& value);
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Jump")
	float JumpPower;
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Jump")
	float Gravity;
	UPROPERTY(EditAnyWhere, BlueprintReadWrite, Category = "Jump")
	bool bJumping;
	bool bIsGround;
	float JumpingSpeed;
};
