#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;
int main(){
  int r,c,n,q;
  cin>>r>>c>>n>>q;
  //so we inputted no of rows, no of columns, no of pieces and no of queries
  vector<int>rowvector(n);
  vector<int>colvector(n);
  //because how much pieces are there that much rowvector and colvector size will be no need r,c as size
  for(int i=0;i<n;i++){
    int a,b;
    cin>>a>>b;
    rowvector[i]=a;
    colvector[i]=b;
  }
  sort(rowvector.begin(),rowvector.end());
  sort(colvector.begin(),colvector.end());
  for(int  i=0;i<q;i++){
    int a,b,c;
    cin>>a>>b>>c;
    if(a==1){
      //go row wise
      int count=upper_bound(rowvector.begin(),rowvector.end(),c)-lower_bound(rowvector.begin(),rowvector.end(),b);
      cout<<count<<endl;
    }
    else{
      int count=upper_bound(colvector.begin(),colvector.end(),c)-lower_bound(colvector.begin(),colvector.end(),b);
      cout<<count<<endl;
    }
  }
}
