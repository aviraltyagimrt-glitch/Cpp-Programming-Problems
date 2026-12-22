#include<iostream>
using namespace std;
int arrayrev(int arr[],int size,int arr2[])
{
    int j = 0;
    for(int i = size-1;i>=0;i--)
    {
        arr2[j] = arr[i];
        j++;
    }
    return 1;
}
int main()
{
    int size;
    cout << "Enter the number of elements you want to enter in your array" << endl;
    cin >> size;
    int arr[size];
    for(int i = 0;i<size;i++)
    {
        cout << "arr["<< i <<"] : ";
        cin >> arr[i];
    }
    int arr2[size];
    for(int k = 0;k<size;k++)
    {
        cout << arr[k] << " ";
    }
    cout << endl;
    arrayrev(arr,size,arr2);
    for(int j = 0;j<size;j++)
    {
        cout << arr2[j] << " ";
    }
    return 0;
}