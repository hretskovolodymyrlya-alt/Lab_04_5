// Lab_04_5.cpp
// < Грецко Володимир Любомирович >
// Лабораторна робота № 4.5
// «Попадання» у плоску фігуру (3.4)
// Варіант 5

#include <iostream>
#include <iomanip>
#include <cmath>
#include <cstdlib>
#include <ctime>

using namespace std;

int main()
{
	double R;    // параметр R (радіус круга)
	double x, y; // координати пострілу
	int i;       // номер пострілу

	cout << "R = "; cin >> R;

	// спосіб 1: 10 пострілів, координати вводяться з клавіатури
	for (i = 1; i <= 10; i++)
	{
		cout << endl << "shot " << i << ":" << endl;
		cout << "x = "; cin >> x;
		cout << "y = "; cin >> y;
		if ((x >= 0 && y >= 0 && x * x + y * y <= R * R) ||
			(x <= 0 && y >= 0 && y <= x + R) ||
			(x <= 0 && y <= 0 && x * x + y * y <= R * R))
			cout << "yes" << endl;
		else
			cout << "no" << endl;
	}

	// спосіб 2: 10 пострілів, координати випадкові з інтервалу [-R; R]
	srand((unsigned)time(NULL));
	cout << fixed;
	cout << endl;
	cout << "-----------------------------------" << endl;
	cout << "|" << setw(3) << "N" << " |"
		<< setw(8) << "x" << " |"
		<< setw(8) << "y" << " |"
		<< setw(8) << "result" << " |" << endl;
	cout << "-----------------------------------" << endl;
	for (i = 1; i <= 10; i++)
	{
		x = 2. * R * rand() / RAND_MAX - R;
		y = 2. * R * rand() / RAND_MAX - R;
		cout << "|" << setw(3) << i << " |"
			<< setw(8) << setprecision(3) << x << " |"
			<< setw(8) << setprecision(3) << y << " |";
		if ((x >= 0 && y >= 0 && x * x + y * y <= R * R) ||
			(x <= 0 && y >= 0 && y <= x + R) ||
			(x <= 0 && y <= 0 && x * x + y * y <= R * R))
			cout << setw(8) << "yes" << " |" << endl;
		else
			cout << setw(8) << "no" << " |" << endl;
	}
	cout << "-----------------------------------" << endl;

	cin.get();
	return 0;
}
