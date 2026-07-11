#pragma once
#include <iostream>
using namespace std;

class Motor
{
public:
	void MotoruAtesle()
	{
		cout << "Motor ateslendi..." << endl;
	}
	void BenzinAkisi()
	{
		cout << "Benzin akisi saglandi..." << endl;
	}

	void SilindirCalistir()
	{
		cout << "Vroom" << endl;
	}
};

