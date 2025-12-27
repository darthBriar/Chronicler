// Fill out your copyright notice in the Description page of Project Settings.

#pragma once

#include "CoreMinimal.h"
#include "GameFramework/Character.h"
#include "Logging/LogMacros.h"
#include "InputActionValue.h"
#include "EnhancedInputComponent.h"
#include "EnhancedInputSubsystems.h"
//Must be final include
#include "BaseCharacter.generated.h"
//Declarations
class UInputMappingContext;
class UInputAction;
struct FInputActionValue;

UCLASS()
class DETECTIVE_API ABaseCharacter : public ACharacter
{
	GENERATED_BODY()

public:
	// Called every frame
	virtual void Tick(float DeltaTime) override;

	// Called to bind functionality to input
	virtual void SetupPlayerInputComponent(class UInputComponent* PlayerInputComponent) override;
	// Sets default values for this character's properties
	ABaseCharacter();

	// BaseCharacter Health
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Stats")
	float Health = 100.0f;
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Stats")
	float MaxHealth = 100.0f;
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Stats")
	float MinHealth = 0.0f;


	//Damage function
	UFUNCTION(BlueprintCallable, Category = "Combat")
	void ApplyDamage(float DamageAmount);

	//Restore Health function
	UFUNCTION(BlueprintCallable, Category = "Healing")
	void ApplyHealing(float HealAmount);

protected:
	// Called when the game starts or when spawned
	virtual void BeginPlay() override;
	// Movement and looking
	UPROPERTY(EditAnywhere, BlueprintReadOnly, Category = "Input")
	UInputMappingContext* DefaultMappingContext;

	UPROPERTY(EditAnywhere, BlueprintReadOnly, Category = "Input")
	UInputAction* MoveAction;

	UPROPERTY(EditAnywhere, BlueprintReadonly, Category = "Input")
	UInputAction* LookAction;

	void Move(const FInputActionValue& Value);
	void Look(const FInputActionValue& Value);

};
