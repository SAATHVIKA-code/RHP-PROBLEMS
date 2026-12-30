#include <bits/stdc++.h>
using namespace std;
void solve(){
	int n;
	cin>>n;
	vector<int>d(n);
	for(int r=0;r<n;r++){
		cin>>d[r];
	}
	//input is being get;
	vector<int>a(n);
	bool found=false;
	for(int r=0;r<n;r++){
		if(r==0){
			a[0]=d[0];
		}
		else{
			int p1=d[r]+a[r-1];
			int m1=a[r-1]-d[r];
			if(m1<0){
				a[r]=p1;
				
			}
			if(m1>=0){
				//other possibility of m1 is also there
				if(p1!=m1){
				found=true;
				break;
				}
				else{
					a[r]=p1;
				}
			}
			
		}
	}
	if(found){
		//print -1
		//multiple possibilites
		cout<<-1<<endl;
	}
	else{
		//print array
		for(int i=0;i<n;i++){
			cout<<a[i]<<" ";
		}
		cout<<endl;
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
