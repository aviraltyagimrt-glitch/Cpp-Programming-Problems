#include<iostream>
using namespace std;
int main()
{
    int arr[5] = {0};
    for(int i = 0;i<5;i++)
    {
        cout << arr[i] << endl;
    }
    int arr2[5];
    for(int j = 0;j<5;j++)
    {
        arr[j] = -1;
    }
    for(int k = 0;k<5;k++)
    {
        cout << arr[k] << " ";
    }
    return 0;
}
