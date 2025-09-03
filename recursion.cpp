#include<iostream>
using namespace std;

void printcoderarmy( int n){

    if(n==0)
        return;
        cout<<"coder army"<<endl;
        
    
    printcoderarmy(n-1);
    

 }
 int main(){
   printcoderarmy(10);
   return 0;
 }