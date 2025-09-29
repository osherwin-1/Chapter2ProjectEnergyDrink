#include <iostream>
using namespace std;
int main()
{
	int customersSurveyed;
	float percentOne;
	float percentCitrus;
	int numberOne;
	int numberCitrus;
	customersSurveyed = 16500;
	percentOne = 0.15;
	percentCitrus = 0.58;
	numberOne = customersSurveyed * percentOne;
	numberCitrus = numberOne * percentCitrus;
	cout << "The number of customers who consume one energy drink per week is " << numberOne << endl;
	cout << "Of these, the number who prefer citrus flavor is " << numberCitrus << endl;
}