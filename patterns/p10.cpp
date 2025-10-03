#include <iostream>
using namespace std;

//     *
//    * *
//   *   *
//  *     *
// *       *
//  *     *
//   *   *
//    * *
//     *



int main()
{
    int n;
    cout << "Enter n:";
    cin >> n;
 //////////////////////////upper part
  for (int i = 1; i <= n; i++) {
    // left spaces
    for (int j = 1; j <= n - i; j++) cout << " ";
    
    // stars and hollow spaces
    for (int j = 1; j <= 2*i - 1; j++) {
        if (j == 1 || j == 2*i - 1) cout << "*";
        else cout << " ";
    }
    
    cout << "\n";
}


////////////////////////lower part
for (int i = n-1; i >=1; i--) {
    // left spaces
    for (int j = 1; j <= n - i; j++) cout << " ";
    
    // stars and hollow spaces
    for (int j = 1; j <= 2*i - 1; j++) {
        if (j == 1 || j == 2*i - 1) cout << "*";
        else cout << " ";
    }
    
    cout << "\n";
}

    
       
    return 0;
}
