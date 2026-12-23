#include<iostream>
#include<string>
using namespace std;
int main()
{
    int arr[5] = {0};
    for(int i = 0;i<5;i++)
    {
        cout << arr[i] << " ";
    }
    cout << endl;
    int arr2[5];
    for(int j = 0;j<5;j++)
    {
        arr2[j] = -1;
    }
    for(int k = 0;k<5;k++)
    {
        cout << arr2[k] << " ";
    }
    cout << endl;
    int arr3[5];
    memset(arr3,0,sizeof(arr3)); // jisme change karna haii , kya change karna haii char block mein , aur us ka total space in bytes not no. of elements or block
    for(int l = 0;l<5;l++)
    {
        cout << arr3[l] << " ";
    }
    return 0;
}
