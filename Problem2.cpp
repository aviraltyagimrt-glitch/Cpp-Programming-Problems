#include<iostream>
#include<string>
using namespace std;
int strlen(string str)
{
    int len = 0;
    while(str[len] != '\0')
    {
        len++;
    }
    return len;
}
int main()
{
    string str = "Hello";
    // Reversing the string
    string reversed;
    int length = strlen(str);
    for(int i = length-1;i>=0;i--)
    {
        reversed = reversed + str[i];
    }
    cout << reversed << endl;
    if(str == reversed)
    {
        cout << "The string is a palindrome" << endl;
    }
    else
    {
        cout << "The string is not a palindrome" << endl;
    }
    return 0;
}