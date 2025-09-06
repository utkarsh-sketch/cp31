#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;

int main(){
    int t;
    cin>>t;
    while(t--){
        long long w,h;
        cin>>w>>h;
        long long n,m,l,o;
        cin>>n;
        vector<long long> a(n);
        for(int i = 0; i<n; i++){
            cin>>a[i];
        }
        cin>>m;
        vector<long long> b(m);
        for(int i=0; i<m; i++){
            cin>>b[i];
        }
        cin>>l;
        vector<long long> c(l);
        for(int i=0; i<l; i++){
            cin>>c[i];
        }
        cin>>o;
        vector<long long> d(o);
        for(int i = 0; i<o; i++){
            cin>>d[i];
        }

        long long maxH = max(a[n-1]-a[0],b[m-1]-b[0]);
        long long maxV = max(c[l-1]-c[0],d[o-1]-d[0]);

        long long area1 = maxH*h;
        long long area2 = maxV*w;

        long long maxA = max(area1,area2);
        cout<<maxA<<endl;
    }
    return 0;
}