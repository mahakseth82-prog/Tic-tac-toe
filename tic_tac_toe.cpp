#include <iostream>
#include <vector>
#include <cstdlib> 
using namespace std;

bool winner(vector<vector<char>> tic)
{

    for (int i = 0; i < 3; i++)
    {
        if (tic[i][0] != ' ' && tic[i][0] == tic[i][1] && tic[i][1] == tic[i][2]) 
        {
            return true;
        }
    }

    for (int j = 0; j < 3; j++)
    {
        if (tic[0][j] != ' ' && tic[0][j] == tic[1][j] && tic[1][j] == tic[2][j])
        {
            return true;
        }
    }

    if (tic[0][0] != ' ' && tic[0][0] == tic[1][1] && tic[1][1] == tic[2][2])
    {
        return true;
    }
    if (tic[0][2] != ' ' && tic[0][2] == tic[1][1] && tic[1][1] == tic[2][0])
    {
        return true;
    }

    return false;
}

void print(const vector<vector<char>> &tic)
{
    for (int i = 0; i < 3; i++)
    {
        for (int j = 0; j < 3; j++)
        {
            cout << tic[i][j];
            if (j < 2)
            {
                cout << "|";
            }
        }
        cout << endl;
    }
}

int main()
{
    system("cls");

    vector<vector<char>> tic(3, vector<char>(3, ' '));
    int count = 0;

    print(tic);

    while (true)
    {
        int row, col;

        if (count >= 9)
        {
            cout << "It is a draw" << endl;
            break;
        }

        cout << "Player 1 (O) -> ";
        cin >> row >> col;
        if (row < 0 || row > 2 || col < 0 || col > 2 || tic[row][col] != ' ')
        {
            cout << "Invalid move. Try again." << endl;
            continue;
        }
        tic[row][col] = 'O';
        count++;
        print(tic);
        if (winner(tic))
        {
            cout << "Congratulations! Player 1 Wins" << endl;
            break;
        }

        if (count >= 9)
        {
            cout << "It is a draw" << endl;
            break;
        }

        cout << "Player 2 (X) -> ";
        cin >> row >> col;
        if (row < 0 || row > 2 || col < 0 || col > 2 || tic[row][col] != ' ')
        {
            cout << "Invalid move. Try again." << endl;
            continue;
        }
        tic[row][col] = 'X';
        count++;
        print(tic);
        if (winner(tic))
        {
            cout << "Congratulations! Player 2 Wins" << endl;
            break;
        }
    }

    return 0;
}