#include <bits/stdc++.h>
using namespace std;
void bfs(int row,int col,vector<vector<char>>&grid){
	queue<pair<int,int>>q;
	vector<vector<int>> visited(grid.size(), vector<int>(grid[0].size(), 0));
	q.push({row,col});
	while(!q.empty()){
		int cr=q.front().first;
		int cc=q.front().second;
		visited[cr][cc]=1;
		q.pop();
		int diff[8][2]={{-1,0},{0,1},{0,-1},{1,0},{1,-1},{1,1},{-1,-1},{-1,1}};
		for(int i=0;i<8;i++){
				int ar=cr+diff[i][0];
				int ac=cc+diff[i][1];
				if(ar>=0&&ar<grid.size()&&ac>=0&&ac<grid[0].size()&&visited[ar][ac]!=1){
					visited[ar][ac]=1;
					q.push({ar,ac});
				}
			
		}
	}
}
int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    //getting the array input
    int R,C;
    cin>>R>>C;
   vector<vector<char>> grid(R, vector<char>(C));
    for(int row=0;row<R;row++){
    	for(int col=0;col<C;col++){
    		string st;
    		cin>>st;
    		grid[row][col]=st[0];
    	}
    }
    //finding the cell where Rabbit is present
    for(int i=0;i<R;i++){
    	for(int j=0;j<C;j++){
    		if(grid[i][j]=='R'){
    			bfs(i,j,grid);
    		}
    	}
    }


    return 0;
}
