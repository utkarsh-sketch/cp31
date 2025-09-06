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
        for(int i = 0; i<n; i++){
            cin>>v[i];
        }
        int mini = v[0];
        int s = 2*mini - 1;
        bool check = true;
        for(int i = 1; i<n; i++){
            if(v[i]<=mini) mini = v[i];
            else {
                int s = 2*mini - 1;
                if(v[i]>s) {
                    check = false;
                    break;
                }
            }
            
        }
        if(check) cout<<"YES"<<endl;
        else cout<<"NO"<<endl;
    }
    return 0;
}