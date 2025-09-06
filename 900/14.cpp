#include<iostream>
using namespace std;

int main(){
    int t;
    cin>>t;
    while(t--){
        long long n;
        cin>>n;

        if(n%2!=0 || n==2){
            cout<<-1<<endl;
        }
        else{
            if(n%6!=0){
                long long k = n%3;
                long long num6 = ((n-(k*4))/6)+k;
                cout<<num6<<" ";
            }
            else {
                long long num6 = n/6;
                cout<<num6<<" ";
            }

            if(n%4!=0) {
                long long num4 = ((n-6)/4)+1;
                cout<<num4<<endl;
            }
            else {
                long long num4 = n/4;
                cout<<num4<<endl;
            }

            
        }
        

    }
    return 0;
}