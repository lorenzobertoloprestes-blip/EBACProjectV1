// Fill out your copyright notice in the Description page of Project Settings.

#pragma once

#include "CoreMinimal.h"
#include "GameFramework/Actor.h"
#include "ItemTeste.generated.h"

UCLASS()
class EBAC_V3_API AItemTeste : public AActor
{
	GENERATED_BODY()
	
public:	
	// Sets default values for this actor's properties
	AItemTeste();
	UPROPERTY(EditAnywhere, BlueprintReadWrite)
	int32 Vida = 100;

	UFUNCTION(BlueprintCallable)
	void ReceberDano(int32 Dano);
protected:
	// Called when the game starts or when spawned
	virtual void BeginPlay() override;

public:	
	// Called every frame
	virtual void Tick(float DeltaTime) override;

};
