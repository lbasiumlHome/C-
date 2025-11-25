// Fill out your copyright notice in the Description page of Project Settings.

#pragma once
#include "CoreMinimal.h"
#include "GameFramework/Actor.h"
#include "C_Floor_Base.generated.h"

UCLASS()
class MYPROJECT2_API AC_Floor_Base : public AActor
{
    GENERATED_BODY()

public:
    AC_Floor_Base();

    UPROPERTY(EditAnywhere, Category = "Plane")
    FVector2D SizeUU = FVector2D(1000.f, 1000.f);

    UPROPERTY(EditAnywhere, Category = "Plane")
    UMaterialInterface* OverrideMaterial = nullptr;

protected:
    virtual void OnConstruction(const FTransform& Transform) override;

private:
    UPROPERTY(VisibleAnywhere)
    UStaticMeshComponent* Mesh;
};
