#include<iostream>
using namespace std;
int chararrlen(char arr[])
{
    int i = 0;
    while(arr[i] != '\0')
    {
        i++;
    }
    return i;
}
int main()
{
    char array[10] = "Aviral";
    cout << chararrlen(array) << endl;
}