#include <iostream>
using namespace std;

void Prime(int n) {
    bool isPrime;
    for(int i=2; i*i<=n; i++){
        if(n%i==0){
            isPrime=false;
        }
    }
   if(isPrime){
    cout<<n<<" is a prime number";
   }else{
    cout<<n<<" is not a prime number";

   }
  

}


int main()
{
    int  n;
    cout << "Enter n:";
    cin>>n;
    Prime(n);
    return 0;
}


 