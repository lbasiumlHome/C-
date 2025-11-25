// Fill out your copyright notice in the Description page of Project Settings.


#include "C_Floor_Base.h"
#include "Components/StaticMeshComponent.h"
#include "UObject/ConstructorHelpers.h"
#include "Engine/CollisionProfile.h"

AC_Floor_Base::AC_Floor_Base()
{
    PrimaryActorTick.bCanEverTick = false;

    Mesh = CreateDefaultSubobject<UStaticMeshComponent>(TEXT("Mesh"));
    RootComponent = Mesh;

    // 기본 Plane 메시 로드
    static ConstructorHelpers::FObjectFinder<UStaticMesh> PlaneMesh(
        TEXT("/Engine/BasicShapes/Plane.Plane")
    );
    if (PlaneMesh.Succeeded())
    {
        Mesh->SetStaticMesh(PlaneMesh.Object);
    }

    Mesh->SetCollisionProfileName(UCollisionProfile::BlockAll_ProfileName);
    Mesh->SetCastShadow(true);
}

void AC_Floor_Base::OnConstruction(const FTransform& Transform)
{
    const float ScaleX = FMath::Max(0.01f, SizeUU.X / 100.f);
    const float ScaleY = FMath::Max(0.01f, SizeUU.Y / 100.f);
    Mesh->SetWorldScale3D(FVector(ScaleX, ScaleY, 1.f));

    if (OverrideMaterial)
    {
        Mesh->SetMaterial(0, OverrideMaterial);
    }
}