#include<iostream>
using namespace std;

bool isprime(int n, int i=2){
    if(n<=1){
        return false;

    }
   if(n%i ==0)
   return false;
   if(n%i !=0)
   return true;
   return isprime(n, i+1);
}
int main(){
    int n = 4;
    if(isprime(n)){
        cout << n << " is prime";
       
    }
     else{
            cout << n << " is not prime";
        }

}