//find and print all permutations of the given string.
#include<iostream>
#include<string>
using namespace std;
void printpermutations(string str,string ans){
    int n = str.size();
    //basecase
    if(n == 0){
        cout<<ans<<" ";
        return;
    }
    //substring function -> substr(strating index,from strating index how much length to print of particular str)
    for(int i = 0;i < n;i++){
        char ch = str[i];
        string nextstr = str.substr(0,i) + str.substr(i+1,n-i-1);
        printpermutations(nextstr,ans + ch);//ith char choice to add in permutatoin 
    }
}
int main(){
    string str = "abc";
    string ans = "";
    printpermutations(str,ans);
    return 0;
}