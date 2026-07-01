#include <iostream>
#include <string>
using namespace std;

void tokenize(string input)
{
    string keyword[] = {"cout", "cin", "int", "float", "char"};
    char op[] = {'+', '-', '*', '/', '=', '<', '>'};
    char punc[] = {';', ',', '(', ')'};

    string token = "";

    for (int i = 0; i <= input.length(); i++)
    {
        if (input[i] == ' ' || input[i] == '\0')
        {
            if (token != "")
            {
                int check = 0;

                for (int j = 0; j < 5; j++)
                {
                    if (token == keyword[j])
                    {
                        cout << token << " : Keyword" << endl;
                        check = 1;
                    }
                }

                if (check == 0)
                {
                    if ((token[0] >= '0' && token[0] <= '9'))
                    {
                        cout << token << " : Numeric constant" << endl;
                        check = 1;
                    }
                }

                if (check == 0)
                {
                    if ((token[0] >= 'a' && token[0] <= 'z') ||
                        (token[0] >= 'A' && token[0] <= 'Z'))
                    {
                        cout << token << " : Identifier" << endl;
                    }
                    else
                    {
                        cout << token << " : Lexical Error" << endl;
                    }
                }

                token = "";
            }
        }

        else if (input[i] == '+' || input[i] == '-' ||
                 input[i] == '*' || input[i] == '/' ||
                 input[i] == '=' || input[i] == '<' ||
                 input[i] == '>')
        {
            cout << input[i] << " : Operator" << endl;
        }

        else if (input[i] == ';' || input[i] == ',' ||
                 input[i] == '(' || input[i] == ')')
        {
            cout << input[i] << " : Punctuation" << endl;
        }

        else
        {
            token = token + input[i];
        }
    }
}

int main()
{
    string input = "cout << 20 + a + 60.5 ";

    tokenize(input);

    return 0;
}
