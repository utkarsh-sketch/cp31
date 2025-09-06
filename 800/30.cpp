#include<iostream>
#include <cmath>
using namespace std;

int main(){
    int t; cin>>t;
    while(t--){
        int n ;
        cin>>n;
        int k = 1;
        int i = 0;
        int num =1;
        int cnt =0;
        while(num<=n){
            if(k == 10){
                i++;
                k = 1;
            }
            num = k*pow(10,i);
            k++;
            cnt++;
        }
        cout<<cnt-1<<endl;
    }
    return 0;
}
// #include <iostream>
// using namespace std;

// int main() {
//     int t; 
//     cin >> t;
//     while (t--) {
//         int n;
//         cin >> n;
//         int cnt = 0;

//         // Count numbers like 1, 2, ..., 9, 10, 20, ..., 90, 100, 200, ...
//         for (int base = 1; base <= n; base = base * 10) {
//             for (int d = 1; d <= 9; d++) {
//                 if (d * base <= n) cnt++;
//             }
//         }

//         cout << cnt << endl;
//     }
//     return 0;
// }