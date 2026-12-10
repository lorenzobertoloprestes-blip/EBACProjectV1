// Fill out your copyright notice in the Description page of Project Settings.


#include "ItemTeste.h"

// Sets default values
AItemTeste::AItemTeste()
{
 	// Set this actor to call Tick() every frame.  You can turn this off to improve performance if you don't need it.
	PrimaryActorTick.bCanEverTick = true;

}

// Called when the game starts or when spawned
void AItemTeste::BeginPlay()
{
	Super::BeginPlay();
	
}

// Called every frame
void AItemTeste::Tick(float DeltaTime)
{
	Super::Tick(DeltaTime);

}


void AItemTeste::ReceberDano(int32 Dano)
{
	Vida -= Dano;
	UE_LOG(LogTemp, Warning, TEXT("Vida: %d"), Vida);
}