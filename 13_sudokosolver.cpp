// if we return true or false,if any solution is exit for this sudoko solver problem return true and print its solution ,solution in not exit rerurn false.
#include<iostream>
using namespace std;
void printsudoku(int sudoku[][9]){
    for(int i = 0;i < 9;i++){
        for(int j = 0;j < 9;j++){
            cout<<sudoku[i][j]<<" ";
        }
        cout<<endl;
    }
}
bool isSafe(int sudoku[9][9],int row,int col,int dig){
    //vertically
    for(int i = 0;i <= 8;i++){
        if(sudoku[i][col] == dig){
            return false;
        }
    }
    //horizontally
    for(int j = 0;j <= 8;j++){
        if(sudoku[row][j] == dig){
            return false;
        }
    }
    //3x3 subGrid
    int startRow = (row/3)*3;
    int startCol = (col/3)*3;
    for(int i = startRow;i <= (startRow + 2);i++){
        for(int j = startCol;j <= (startCol + 2);j++){
            if(sudoku[i][j] == dig){
                return false;
            }
        }
    }
    return true;
}
bool sudokusolver(int sudoku[9][9],int row,int col){
    //basecase
    if(row == 9){
        //sudoku solve 
        printsudoku(sudoku);
        return true;
    }
    int nextRow = row;
    int nextCol = col + 1;
    if(col + 1  == 9){
        nextRow = row + 1;
        nextCol = 0;
    }
    //to check if number is already there.
    if(sudoku[row][col] != 0){
        return sudokusolver(sudoku,nextRow,nextCol);//next functioncall what it's return that only return from current function.
    }
    for(int dig = 1;dig <= 9;dig++){
        if(isSafe(sudoku,row,col,dig )){
            sudoku[row][col] = dig;
            if(sudokusolver(sudoku,nextRow,nextCol)){
                return true;//since the next call returned true,the current function also return true.
            }
//if the next recursive call return false,clear the current cell back to 0(empty) so we can try another safe number int it.
            sudoku[row][col] = 0;
        }
    }
    return false;
}
int main(){
    int sudoku[9][9] = {{0,0,8,0,0,0,0,0,0},
                        {4,9,0,1,5,7,0,0,2},
                        {0,0,3,0,0,4,1,9,0},
                        {1,8,5,0,6,0,0,2,0},
                        {0,0,0,0,2,0,0,6,0},
                        {9,6,0,4,0,5,3,0,0},
                        {0,3,0,0,7,2,0,0,4},
                        {0,4,9,0,3,0,0,5,7},
                        {8,2,7,0,0,9,0,1,3}};
    sudokusolver(sudoku,0,0);
    return 0;
}