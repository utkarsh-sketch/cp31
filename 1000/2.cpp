#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;

int main(){
    int t;
    cin>>t;
    while(t--){
        int n,k;
        cin>>n>>k;
        vector<int> v(n);       
        for(int i = 0; i<n; i++) cin>>v[i];

        if(k==4){
            int cnt1 = 0,cnt2 = 0,cnt4 = 0; 
            for(int i = 0; i<n; i++){
                if(v[i]%4==0) cnt4++;
                if(v[i]%2==0) cnt2++;
                else cnt1++;
            }
            if(cnt4>0 || cnt2>1) cout<<0<<endl;
            else if(cnt2 == 1 && cnt1>=1) cout<<1<<endl;
            else{
                int mini = k;
                for(int i = 0; i<n; i++){
                    int num = v[i]%k;
                    mini = min(mini,k-num);
                    if(cnt1>1 && mini ==3) mini = 2;
                }
                cout<<mini<<endl;
            }
        }
        else{
            int mini = k;
            for(int i = 0; i<n; i++){
                int num = v[i]%k;
                if(num==0){
                    mini = 0;
                    break;
                }
                mini = min(mini,k-num);
            }
            cout<<mini<<endl;
        }   
    }
    return 0;
}