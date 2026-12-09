//Find number of ways to reach from (0,0) to (n-1,m-1) in N*M grid.[Allowed moves - RIGHT AND DOWN]
#include<iostream>
#include<vector>
using namespace std;
int Gridways(int r,int c,int n,int m,string ans){
    //basecase
    if(r == (n-1) && c == (m-1)){
        cout<<ans<<"\n";
        return 1;
    }
    if(r >= n || c >= m){
        return 0;
    }
    int v1 = Gridways(r,c + 1,n,m,ans + 'R');
    int v2 = Gridways(r + 1,c,n,m,ans + 'D');
    return v1 + v2;
}
int main(){
    int n = 3;//number of rows
    int m = 3;//number of columns(3x3)
    string ans = "";
    int count = Gridways(0,0,n,m,ans);
    cout<<"the total numebr of ways to reach from source to destination : "<<count<<endl;
    return 0;
}