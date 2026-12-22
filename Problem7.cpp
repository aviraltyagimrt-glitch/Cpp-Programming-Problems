#include<iostream>
using namespace std;
int multipleof10(int arr[],int size)
{
    int num = 1;
    for(int i = 0; i<size;i++)
    {
        arr[i] = 10*num;
        num++;
    }
    for(int j = 0;j<size;j++)
    {
        cout << arr[j] << " ";
    }
    return 0;
}
int main()
{
    int arr[10];
    int size = 10;
    multipleof10(arr,10);
    return 0;
}