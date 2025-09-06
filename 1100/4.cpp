#include<iostream>
using namespace std;

int main(){
    int t;
    cin>>t;
    while(t--){
        int n;
        cin>>n;
        vector<int> v(n);
        for(int i=0; i<n; i++){
            cin>>v[i];
        }
        vector<int> k(n);
        for(int i = 1; i*i<=n; i++){
            if(n%i==0){
                v.push_back(i);
                if(i != n / i) { 
                    v.push_back(n / i);
                }
            }
        }
        for(int i = 0; i<k.size(); i++){
            int sum = 0;
        }

    }
    return 0;
}