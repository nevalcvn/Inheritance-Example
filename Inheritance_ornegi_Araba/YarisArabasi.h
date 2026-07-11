#pragma once
#include "Araba.h"
class YarisArabasi :public Araba
{
public:
	void KontakCevir()
	{
		Araba::MotoruAtesle();
		Araba::BenzinAkisi();
		Araba::SilindirCalistir();
		Araba::SilindirCalistir();
	}
};

