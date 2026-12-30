#include <bits/stdc++.h>
using namespace std;
void solve(){
	int n;
	cin>>n;
	string st;
	cin>>st;
	int oc=0;
	int zc=0;
	for(int i=0;i<st.length();i++){
		if(st[i]=='0'){
			zc++;
		}
		if(st[i]=='1'){
			oc++;
		}
	}
	if(oc==0){
		cout<<0<<endl;
	}
	else{
		//if oc is not zero
		//1)pure 1 case
		if(zc==0){
			//no zeroes are present
			if(oc%2==0){
				cout<<oc<<endl;
				for(int i=0;i<st.length();i++){
					cout<<i+1<<" ";
				}
				cout<<endl;
			}
			else{
				cout<<-1<<endl;
			}
		}
		//mix case
		//check whether zc is odd oc is even
		else{
		if(zc%2!=0&&oc%2==0){
			cout<<zc<<endl;
			for(int i=0;i<st.length();i++){
				if(st[i]=='0'){
					cout<<i+1<<" ";
				}
			}
			cout<<endl;
		}
		else if(oc%2!=0&&zc%2==0){
			cout<<-1<<endl;
		}
		else if(oc%2!=0&&zc%2!=0){
			cout<<zc<<endl;
			for(int i=0;i<st.length();i++){
				if(st[i]=='0'){
				cout<<i+1<<" ";
				}
			}
			cout<<endl;
		}
		else{
			cout<<oc<<endl;
			for(int i=0;i<st.length();i++){
				if(st[i]=='1'){
					cout<<i+1<<" ";
				}
			}
			cout<<endl;
		}
		}
	}
}
int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int tc;
    cin>>tc;
    while(tc--){
    	solve();
    }
    return 0;
}
