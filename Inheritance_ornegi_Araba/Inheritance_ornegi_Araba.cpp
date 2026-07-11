#include <iostream>
#include "Araba.h"
#include "YarisArabasi.h"
using namespace std;

int main()
{
	Araba Polo;
	cout << "Secilen araba: Polo " << endl;
	Polo.KontakCevir();

	YarisArabasi Ferrari;
	cout << "Secilen araba: Ferrari " << endl;
	Ferrari.KontakCevir();

	return 0;
}