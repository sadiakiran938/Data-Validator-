#include <iostream>
#include <string>
#include <cctype>
using namespace std;

int main()
{
    string name, ageText, email, phone;
    bool valid = true;

    cout << "========== DATA VALIDATOR ==========\n";

    // Get the complete name, including spaces.
    cout << "Enter Name: ";
    getline(cin, name);

    cout << "Enter Age: ";
    getline(cin, ageText);

    cout << "Enter Email: ";
    getline(cin, email);

    cout << "Enter Phone (10 or 11 digits): ";
    getline(cin, phone);

    cout << "\n========== VALIDATION RESULT ==========\n";

    // 1. Name validation: letters and spaces only, with 1 to 20 letters.
    int letterCount = 0;
    bool nameCharactersValid = true;

    for (int i = 0; i < (int)name.length(); i++)
    {
        unsigned char ch = static_cast<unsigned char>(name[i]);

        if (isalpha(ch))
            letterCount++;
        else if (name[i] != ' ')
            nameCharactersValid = false;
    }

    if (letterCount == 0 || letterCount > 20 || !nameCharactersValid)
    {
        cout << "Invalid Name (use letters only; maximum 20 letters).\n";
        valid = false;
    }
    else
    {
        cout << "Name: Valid\n";
    }

    // 2. Age validation: only a whole number from 1 to 120.
    bool ageDigitsOnly = !ageText.empty();

    for (int i = 0; i < (int)ageText.length(); i++)
    {
        unsigned char ch = static_cast<unsigned char>(ageText[i]);
        if (!isdigit(ch))
            ageDigitsOnly = false;
    }

    int age = 0;
    bool ageValid = false;

    if (ageDigitsOnly && ageText.length() <= 3)
    {
        age = stoi(ageText);
        if (age >= 1 && age <= 120)
            ageValid = true;
    }

    if (!ageValid)
    {
        cout << "Invalid Age (enter a whole number from 1 to 120).\n";
        valid = false;
    }
    else
    {
        cout << "Age: Valid\n";
    }

    // 3. Basic email validation.
    size_t atPosition = email.find('@');
    size_t dotPosition = email.find('.', atPosition == string::npos ? 0 : atPosition);

    bool emailValid = true;

    if (email.empty() ||
        atPosition == string::npos ||
        atPosition == 0 ||
        atPosition != email.rfind('@') ||
        dotPosition == string::npos ||
        dotPosition <= atPosition + 1 ||
        dotPosition == email.length() - 1 ||
        email.find(' ') != string::npos)
    {
        emailValid = false;
    }

    if (!emailValid)
    {
        cout << "Invalid Email (enter an email in a basic name@domain.com format).\n";
        valid = false;
    }
    else
    {
        cout << "Email: Valid\n";
    }

    // 4. Phone validation: exactly 10 or 11 digits.
    bool phoneValid = (phone.length() == 10 || phone.length() == 11);

    for (int i = 0; i < (int)phone.length(); i++)
    {
        unsigned char ch = static_cast<unsigned char>(phone[i]);
        if (!isdigit(ch))
            phoneValid = false;
    }

    if (!phoneValid)
    {
        cout << "Invalid Phone (enter exactly 10 or 11 digits).\n";
        valid = false;
    }
    else
    {
        cout << "Phone: Valid\n";
    }

    if (valid)
        cout << "\nAll data is valid!\n";
    else
        cout << "\nData validation failed. Please check the errors above.\n";

    return 0;
}
