#include<bits/stdc++.h>
using namespace std;

bool Possible(vector<vector<char>>& board, int row, int column, int k) {

    for (int i = 0; i < 9; i++) {

        if (board[row][i] == k + '0' ||
            board[i][column] == k + '0' ||
            board[3 * (row / 3) + i / 3][3 * (column / 3) + i % 3] == k + '0')
        {
            return false;
        }
    }

    return true;
}
bool pref(vector<vector<char>>& board , int row , int column) {

    if (row == 9) return true ;

            if (board[row][column] == '.')
            {
                for(int k = 1 ; k <= 9 ; k++) {

                    if(Possible(board , row , column , k)){
                        board[row][column] = k + '0' ;
                        if(column == 8){
                            if (pref(board , row + 1 , 0))
                            {
                                return true ;
                            }
                        board[row][column] = '.' ;
                        }
                        else {
                        if (pref(board , row , column + 1))
                        {
                            return true ;
                        }
                        board[row][column] = '.' ;                        
                        }

                    }
                }
            }
            else
            {
                if(column == 8){
                    if (pref(board , row + 1 , 0))
                            {
                                return true ;
                            }
                //board[row][column] = '.' ;
                }
                else {
                    if (pref(board , row , column + 1))
                        {
                            return true ;
                        }
                //board[row][column] = '.' ;                        
                        }
            }
return false ;                               
}

void solveSudoku(vector<vector<char>>& board) {

    pref(board , 0 , 0) ;

}
