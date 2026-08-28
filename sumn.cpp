#include <stdio.h>
#include <iostream>

using namespace std;

int sumofnum (int aNum) {
	if (aNum == 1)
		return 1;
	else
		return aNum + sumofnum(aNum-1);
}

int nthFibonacci(int n){

    // Base case: if n is 0 or 1, return n
    if (n <= 1){
        return n;
    }

    // Recursive case: sum of the two preceding Fibonacci numbers
    return nthFibonacci(n - 1) + nthFibonacci(n - 2);
}

int main()
{

	int answer = 0;

	int n;
	cout << "Tell me the number you want to sum from 1..N, so give me the value of N : ";
	cin >> n;
	cout << endl;
	answer = sumofnum(n);
	cout << "The sum of the first " << n << " numbers is:" << answer << endl;


	int fib = nthFibonacci (n);
	cout << "We will now calculate the " << n << "th Fibonnacci number: " << fib << endl;

	return 0;
}
