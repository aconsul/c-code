#include <stdio.h>
#include <iostream>

using namespace std;

enum DayOfWeek {Sun, Mon, Tue, Wed, Thu, Fri, Sat};

string dayToString(int aDay_num) {
    switch (aDay_num) {
        case DayOfWeek::Mon:    return "Monday";
        case DayOfWeek::Tue: return "Tuesday";
        case DayOfWeek::Wed:   return "Wednesday";
        case DayOfWeek::Thu:   return "Thursday";
        case DayOfWeek::Fri:   return "Friday";
        case DayOfWeek::Sat:   return "Saturday";
        case DayOfWeek::Sun:   return "Sunday";
        default:            return "Unknown";
    }
}

int main()
{
        char ascii_char = 'A';
	bitset<8> bits(static_cast<unsigned char>(ascii_char));
        string binary_string = bits.to_string();
        cout << "The ASCII character '" << ascii_char << "' is: " << binary_string << " in binary." << std::endl;

        cout << "ascii value for a - toascii(a) : " << toascii('a') << endl;
        cout << "ascii value for A - toascii(A) : " << toascii('A') << endl;
        cout << "ascii value for 0 - toascii(0) : " << toascii('0') << endl;
        cout << "ascii value for 9 - toascii(9) : " << toascii('9') << endl;

	cout << "Binary value for " << toascii('9') << "  is: " << bitset<8>(static_cast<unsigned char>(toascii('9'))).to_string() << endl;

	//ENUMERATION EXAMPLE

        int day_num = 0;
        cout << "Input day:[1-7] ";
        cin >> day_num;

        if ((day_num-1 > DayOfWeek::Sun) && (day_num-1 < DayOfWeek::Sat))
          cout << endl << dayToString(day_num-1) << " is a weekday!" << endl;
	else if (day_num-1 > DayOfWeek::Sat) 
          cout << "Unknown day" << endl;
        else
          cout << endl << dayToString(day_num-1) << " is a weekend!" << endl;

	string str1 = "hello";
	string str2 = "hello world";
	string str4 = "world";
	string str3 = "foo";

	cout << "Check if foo is a substring of hello world " << str2.find(str3) << endl;
	cout << "Check if hello is a substring of hello world " << str2.find(str1) << endl;
	cout << "Check if world is a substring of hello world " << str2.find(str4) << endl;

	if ((str2.find(str1) >= 0) && (str2.find(str1) < str2.size()))
		cout << "Substr " << str1 << " found!" << endl;
	else
		cout << "Substr " << str1 << " not found " << endl;
	if ((str2.find(str3) >= 0) && (str2.find(str3) < str2.size()))
		cout << "Substr " << str3 << " found!" << endl;
	else
		cout << "Substr " << str3 << " not found " << endl;
}
