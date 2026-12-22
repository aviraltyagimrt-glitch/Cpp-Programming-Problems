#include<iostream>
using namespace std;
int main()
{
    int size;
    int sum = 0;
    cout << "Enter the number of elements you want to add in your array" << endl;
    cin >> size;
    int arr[size];
    for(int i = 0;i<size;i++)
    {
        cout << "arr["<< i <<"] : ";
        cin >> arr[i];
        sum = sum + arr[i];
    }
    cout << "The sum of all the elements in the array is : "<< sum <<" ";
    return 0;
}