#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;

int main(){
    int t;
    cin>>t;
    while(t--){
        long long n,c;
        cin>>n>>c;
        vector<long long> v(n);
        for(int i = 0; i<n; i++){
            cin>>v[i];
        }
        sort(v.begin(),v.end(),greater<long long>());

        bool check = true;

        while(check && v.size()!=0){
            check = false;
            for(int i = 0; i<v.size(); i++){
                if(v[i]<=c){
                    check = true;
                    v.erase(v.begin() + i);
                    break;
                }
            }
            for(int i = 0; i<v.size(); i++){
                v[i]<<=1;
            }
        }
        cout<<v.size()<<endl;
    }
    return 0;
}