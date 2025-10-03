#include <iostream>
using namespace std;

int Fact(int n) {
  int fact=1;
  for(int i=1; i<=n; i++){
    fact*=i;
  } 
  return fact;
}


int main()
{
    int n,r;
    cout << "Enter n:";
    cin>>n;
     cout << "Enter r:";
    cin>>r;
   int res= Fact(n)/(Fact(r)*Fact(n-r));
   cout<<res;
    return 0;
}


 