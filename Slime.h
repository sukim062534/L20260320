#pragma once
#include "Actor.h"
#include "Monster.h"

class USlime :public AActor
{
public:
	USlime();
	~USlime();

	AActor* Actor;
	AMonster* Monster;

};

