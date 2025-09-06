// #include<iostream>
// #include<vector>
// using namespace std;

// int main(){
//     int t; 
//     cin>>t;
//     while(t--){
//         int n; 
//         cin>>n;
//         vector<int> v(n);
//         for(int i=0; i<n; i++){
//             cin>>v[i];
//         }
//         bool check = true;
//         int cnt = 0;
//         for(int i=n-2; i>=0; i--){
//             while(v[i]>=v[i+1]){ 
//                 v[i] >>= 1;
//                 cnt++;
//             }
//             if(v[i]==0 && i!=0){
//                 cout<<-1<<endl;
//                 check = false;
//                 break;
//             }  
//         }
//         if(check){
//             cout<<cnt<<endl;
//         }
//     }
//     return 0;
// }

#include<iostream>
#include<vector>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;
    while (t--) {
        int n;
        cin >> n;
        vector<long long> v(n);
        for (int i = 0; i < n; i++) cin >> v[i];

        long long cnt = 0;

        for (int i = n - 2; i >= 0; i--) {
            while (v[i] >= v[i+1] ) {
                v[i] >>= 1;
                cnt++;
                if(v[i]==0){
                    break;
                }
            }
            if (v[i] == 0 && v[i+1]== 0) {
                cnt =-1;
                break;
            }
        }

        cout<<cnt<<endl;
    }
}