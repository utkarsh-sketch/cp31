// #include<iostream>
// using namespace std;

// int main(){
//     int t; cin>>t;
//     while(t--){
//         int n; 
//         cin>>n;
//         string s;
//         cin>>s;
//         int ncnt=1;
//         int cnt = 1;
//         int mid = n/2;
//         int i=mid-1;
//         int j=mid+1;
//         if(n%2==0) {
//             j=mid;
//             cnt = 0;
//             ncnt =0;
//         }    
//         while(i>=0){
//             if(s[i]!=s[j]){ 
//                 cnt = ncnt;
//             }
//             i--;
//             j++;
//             ncnt+=2;
//         }
//         cout<<cnt<<endl;
//     }
//     return 0;
// }

#include<iostream>
#include<vector>
using namespace std;

int main(){
    int t;
    cin>>t;
    while(t--){
        int n; 
        cin>>n; 
        vector<int> v(n);
        int k = 0;
        for(int i = 0; i<n; i++){
            cin>>v[i];
            k = k^v[i];
        }
        if(n%2==0){
            if(k==0) cout<<2<<endl;
            else cout<<-1<<endl;
        }
        else{
            cout<<k<<endl;
        }
    }
    return 0;
}