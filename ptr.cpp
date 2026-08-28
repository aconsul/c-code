#include <stdio.h>
#include <iostream>

using namespace std;


int main()
{
	string food = "Pizza";
	string* ptr = &food;
	cout << "ptr = " << ptr << endl;
	cout << "*ptr = " << *ptr << endl;
	string s2 = "Pasta";
	ptr = &s2;
	cout << "ptr = " << ptr << endl;
	cout << "*ptr = " << *ptr << endl;
	cout << "food = " << food << endl;
	cout << "s2 = " << s2 << endl;
	cout << "ptr = " << ptr << endl;
	ptr++;
	cout << "ptr= " << ptr << endl;
	ptr--;
	cout << "ptr= " << ptr << endl;
	cout << "*ptr= " << *ptr << endl;
	ptr--;
	cout << "ptr= " << ptr << endl;
	cout << "*ptr= " << *ptr << endl;
        //cout << *(ptr+1) << endl;
        //cout << *(ptr+1) << endl;

        cout << "---------------------------------------------" << endl;
        cout << "---------------------------------------------" << endl;
	int* px;
	int x = 5;
	px = &x;
	cout << "px = " << px << endl;
	cout << "*px = value of x = " << *px << endl;
	cout << "address of x = &x = " << &x << endl;

	struct FBUser {
		string name;
		int age;
		FBUser* aFriend;
	};

	FBUser f1{};
	FBUser f2{"Cathy", 6,{}};
	FBUser f3{};

	f1.name = "Java";
	f1.age = 9;
	f1.aFriend = &f2;
	cout << "f1.name = " << f1.name << endl;
	cout << "f1.age = " << f1.age << endl;
	cout << "f1.aFriend = " << f1.aFriend << endl;
	cout << "f1.aFriend = " << f1.aFriend->name << endl;
	cout << "f1.aFriend = " << f1.aFriend->age << endl;
	cout << "(*f1.aFriend) age = " << (*f1.aFriend).age << endl;

	cout << endl << "ARRAY EXAMPLE" << endl << endl;
	int data[10];
	*data = -1;
	*(data+4) = 5;
	*(data+2) = 3;

	cout << "array data = " << data << endl;
	cout << "array data value data[0] = " << *data << endl;
	cout << "array data value data[1] = " << *(data+1) << endl;
	cout << "array data value data[2] = " << *(data+2) << endl;
	cout << "array data value data[3] = " << *(data+3) << endl;
	cout << "array data value data[4] = " << *(data+4) << endl;

	int* pdata0 = &data[0];
	cout << "pdata0 = " << pdata0 << endl;
	cout << "pdata0[3] = " << pdata0[3] << endl;

	int* xdata = data;
	cout << "xdata = " << xdata << endl;
	cout << "xdata[3] = " << xdata[3] << endl;
	
}


