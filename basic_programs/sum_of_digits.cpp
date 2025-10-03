#include <iostream>
using namespace std;

int Sum_of_digit(int number) {
    int sum=0;
    while(number!=0){
      int digit =number%10;
      sum+=digit;
      number= number/10;

    }
    return sum;
}


int main()
{
    int  n;
    cout << "Enter number:";
    cin>>n;
   int res= Sum_of_digit(n);
   cout<<res;
    return 0;
}


 