#include <iostream>
using namespace std;

//  1 1 1 1
//    2 2 2
//      3 3
//        4

int main()
{
    int n;
    cout << "Enter n:";
    cin >> n;

    for (int i = 1; i <= n; i++){
         //space
         for(int j=1; j<=i; j++){
            cout<<" ";
        }

        //number
    for(int k=1; k<=n-i+1; k++)  {
        cout<<i;
    }  
    
    cout<<"\n";

    }
    
       
    return 0;
}
