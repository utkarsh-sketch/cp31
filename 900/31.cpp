// #include<iostream>
// using namespace std;

// int main(){
//     int t;
//     cin>>t;
//     while(t--){
//         int n;
//         cin>>n;
//         int cnt2 =0;
//         int cnt3 =0;
//         bool check = true;

//         while(n!=1){
//             if(n%2==0){
//                 n/=2;
//                 cnt2++;
//             }
//             else if(n%3==0){
//                 n/=3;
//                 cnt3++;
//             }
//             else{
//                 check = false;
//                 break;
//             }
//         }
//         if(check){
//             if(cnt2==cnt3) cout<<cnt3<<endl;
//             else if(cnt2>cnt3) cout<<-1<<endl;
//             else cout<<cnt3-cnt2+cnt3<<endl;
//         }
//         else{
//             cout<<-1<<endl;
//         }
        
//     }
//     return 0;
// }
#include <iostream>
using namespace std;

int main() {
    int t;
    cin >> t;
    while (t--) {
        int n, cnt2 = 0, cnt3 = 0;
        cin >> n;

        while (n % 2 == 0) { n /= 2; cnt2++; }
        while (n % 3 == 0) { n /= 3; cnt3++; }

        if (n != 1 || cnt2 > cnt3) cout << -1 << '\n';
        else cout << cnt3 - cnt2 + cnt3 << '\n';
    }
    return 0;
}