//find and print all the subsets of the given string.
#include<iostream>
#include<string>
using namespace std;
void printsubset(string str,string subset){
    //basecase
    if(str.size() == 0){
        cout<<subset<<" ";
        return;
    }
    printsubset(str.substr(1,str.size()-1),subset + str[0]);//yes
    printsubset(str.substr(1,str.size()-1),subset);//no
}
int main(){
    string str = "abc";
    string subset = "";
    printsubset(str,subset); 
   return 0;
}