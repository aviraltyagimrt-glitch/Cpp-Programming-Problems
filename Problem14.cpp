#include<iostream>
using namespace std;
int copied(char arr[],char copy[])
{
    int i = 0;
    while(arr[i] != '\0')
    {
        copy[i] = arr[i];
        i++;
    }
    copy[i] = '\0';
    return 1;
}
int main()
{
    char arr[10] = "Aviral";
    char copy[10];
    copied(arr,copy);
    cout << copy;
    return 0;
}