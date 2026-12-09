//place N queens on a N*N chessboard such that no 2 queens can attack each other.(count of all solutions).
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
     //horizontal safety
     for(int j = 0;j < n;j++){
        if(board[row][j] == 'Q'){
            return false;
        }
     }
     //vertically
    for(int i = 0;i < row;i++){
        if(board[i][column] == 'Q'){
            return false;
        }
    }
    //diagonal left
    for(int i = row,j = column;i >= 0 && j >= 0;i--,j--){
        if(board[i][j] == 'Q'){
            return false;
        }
    }
    //diagonal right
    for(int i = row,j = column;i >= 0 && j < n;i--,j++){
        if(board[i][j] == 'Q'){
            return false;
        }
    }
    return true;
}
int nqueens(vector<vector<char>>& board,int row){
    int n = board.size();
    if(row == n){
        printboard(board);
        return 1;
    }
    int count = 0;
    for(int j = 0;j < n;j++){//columns
        if(isSafe(board,row,j)){
            board[row][j] = 'Q';
            count += nqueens(board,row+1);
            return count;
            board[row][j] = '.';//during backtracking ,where the queen is placed we have 
//to initialize that with dot,to place a queen in new position        
        } 
    }
    return count;//number of possible solution at each level.
}
int main(){
    vector<vector<char>> board;
    int n = 5;
    for(int i = 0;i < n;i++){
        vector<char> newRow;
        for(int j = 0; j < n;j++){
            newRow.push_back('.');
        }
        board.push_back(newRow);
    }
    int count = nqueens(board,0);
    cout<<"count : "<<count<<endl;
    return 0;
}  