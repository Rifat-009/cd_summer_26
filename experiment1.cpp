#include <iostream>
#include <string>
using namespace std;

void numericCheck()
{
    string input;
    cout << "\nNumeric Constant\n";
    cout << "Enter Input: ";
    cin >> input;

    bool isNumeric = true;

    for(int i = 0; i < input.length(); i++)
    {
        if(input[i] < '0' || input[i] > '9')
        {
            isNumeric = false;
            break;
        }
    }

    if(isNumeric)
        cout << "Numeric Constant" << endl;
    else
        cout << "Not Numeric" << endl;
}

void operatorCheck()
{
    string input;

    cout << "\nOperator Check\n";
    cout << "Enter Equation: ";
    cin >> input;

    for(int i = 0; i < input.length(); i++)
    {
        if(input[i] == '+' || input[i] == '-' ||
           input[i] == '*' || input[i] == '/' ||
           input[i] == '%' || input[i] == '=')
        {
            cout << "Operator: " << input[i] << endl;
        }
    }
}

void commentCheck()
{
    string input;

    cout << "\nComment Check\n";
    cout << "Enter Comment: ";
    cin >> input;

    if(input.length() >= 2 && input[0] == '/' && input[1] == '/')
        cout << "Single Line Comment" << endl;
    else if(input.length() >= 2 && input[0] == '/' && input[1] == '*')
        cout << "Multi Line Comment" << endl;
    else
        cout << "Not a Comment" << endl;
}

void identifierCheck()
{
    cin.ignore();

    string identifier;
    bool valid = true;

    cout << "\nIdentifier Check\n";
    cout << "Enter Identifier: ";
    getline(cin, identifier);

    if(identifier.empty())
        valid = false;
    else if(!((identifier[0] >= 'A' && identifier[0] <= 'Z') ||
              (identifier[0] >= 'a' && identifier[0] <= 'z') ||
               identifier[0] == '_'))
    {
        valid = false;
    }

    for(int i = 1; i < identifier.length(); i++)
    {
        if(!((identifier[i] >= 'A' && identifier[i] <= 'Z') ||
             (identifier[i] >= 'a' && identifier[i] <= 'z') ||
             (identifier[i] >= '0' && identifier[i] <= '9') ||
              identifier[i] == '_'))
        {
            valid = false;
            break;
        }
    }

    if(valid)
        cout << "Valid Identifier" << endl;
    else
        cout << "Not a Valid Identifier" << endl;
}

void averageArray()
{
    int arr[100], n, sum = 0;

    cout << "\nAverage of Array\n";
    cout << "Enter Number of Elements: ";
    cin >> n;

    cout << "Enter Array Elements: ";

    for(int i = 0; i < n; i++)
    {
        cin >> arr[i];
        sum += arr[i];
    }

    cout << "Average = " << (float)sum / n << endl;
}

void minMax()
{
    int arr[100], n;

    cout << "\nMinimum & Maximum\n";
    cout << "Enter Number of Elements: ";
    cin >> n;

    cout << "Enter Array Elements: ";

    for(int i = 0; i < n; i++)
        cin >> arr[i];

    int minValue = arr[0];
    int maxValue = arr[0];

    for(int i = 1; i < n; i++)
    {
        if(arr[i] < minValue)
            minValue = arr[i];

        if(arr[i] > maxValue)
            maxValue = arr[i];
    }

    cout << "Minimum Value = " << minValue << endl;
    cout << "Maximum Value = " << maxValue << endl;
}

void stringConcat()
{
    string firstName, lastName;

    cout << "\nString Concatenation\n";
    cout << "Enter First Name: ";
    cin >> firstName;

    cout << "Enter Last Name: ";
    cin >> lastName;

    cout << "Full Name: " << firstName + " " + lastName << endl;
}

int main()
{
    numericCheck();
    operatorCheck();
    commentCheck();
    identifierCheck();
    averageArray();
    minMax();
    stringConcat();

    return 0;
}
