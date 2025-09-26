#pragma once

#include "CoreMinimal.h"
#include "GameFramework/Actor.h"
#include "Platform.generated.h"

UCLASS()
class ASSGINMENT6_API APlatform : public AActor
{
	GENERATED_BODY()
	
public:	
	APlatform();

	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Rotation_Setting")
	float RotationSpeed = 90.0f;

	UPROPERTY(VisibleAnywhere, Category = "RotationPlatform")
	UStaticMeshComponent* PlatformMesh;

protected:
	virtual void BeginPlay() override;
	virtual void Tick(float DeltaTime) override;

};
