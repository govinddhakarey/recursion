#include<iostream>
using namespace std;

int printtable(int n, int i){
    if(i==0){
      return 0;

    }
    printtable(n, i-1);
    cout<<n*i<<endl;
}
int main(){
    int n=4;
    printtable(n,10);
}