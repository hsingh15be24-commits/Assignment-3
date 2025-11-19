#include <iostream>
#include <stack>
#include <string>
using namespace std;

bool valid_parentheses(string &str)
{
    stack<char> stk ;
    char ch, x;

    for (int i = 0; i < str.length(); i++)
    {
        ch = str[i];
        if (ch == '(' || ch == '{' || ch == '[')
            stk.push(ch);
    }
    if (stk.empty())
        return false;
    
    for (int i = 0; i < str.length(); i++)
    {
        x = str[i];
        ch = stk.top();

        if (ch == '(' && x == ')' || ch == '{' && x == '}' || ch == '[' && x == ']')
            return true;
    }
    return false;
}

int main()
{
    string str="({[()]})";
    
    if (valid_parentheses(str))
        cout <<"yes ..."<<endl;
    else
        cout <<"no ..."<<endl;
}