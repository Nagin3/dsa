#include <iostream>
using namespace std;

//     1
//    121
//   12321
//  1234321

int main()
{
    int n;
    cout << "Enter n:";
    cin >> n;

    for (int i = 1; i <= n; i++){
         //space
         for(int j=1; j<=n-i+1; j++){
            cout<<" ";
        }

        //first part
    for(int k=1; k<=i; k++)  {
        cout<<k;
    }  


    //second part
    for(int l=i-1; l>=1; l--){
        cout<<l;
    }
    
    cout<<"\n";

    }
    
       
    return 0;
}
