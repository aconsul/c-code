#include <stdio.h>
#include <iostream>

using namespace std;

int toPower (int aNum, int power) {
	if (power == 1)
		return aNum;
	else 
		return aNum * toPower (aNum, power-1);
}

int main()
{
	int power = 0;
	int aNum = 1;
        cout << "Input power ";
        cin >> power;
        cout << "\nInput num ";
        cin >> aNum;

	int answer = toPower (aNum, power);
	cout << "\nAnswer is: " << answer << "\n";	
}

