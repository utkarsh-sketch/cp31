#include<iostream>
using namespace std;

int main(){
    int t;
    cin>>t;
    while(t--){
        int n,r,b;
        cin>>n>>r>>b;
        int k = r/(b+1);
        int l = r%(b+1);
        string s;
        for(int i = 0; i<b+1; i++){
            for(int j = 0; j<(i<l?k+1:k); j++){
                s.push_back('R');
            }
            if(i!=b) s.push_back('B');
        }
        // for(int i = 0; i<l; i++){
            
        //     for(int j = 0; j<k+1; j++){
        //         s.push_back('R');
        //     }
        //     s.push_back('B');
        // }
        // for(int i = 0; i<b+1-l; i++){
        //     for(int j = 0; j<k; j++){
        //         s.push_back('R');
        //     }
        //     if(i!=b-l){
        //         s.push_back('B');
        //     }
        // }
        cout<<s<<endl;
    }
    return 0;
}