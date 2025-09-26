#include "MovingActor.h"

AMovingActor::AMovingActor()
{
	PrimaryActorTick.bCanEverTick = true;
	MovingActorMesh = CreateDefaultSubobject<UStaticMeshComponent>(TEXT("MovingActorMesh"));
	RootComponent = MovingActorMesh;

	MoveSpeed = 100.0f;
	MaxRange = 250.0f;

	MoveDirection = FVector(0.0f, 0.0f, 0.0f);
}

void AMovingActor::BeginPlay()
{
	Super::BeginPlay();
	
	StartLocation = GetActorLocation();
}

void AMovingActor::Tick(float DeltaTime)
{
	Super::Tick(DeltaTime);

	FVector NewLocation = GetActorLocation();

	NewLocation += MoveDirection * MoveSpeed * DeltaTime * (bMovingUp ? 1 : -1);

	SetActorLocation(NewLocation);


	if ((NewLocation - StartLocation).Size() >= MaxRange)
	{
		bMovingUp = !bMovingUp;
	}
}

