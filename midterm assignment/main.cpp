#include <iostream>
#include <fstream>
#include <sstream>
using namespace std;

void tokenize(string token)
{
    string keywords[] = {"int", "float", "void", "cout", "cin", "return", "string", "main"};
    string operators[] = {"+", "-", "*", "/", "<<", "="};
    char punctuations[] = {';', ',', '(', ')', '{', '}', '"'};

    // Keyword
    for (int i = 0; i < 8; i++)
    {
        if (token == keywords[i])
        {
            cout << "Keyword : " << token << endl;
            return;
        }
    }

    // Operator
    for (int i = 0; i < 6; i++)
    {
        if (token == operators[i])
        {
            cout << "Operator : " << token << endl;
            return;
        }
    }

    // Punctuation
    if (token.length() == 1)
    {
        for (int i = 0; i < 7; i++)
        {
            if (token[0] == punctuations[i])
            {
                cout << "Punctuation : " << token << endl;
                return;
            }
        }
    }

    // Numeric Constant
    bool number = true;
    for (int i = 0; i < token.length(); i++)
    {
        if (!(token[i] >= '0' && token[i] <= '9'))
        {
            number = false;
            break;
        }
    }

    if (number)
    {
        cout << "Numeric Constant : " << token << endl;
        return;
    }

    // Identifier
    bool identifier = true;

    if (!((token[0] >= 'A' && token[0] <= 'Z') ||
          (token[0] >= 'a' && token[0] <= 'z') ||
          token[0] == '_'))
    {
        identifier = false;
    }

    for (int i = 1; i < token.length() && identifier; i++)
    {
        if (!((token[i] >= 'A' && token[i] <= 'Z') ||
              (token[i] >= 'a' && token[i] <= 'z') ||
              (token[i] >= '0' && token[i] <= '9') ||
              token[i] == '_'))
        {
            identifier = false;
        }
    }

    if (identifier)
        cout << "Identifier : " << token << endl;
    else
        cout << "Lexical Error : " << token << endl;
}

int main()
{
    ifstream fin("source.txt");
    ofstream fout("output.txt");

    string line;
    int lineNumber = 1;

    cout.rdbuf(fout.rdbuf());

    while (getline(fin, line))
    {
        cout << "Line " << lineNumber << ":" << endl;

        stringstream ss(line);
        string token;

        while (ss >> token)
        {
            tokenize(token);
        }

        cout << endl;
        lineNumber++;
    }

    fin.close();
    fout.close();

    return 0;
}
