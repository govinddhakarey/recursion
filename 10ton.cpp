#include<iostream>
using namespace std;

void printnumbers(int n){
    if(n==10)
    {
        cout<<10<<endl;
        return;
    }
  printnumbers(n-1);
    cout<<n<<endl;
    
}
int main(){
    int n =20 ;

   
    printnumbers(n);
}