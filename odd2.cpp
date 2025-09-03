#include<iostream>
using namespace std;

void printodd(int n){

    if(n==1){
         cout<<1<<endl;
        return;
    }
    if(n%2!=0)
   
    printodd(n-2);
     cout<<n<<endl;
}
int main(){
    int n = 11;
    printodd(n);
}