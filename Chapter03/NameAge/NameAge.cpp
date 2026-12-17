// Read name and age 
#include "../../common/std_lib_facilities.h"

int main() 
{
    cout << "Please enter your first name and age\n";
    string first_name = "???"; // string variable
                               // ??? means "don't know the name"
    int age = 0;               // integer variable
                               // 0 means "don't know the age"
    cin >> first_name; // read a string
    cin >> age;        // read an integer
    cout << "Hello, " << first_name << " (age " << age << ").\n";

}