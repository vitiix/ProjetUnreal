// Fill out your copyright notice in the Description page of Project Settings.


#include "CPPFonctionLibrary.h"


int UCPPFonctionLibrary :: DoDamage(int ActualHP, int Damage) {
	return ActualHP - Damage;

}
int UCPPFonctionLibrary::Heal(int ActualHP, int Healing) {
	return ActualHP + Healing;

}


