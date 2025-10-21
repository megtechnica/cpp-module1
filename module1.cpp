#include <iostream>
using namespace std;

int main1() {
    // Declare and initialize personal info
    string firstName = "Megan";
    string lastName = "Carroll";
    string streetAddress1 = "2105 S Newport Street";
    string streetAddress2 = "Unit 315";
    string city = "Denver";
    string zipCode = "80224$";

    // Display personal info
    cout << "Personal Information:" << endl;
    cout << "First Name: " << firstName << endl;
    cout << "Last Name: " << lastName << endl;
    cout << "Street Address Line 1: " << streetAddress1 << endl;
    cout << "Street Address Line 2: " << streetAddress2 << endl;
    cout << "City: " << city << endl;
    cout << "Zip Code: " << zipCode << endl;

    return 0;
}
