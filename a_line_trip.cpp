#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;
class travel{
    int n,x;
    public:
       int solve(int c,int b){
        if(c!=0){
        n=c;
        x=b;
        vector<int> a(n);
        int k;
        for(int i=0;i<n;i++){
            cin>>k;
            if(k>0 && k<x){
                a[i]=k;
            }
            else{
                a[i]=0;
                cout<<"The number exceds the range"<<endl;
            }
        }
      if (find(a.begin(), a.end(), 0) == a.end()) {
        sort(a.begin(),a.end());
        int maxd;
        maxd=a[0];
        for(int i=0;i<n-1;i++){
            if(maxd<(a[i+1]-a[i])){
                maxd=a[i+1]-a[i];
            }
        }
        if(maxd<2*(x-a[n-1])){
            maxd=2*(x-a[n-1]);
        }
        return maxd;
       }
       else{
        cout<<"wrong input values in the positions"<<endl;
        return 0;
       }
    }
    else if(b>0&&c==0){
        return b;
    }
    else{
        cout<<"Error in inputting values"<<endl;
        return 0;
    }
   }
};

int main() {
    int t;
    cin>>t;
    cout<<endl;
    if (t>=1&&t<=1000){
      vector<travel> m(t);
      vector<int> ans(t);
      for(int i=0;i<t;i++){
        int c,b;
        cin>>c>>b;
        ans[i]=m[i].solve(c,b);
      } 
      for(int i=0;i<t;i++){
        cout<<ans[i]<<endl;
     }
     }
     else{
        cout<<"no of test cases exceed the limit"<<endl;
     }
     
    
cin.ignore();  
cin.get();  
    return 0;
}