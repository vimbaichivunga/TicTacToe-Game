#include "TicTacToeHelper.h"
#include <iostream>


std::string generateEmptyBoard(){
    return "         ";
}

char getCell(std::string board, int cellIndex){
    return board[cellIndex];
}

std::string makeMove(std::string board, int position, char symbol){
    board[position] = symbol;

    return board;
}

std::string prettyPrint(std::string board){
    std::string output;

    output = board[0];
    output += "|" ; 
    output += board[1]; 
    output += "|"; 
    output += board[2];
    output += "\n";
    output += "-+-+-"; 
    output += "\n";
    output += board[3]; 
    output += "|" ; 
    output += board[4]; 
    output += "|"; 
    output += board[5]; 
    output += "\n";
    output += "-+-+-" ;  
    output += "\n";
    output += board[6]; 
    output += "|" ; 
    output += board[7]; 
    output += "|";
    output += board[8]; 
    output += "\n";
    
    return output;
}

bool isValidMove(std::string board, int cell){
    return board[cell] == ' ';
}

bool isInValidMove(std::string board, int cell){
    return board[cell] != ' ';
}

bool isPlayerTurn(int turnCount, char symbol){
    // Assuming symbol '0' for Player A (even turns) and '1' for Player B (odd turns)
    if (symbol == '0') {
        return turnCount % 2 == 0;  // Player A's turn on even turns
    } else if (symbol == '1') {
        return turnCount % 2 == 1;  // Player B's turn on odd turns
    }
    return false;
}

bool isPlayerATurn(int turnCount){
    return turnCount % 2 == 0;
}

bool isPlayerBTurn(int turnCount){
    return turnCount % 2 == 1;
}

bool rowCheck(std::string board, int row, char symbol){
    return ((board[(3*row-3)] == symbol) &&
        (board[(3*row-3) +1] == symbol) &&
        (board[(3*row-3) +2] == symbol));
    
}

bool colCheck(std::string board, int col, char symbol){
    
    if (board[col-1] == symbol && 
        board[(col-1) + 3] == symbol && 
        board[(col-1) + 6] == symbol) {
        return true;
    }

    return false;
}


bool checkAllRows(std::string board, char symbol){
    if (rowCheck(board, 1, symbol) || rowCheck(board, 2, symbol) || rowCheck(board, 3, symbol)){
        return true;
    }else{
        return false;
    }
}

bool checkAllCols(std::string board, char symbol){
    if (colCheck(board, 1, symbol) || colCheck(board, 2, symbol) || colCheck(board, 3, symbol)){
        return true;
    }else{
        return false;
    }
}

bool upwardDiagonalCheck(std::string board, char symbol){
    return (board[6] == symbol &&
            board[4] == symbol &&
            board[2] == symbol);

}

bool downwardDiagonalCheck(std::string board, char symbol) {
    return (board[0] == symbol && 
            board[4] == symbol && 
            board[8] == symbol);
}

bool isAWinner(std::string board){
    return (checkAllRows(board, '0') || 
           checkAllCols(board, '0') || 
           upwardDiagonalCheck(board, '0') || 
           downwardDiagonalCheck(board, '0'));
     
}

bool isBWinner(std::string board){
       return (checkAllRows(board,'1') || 
           checkAllCols(board,'1') || 
           upwardDiagonalCheck(board, '1') || 
           downwardDiagonalCheck(board, '1'));
}

bool boardFull(std::string board){
    return 
    board[0] != ' ' && 
    board[1] != ' ' && 
    board[2] != ' ' && 
    board[3] != ' ' && 
    board[4] != ' ' && 
    board[5] != ' ' && 
    board[6] != ' ' && 
    board[7] != ' ' &&
    board[8] != ' ';
}

bool gameOver(std::string board){
    if (isAWinner(board)){
        return true;
    }else{
        if (isBWinner(board)){
            return true;
        }else{
            if (boardFull(board)){
                return true;
            }else{
                return false;
            }
        }
    }
}












