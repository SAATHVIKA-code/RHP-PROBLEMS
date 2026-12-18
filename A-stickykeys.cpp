#include <bits/stdc++.h>
using namespace std;
void solve(){
	int n;
	cin>>n;
	string st;
	cin>>st;
	set<pair<char,int>>toappend;
	//we need to find the number of letters count which are like aa but those 2 a's should be adjcent
	map<char,int>mp;
	for(int i=0;i<st.length();i++){
		if(mp.find(st[i])!=mp.end()){
			//it already has value
			int aei=mp[st[i]];
			
			if(i>0 &&(st[i-1]==st[i])){
				toappend.insert(make_pair(st[i],aei));
			}
			else{
			mp[st[i]]=i;
			}
		}
		else{
			mp[st[i]]=i;
		}
	}
	cout<<toappend.size()<<endl;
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
