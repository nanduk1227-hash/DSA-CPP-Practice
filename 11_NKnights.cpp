//place N queens on a N*N chessboard such that no 2 knight can attack each other.(and count of all possible solution). 
#include<iostream>
#include<vector>
#include<string>
using namespace std;
void printboard(vector<vector<char>>& board){ 
    int n = board.size();
    for(int i = 0;i < n;i++){
        for(int j = 0; j < n;j++){
            cout<<board[i][j]<<" ";
        }
        cout<<endl;
    }
    cout<<"--------------------\n";
}
bool isSafe(vector<vector<char>>& board,int row,int column){
    int n = board.size();
    int dRow[8] = {1,-1,1,-1,-2,-2,2,2};
    int dCol[8] = {2,2,-2,-2,-1,1,-1,1};
    for(int k = 0;k < 8;k++){
        int r = row + dRow[k];
        int c = column + dCol[k];
        if(r >= 0 && r < n && c >= 0 && c < n && board[r][c] == 'K'){
            return false;
        }
    }
    return true;
}
int nknights(vector<vector<char>>& board,int row){
    int n = board.size();
    //basecase
    if(row == n){
        printboard(board);
        return 1;
    }
    int count = 0;
    for(int j = 0;j < n;j++){//columns
        if(isSafe(board,row,j)){
            board[row][j] = 'K';
            count += nknights(board,row+1);
            // return count;//to print possible one solution for this problem we write this line of code exacty in this line.
            board[row][j] = '.';//during backtracking ,where the knights is placed we have 
//to initialize that with dot,to place a knights in new position.   
        } 
    }
    return count;
}
int main(){
    vector<vector<char>> board;
    int n = 2;
    for(int i = 0;i < n;i++){   
        vector<char> newRow;
        for(int j = 0; j < n;j++){
            newRow.push_back('.');
        }
        board.push_back(newRow);
    }
    int count = nknights(board,0);
    cout<<"count : "<<count<<endl;
    return 0;
}  