// Fill out your copyright notice in the Description page of Project Settings.


#include "GAS_FuelItem.h"
#include "Components/SphereComponent.h"
#include "Components/StaticMeshComponent.h"
#include "GASJetpack/GASJetpackCharacter.h"

// Sets default values
AGAS_FuelItem::AGAS_FuelItem()
{
 	// Set this actor to call Tick() every frame.  You can turn this off to improve performance if you don't need it.
	PrimaryActorTick.bCanEverTick = true;
	MeshComp = CreateDefaultSubobject<UStaticMeshComponent>(TEXT("MeshComp"));
	MeshComp->SetCollisionEnabled(ECollisionEnabled::NoCollision);
	RootComponent = MeshComp;

	SphereComp = CreateDefaultSubobject<USphereComponent>(TEXT("SphereComp"));
	SphereComp->SetCollisionEnabled(ECollisionEnabled::QueryOnly);
	SphereComp->SetCollisionResponseToAllChannels(ECR_Ignore);
	SphereComp->SetCollisionResponseToChannel(ECC_Pawn, ECR_Overlap);
	SphereComp->SetupAttachment(MeshComp);

	SphereComp->OnComponentBeginOverlap.AddDynamic(this, &AGAS_FuelItem::HandleOverlap);

}


void AGAS_FuelItem::HandleOverlap(UPrimitiveComponent* OverlappedComponent, AActor* OtherActor, UPrimitiveComponent* OtherComp, int32 OtherBodyIndex, bool bFromSweep, const FHitResult& SweepResult)
{
	AGASJetpackCharacter* MyCharacter = Cast<AGASJetpackCharacter>(OtherActor);

	if (MyCharacter == nullptr)
	{
		return;
	}

	if (MyCharacter) {
		MyCharacter->OnFuelPicked(bIsFuelItem);
		Destroy();
	}
}
