#include<iostream>
using namespace std;

int maxelement(int arr[],int index, int n)
{
    if(index==n-1)
    return arr[index];

    return max(arr[index], maxelement(arr,index+1,n));
}

int main()
{
    int arr[] = {1,2,3,4,5};
    cout<<maxelement(arr,0,5); 
}