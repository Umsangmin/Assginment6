#pragma once

#include "CoreMinimal.h"
#include "GameFramework/Actor.h"
#include "MovingActor.generated.h"

UCLASS()
class ASSGINMENT6_API AMovingActor : public AActor
{
	GENERATED_BODY()
	
public:	
	AMovingActor();

protected:
	virtual void BeginPlay() override;
	
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category ="MovingUp_Setting")
	bool bMovingUp = true;
public:	
	virtual void Tick(float DeltaTime) override;

	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "MovingActor")
	UStaticMeshComponent* MovingActorMesh;

	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Moving_Setting")
	float MoveSpeed;

	FVector StartLocation;

	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Moving_Setting")
	FVector MoveDirection;

	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Moving_Setting")
	float MaxRange;

};
