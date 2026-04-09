#include <iostream>
using namespace std;

int main()
{
    char board[3][3];   
    int choice;

    while(true)   
    {
        cout << "\n== TIC TAC TOE ==\n";
        cout << "1. Start Game\n";
        cout << "2. Exit Game\n";
        cout << "Select: ";
        cin >> choice;

        if(choice == 2)
        {
            cout << "Bye Bye!\n";
            break;
        }
        else if(choice != 1)
        {
            cout << "Incorrect choice!\n";
            continue;
        }

        // Initialize board
        char num = '1';
        for(int i = 0; i < 3; i++)        
        {
            for(int j = 0; j < 3; j++)
            {
                board[i][j] = num++;
            }
        }

        char player = 'X';
        int moves = 0;
        bool win = false;

        // Game loop
        while(!win && moves < 9)
        {
            // Display board
            cout << endl;
            for(int i = 0; i < 3; i++)        
            {
                cout << " ";
                for(int j = 0; j < 3; j++)
                {
                    cout << board[i][j];
                    if(j < 2) cout << " | ";
                }
                cout << endl;
                if(i < 2) cout << "---|---|---" << endl;
            }

            int move;
            cout << "\nPlayer " << player << ", Enter Position (1-9): ";
            cin >> move;

            int row = (move - 1) / 3;
            int col = (move - 1) % 3;

            // Check valid move
            if(move < 1 || move > 9 || board[row][col] == 'X' || board[row][col] == 'O')
            {
                cout << "Invalid move! Try Again.\n";
                continue;
            }

            //Place move
            board[row][col] = player;
            moves++;

            // Check win (simple conditions)
            if( (board[0][0]==board[0][1] && board[0][1]==board[0][2]) ||
                (board[1][0]==board[1][1] && board[1][1]==board[1][2]) ||
                (board[2][0]==board[2][1] && board[2][1]==board[2][2]) ||

                (board[0][0]==board[1][0] && board[1][0]==board[2][0]) ||
                (board[0][1]==board[1][1] && board[1][1]==board[2][1]) ||
                (board[0][2]==board[1][2] && board[1][2]==board[2][2]) ||

                (board[0][0]==board[1][1] && board[1][1]==board[2][2]) ||
                (board[0][2]==board[1][1] && board[1][1]==board[2][0]) )
            {
                win = true;
            }
            else
            {
                // Switch player
                if(player == 'X')
                    player = 'O';
                else
                    player = 'X';
            }
        }

        // Final board 
        cout << endl;
        for(int i = 0; i < 3; i++)
        {
            cout << " ";
            for(int j = 0; j < 3; j++)
            {
                cout << board[i][j];
                if(j < 2) cout << " | ";
            }
            cout << endl;
            if(i < 2) cout << "---|---|---" << endl;
        }

        // Result
        if(win)
            cout << "\nPlayer " << player << " Wins!\n";
        else
            cout << "\n It was a draw!\n";
    }

    return 0;
}