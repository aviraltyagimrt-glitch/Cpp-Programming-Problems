#include<iostream>
using namespace std;
int len(char arr[])
{
    int len = 0;
    while(arr[len] != '\0')
    {
        len++;
    }
    return len;
}
char compare(char arr[],char arr2[])
{
    int i = 0;
    int len1 = len(arr);
    int len2 = len(arr2);
    if(len1 != len2)
    {
        cout << "Sorry the character arrays are not equal" << endl;
        return 0;
    }
    else
    {
        while(arr[i] != '\0')
        {
            if(arr[i] == arr2[i])
            {
                i++;
            }
            else
            {
                cout << "The characater arrays are not equal" << endl;
                return 0;
            }
        }
    }
    cout << "The character arrays are equal" << endl;
    return 'g';
}
int main()
{
    char arr[10] = "Aviral";
    char arr2[10] = "Aviral";
    compare(arr,arr2);
}