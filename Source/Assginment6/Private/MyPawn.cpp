#include "MyPawn.h"
#include "MyPlayerController.h"
#include "EnhancedInputComponent.h"
#include "Components/CapsuleComponent.h"
#include "Camera/CameraComponent.h"
#include "GameFramework/SpringArmComponent.h"

AMyPawn::AMyPawn()
{
	PrimaryActorTick.bCanEverTick = true;

	CapsuleComp = CreateDefaultSubobject<UCapsuleComponent>(TEXT("CapsuleComp"));
	RootComponent = CapsuleComp;
	CapsuleComp->SetSimulatePhysics(false);

	SkeletalMeshComp = CreateDefaultSubobject<USkeletalMeshComponent> (TEXT("SkeletalMeshComp"));
	SkeletalMeshComp->SetupAttachment(CapsuleComp);
	SkeletalMeshComp->SetSimulatePhysics(false);

	SpringArmComp = CreateDefaultSubobject<USpringArmComponent>(TEXT("SpringArmComp"));
	SpringArmComp->SetupAttachment(CapsuleComp);
	SpringArmComp->TargetArmLength = 300.0f;
	SpringArmComp->bUsePawnControlRotation = false;

	CameraComp = CreateDefaultSubobject<UCameraComponent>(TEXT("CameraComp"));
	CameraComp->SetupAttachment(SpringArmComp, USpringArmComponent::SocketName);

	MoveSpeed = 700.0f;
	MouseSetting = 300.0f;
	JumpPower = 500.0f;
	Gravity = 900.0f;
	bJumping = false;
	bIsGround = true;
	JumpingSpeed = 0.0f;
}
void AMyPawn::BeginPlay()
{
	Super::BeginPlay();
	
}
void AMyPawn::Tick(float DeltaTime)
{
	Super::Tick(DeltaTime);

	if (bJumping)
	{
		JumpingSpeed -= Gravity * DeltaTime;
		FVector NewLocation = GetActorLocation();
		NewLocation.Z += JumpingSpeed * DeltaTime;
		SetActorLocation(NewLocation, true);

		if (NewLocation.Z <= 0.0f)
		{
			NewLocation.Z = 0.0f;
			SetActorLocation(NewLocation);
			bIsGround = true;
			bJumping = false;
			JumpingSpeed = 0.0f;
		}
	}
}
void AMyPawn::SetupPlayerInputComponent(UInputComponent* PlayerInputComponent)
{
	Super::SetupPlayerInputComponent(PlayerInputComponent);

	if (UEnhancedInputComponent* EnhancedInput = Cast<UEnhancedInputComponent>(PlayerInputComponent))
	{
		if (AMyPlayerController* PlayerController = Cast<AMyPlayerController>(GetController()))
		{
			if (PlayerController->MoveAction)
			{
				EnhancedInput->BindAction(
					PlayerController->MoveAction,
					ETriggerEvent::Triggered,
					this,
					&AMyPawn::Move);
			}
			if (PlayerController->LookAction)
			{
				EnhancedInput->BindAction(
					PlayerController->LookAction,
					ETriggerEvent::Triggered,
					this,
					&AMyPawn::Look);
			}
			if (PlayerController->JumpAction)
			{
				EnhancedInput->BindAction(
					PlayerController->JumpAction,
					ETriggerEvent::Started,
					this,
					&AMyPawn::StartJump);
			}
			if (PlayerController->JumpAction)
			{
				EnhancedInput->BindAction(
					PlayerController->JumpAction,
					ETriggerEvent::Completed,
					this,
					&AMyPawn::StopJump);
			}
		}
	}
}
void AMyPawn::Move(const FInputActionValue& value)
{
	FVector2D MoveInput = value.Get<FVector2D>();
	FVector MoveDirection(MoveInput.X, MoveInput.Y, 0.0f);
	AddActorLocalOffset(MoveDirection * MoveSpeed * GetWorld()->DeltaTimeSeconds, true);

}
void AMyPawn::Look(const FInputActionValue& value)
{
	FVector2D LookInput = value.Get<FVector2D>();
	FVector2D LookRotation = LookInput * GetWorld()->DeltaTimeSeconds * MouseSetting;
	AddActorLocalRotation(FRotator(0.0f, LookRotation.X, 0.0f));

	if (SpringArmComp)
	{
		FRotator ArmRot = SpringArmComp->GetRelativeRotation();
		ArmRot.Pitch = FMath::Clamp(ArmRot.Pitch - LookInput.Y * GetWorld()->DeltaTimeSeconds * MouseSetting, -80.0f, 80.0f);
		SpringArmComp->SetRelativeRotation(ArmRot);
	}
}

void AMyPawn::StartJump(const FInputActionValue& value)
{
	
	if (bIsGround)
	{
		JumpingSpeed = JumpPower;
		bJumping = true;
		bIsGround = false;
	}
}

void AMyPawn::StopJump(const FInputActionValue& value)
{
	if (JumpingSpeed > 0)
	{
		JumpingSpeed *= 0.5f;
	}
}
