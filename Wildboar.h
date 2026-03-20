#pragma once
#include "Actor.h"
#include "Monster.h"

class UWildboar :public AActor
{
public:
	UWildboar();
	~UWildboar();

	AActor* Actor;
	AMonster* Monster;
};

