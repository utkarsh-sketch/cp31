#include<iostream>
#include<vector>
using namespace std;

int main(){
    int t;
    cin>>t;
    while(t--){
        long long n,k,b,s;
        cin>>n>>k>>b>>s;
        long long mini = k*b;
        long long maxi = (k*b)+((k-1)*n);
        vector<long long> v(n,k);
        long long last = mini-(k*(n-1));
        v[n-1]=last;

        if(s>=mini && s<=maxi){
            
            long long extra = s-mini;
            for(int i = 0; i<n; i++){
                if(extra>k-1){
                    v[i]+=k-1;
                    extra -= k-1;
                }
                else{
                    if(s == 0){
                        v[i]=0;
                    }
                    else{
                        v[i]+=extra;
                        extra = 0;
                    }
                }
            }
            for(int i = 0; i<n; i++){
                cout<<v[i]<<" ";
            }
            cout<<endl;
        }
        else cout<<-1<<endl;
    }
    return 0;
}