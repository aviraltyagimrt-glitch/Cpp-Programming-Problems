#include<iostream>
using namespace std;
int len(char arr[])
{
    int i = 0;
    while(arr[i] != '\0')
    {
        i++;
    }
    return i;
}
char concat(char arr[], char arr2[])
{
    int j = len(arr);
    int k = 0;
    while(arr2[k] != '\0')
    {
        arr[j++] = arr2[k++];
    }
    arr[j] = '\0';
    return 'g';
}
int main()
{
    char arr[20] = "Aviral";
    char arr2[20] = "Tyagi";
    concat(arr, arr2);
    cout << arr << endl;
    int m = len(arr);
    cout << m;
    return 0;
}