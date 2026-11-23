// Fill out your copyright notice in the Description page of Project Settings.

#pragma once

#include "CoreMinimal.h"
#include "Kismet/BlueprintFunctionLibrary.h"
#include "CPPFonctionLibrary.generated.h"

/**
 * 
 */
UCLASS()
class CITYBUILDER_API UCPPFonctionLibrary : public UBlueprintFunctionLibrary
{
	GENERATED_BODY()
public: 
	UFUNCTION(BlueprintCallable)
	static int DoDamage(int ActualHP, int Damage);
	
public:
	UFUNCTION(BlueprintCallable)
	static int Heal(int ActualHP, int Healing);

};
