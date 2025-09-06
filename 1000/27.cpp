// #include<iostream>
// using namespace std;

// bool checkfair(long long n){

//     long long num = n;
//     while(num!=0){
//         long long digit = num%10;
//         if(digit !=0 && n%digit!=0){
//             return false;
//         }
//         num/=10;
//     }
//     return true;
// }

// int main(){
//     int t;
//     cin>>t;
//     while(t--){
//         long long n;
//         cin>>n;
//         while(!(checkfair(n))){
//             n+=1;
//         }
//         cout<<n<<endl;
//     }
//     return 0;
// }

#include<iostream>
using namespace std;

bool isfair(long long n){
    long long num = n;
    while(num){
        long long digit = num%10;
        if(digit!=0 && n%digit!=0) return false;
        num/=10;
    }
    return true;
}

int main(){
    int t;
    cin>>t;
    while(t--){
        long long n;
        cin>>n;
        while(!(isfair(n))){
            n+=1;
        }
        cout<<n<<endl;
    }
    return 0;
}