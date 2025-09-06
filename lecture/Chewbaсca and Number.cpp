#include<iostream>
#include <cmath>
using namespace std;

int main(){
    // long long n; cin>>n;
    // long long num=0;
    // int i =0;
    // while(n!=0){
    //     int digit = n%10;
    //     if(!(n/10 == 0 && digit ==9) && 9-digit<digit ){
    //         digit = 9-digit;
    //     }

    //     num = digit*pow(10,i) + num;
    //     i++;
    //     n=n/10;
    // }
    // cout<<num<<endl;

    int n ; cin>>n;
    string s;
    cin>>s;
    for(int i =0 ; i<n; i++){
        int digit = s[i]-'0';
        if(i==0 && digit == 9) continue;
        if(digit-9<digit) s[i] = (9-digit) + '0';
    }
    cout<<s<<endl;
    return 0;
}