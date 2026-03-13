// Fill out your copyright notice in the Description page of Project Settings.

#pragma once

#include "CoreMinimal.h"
#include "AttributeSet.h"
#include "AbilitySystemComponent.h"
#include "GASAttributeSet.generated.h"

#define ATTRIBUTE_ACCESSORS(ClassName, PropertyName) \
GAMEPLAYATTRIBUTE_PROPERTY_GETTER(ClassName, PropertyName) \
GAMEPLAYATTRIBUTE_VALUE_GETTER(PropertyName) \
GAMEPLAYATTRIBUTE_VALUE_SETTER(PropertyName) \
GAMEPLAYATTRIBUTE_VALUE_INITTER(PropertyName)


/**
 * 
 */
UCLASS()
class GASJETPACK_API UGASAttributeSet : public UAttributeSet
{
	GENERATED_BODY()

public:
	// Character Healt Attribute
	UPROPERTY(BlueprintReadWrite, Category = "BaseAttribute")
	FGameplayAttributeData Health;
	ATTRIBUTE_ACCESSORS(UGASAttributeSet, Health);

	// Character Max Healt Attribute
	UPROPERTY(BlueprintReadWrite, Category = "BaseAttribute")
	FGameplayAttributeData MaxHealth;
	ATTRIBUTE_ACCESSORS(UGASAttributeSet, MaxHealth);

	// Character Fuel Attribute
	UPROPERTY(BlueprintReadWrite, Category = "BaseAttribute")
	FGameplayAttributeData Fuel;
	ATTRIBUTE_ACCESSORS(UGASAttributeSet, Fuel);

	// Character Max Fuel Attribute
	UPROPERTY(BlueprintReadWrite, Category = "BaseAttribute")
	FGameplayAttributeData MaxFuel;
	ATTRIBUTE_ACCESSORS(UGASAttributeSet, MaxFuel);

	

public:

	UFUNCTION(BlueprintImplementableEvent, Category = "GASCharacter")
	void OnHealthChanged(const FGameplayAttributeData& OldHealth);

	UFUNCTION(BlueprintImplementableEvent, Category = "GASCharacter")
	void OnFuelChanged(const FGameplayAttributeData& OldFuel);
	
};
