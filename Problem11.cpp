#include<iostream>
using namespace std;
int arrayturn(int arr[],int size)
{
    for(int j = 0;j<size;j++)
    {
        if(arr[j] == 0)
        {
            arr[j] = -1;
        }
        else if(arr[j] == -1)
        {
            arr[j] = 0;
        }
        else
        {
            cout << "The array is not in the format that required" << endl;
        }
    }
    return 1;
}
int main()
{
    int size;
    cout << "Enter the size of array you want to create" << endl;
    cin >> size;
    int arr[size];
    for(int i = 0;i<size;i++)
    {
        cout << "arr["<< i << "] : ";
        cin >> arr[i];
        if(arr[i] == -1 || arr[i] == 0)
        {
            continue;
        }
        else
        {
            cout << "Sorry the given input must be only -1 or 0" << endl;
            return 0;
        }
    }
    for(int n = 0;n<size;n++)
    {
        cout << arr[n] << " ";
    }
    arrayturn(arr,size);
    cout << endl;
    for(int k = 0;k<size;k++)
    {
        cout << arr[k] << " ";
    }
    return 0;
}