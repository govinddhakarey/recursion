#include<iostream>
using namespace std;

void printOdd(int n){
    if(n<=0)
    return;
    if(n%2!=0)
    cout<<n<<endl;
    printOdd(n-1);

}
int main(){
    int n =11;
    printOdd(n);
}