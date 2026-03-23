// Fill out your copyright notice in the Description page of Project Settings.

#pragma once

#include "Perception/AIPerceptionComponent.h"
#include "CoreMinimal.h"
#include "GameFramework/Actor.h"
#include "DrawDebugHelpers.h"
#include "Engine/World.h"
//#include "Components/ActorComponent.h"
#include "NavigationSystem.h"
#include "NavigationPath.h"
#include "Components/CapsuleComponent.h"
#include "Components/StaticMeshComponent.h"
#include "Components/SphereComponent.h"
#include "BossEnemy.generated.h"

UCLASS()
class AI_PROGRAMMING_API ABossEnemy : public AActor
{
	GENERATED_BODY()
	
public:	
	// Sets default values for this actor's properties
	
	//Need to add "AIModule" to the build.cs file for this to work
	UPROPERTY(VisibleAnywhere)
	UAIPerceptionComponent* AIPerceptionComponent;
	
	//UPROPERTY(EditAnywhere, Category = "Boss | Health")
	float MaxHealth = 5000.0f;
	
	//UPROPERTY(EditAnywhere, Category = "Boss | Health")
	float CurrentHealth = MaxHealth;
	
	//UPROPERTY(EditAnywhere, Category = "Boss | Health")
	float SecondPhasePercentage = 60.0f;
	
	//UPROPERTY(EditAnywhere, Category = "Boss | Health")
	float ThirdPhasePercentage = 30.0f;
	
	//UPROPERTY(VisibleAnywhere, Category = "Boss | Health")
	float SecondPhaseHealth = MaxHealth * (SecondPhasePercentage / 100.0f);
	
	//UPROPERTY(VisibleAnywhere, Category = "Boss | Health")
	float ThirdPhaseHealth = MaxHealth * (ThirdPhasePercentage / 100.0f);
	
	UPROPERTY()
	USphereComponent* Sphere;
	
	UFUNCTION(BlueprintCallable, Category = "Boss | AI")
	void FindPathToTarget(FVector TargetLocation);
	
	//UFUNCTION(BlueprintCallable, Category = "Boss | Combat")
	void ApplyDamage(float Amount);
	
	UFUNCTION(BlueprintImplementableEvent, Category = "Boss")
	void OnSecondPhaseChange();
	
	//UFUNCTION(BlueprintCallable, Category = "Boss | Combat")
	//UHealthComponent* HealthComponent;
	
	/*UFUNCTION(BlueprintNativeEvent, Category = "Debug")
	void DrawDebugSphere(
		const UWorld* InWorld,
		FVector const& Center,
		float Radius,
		int32 Segments,
		FColor const& Color,
		bool bPersistentLines = true,
		float Lifetime = -1.f,
		uint8 DepthPriority = 0,
		float Thickness = 0.f
	);*/
	

	ABossEnemy();

protected:
	

	// Called when the game starts or when spawned
	virtual void BeginPlay() override;

public:	
	// Called every frame
	virtual void Tick(float DeltaTime) override;

private:
	UPROPERTY()
	USkeletalMeshComponent* SkeletalMesh;

	UPROPERTY()
	UCapsuleComponent* Capsule;
};

