#pragma once
#include "Actor.h"
#include "Monster.h"

class UGoblin :public AActor
{
public:
	UGoblin();
	~UGoblin();

	AActor* Actor;
	AMonster* Monster;

};

