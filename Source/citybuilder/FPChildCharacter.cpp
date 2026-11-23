// Fill out your copyright notice in the Description page of Project Settings.


#include "FPChildCharacter.h"

// Sets default values
AFPChildCharacter::AFPChildCharacter()
{
 	// Set this character to call Tick() every frame.  You can turn this off to improve performance if you don't need it.
	PrimaryActorTick.bCanEverTick = true;

}

// Called when the game starts or when spawned
void AFPChildCharacter::BeginPlay()
{
	Super::BeginPlay();
	
}

// Called every frame
void AFPChildCharacter::Tick(float DeltaTime)
{
	Super::Tick(DeltaTime);

}

// Called to bind functionality to input
void AFPChildCharacter::SetupPlayerInputComponent(UInputComponent* PlayerInputComponent)
{
	Super::SetupPlayerInputComponent(PlayerInputComponent);

}

void AFPChildCharacter::DoDamage(int Damage) {
	this->HP -= Damage;
}
