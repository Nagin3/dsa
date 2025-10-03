#include <iostream>
using namespace std;

int Factorial(int n) {
  int fact=1;
  for(int i=1; i<=n; i++){
    fact*=i;
  } 
  return fact;
}


int main()
{
    int  n;
    cout << "Enter n:";
    cin>>n;
   int res= Factorial(n);
   cout<<res;
    return 0;
}


 