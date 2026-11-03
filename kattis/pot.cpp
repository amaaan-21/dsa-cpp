#include<iostream>
#include<cmath>
#include<vector>
using namespace std;
int main (){
    int N;
    int X=0;
    cin>>N;
    vector<int>p(N);
    
\
     for (int i = 0; i<N; i++){
         int number;
         cin>>number;
         int base = number /10;
         int exp = number % 10;
        
        p[i]=static_cast<int>(round(pow(base, exp)));
        X = X + p[i];
    }
    
    // for(int i = 0; i< p.size(); i++){
    //     X = X + p[i];
    // }
    cout<<X;
    
    return 0;
}