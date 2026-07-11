#pragma once
#include "Motor.h"
class Araba :public Motor
{
public:
	void KontakCevir()
	{
		Motor::MotoruAtesle();
		Motor::BenzinAkisi();
		Motor::SilindirCalistir();
	}

};

