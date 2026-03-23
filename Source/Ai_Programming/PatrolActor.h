// Fill out your copyright notice in the Description page of Project Settings.

#pragma once

#include "CoreMinimal.h"
#include "GameFramework/Actor.h"
#include "Components/StaticMeshComponent.h"
#include "PatrolActor.generated.h"

UCLASS()
class AI_PROGRAMMING_API APatrolActor : public AActor
{
	GENERATED_BODY()
	
public:	
	// Sets default values for this actor's properties

	UPROPERTY(EditAnywhere, Category = "Patrol")
	float PatrolSpeed = 300.0f;

	UPROPERTY(EditAnywhere, Category = "Patrol")
	float DetectionRange = 500.0f;

	UPROPERTY(EditAnywhere, Category = "Patrol")
	bool AggressiveFlag = false;

	UPROPERTY(EditAnywhere, Category = "Patrol")
	TArray<FVector> PatrolPoints;

	UFUNCTION(BlueprintCallable, Category = "Patrol")
	void StartPatrol();
	
	APatrolActor();

private:
	UPROPERTY()
	UStaticMeshComponent* Mesh;

protected:
	// Called when the game starts or when spawned
	virtual void BeginPlay() override;

public:	
	// Called every frame
	virtual void Tick(float DeltaTime) override;

};
