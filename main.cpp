#include <iostream>
using namespace std;

void printGrid(int grid[9][9])
{
    cout << "\n";

    cout << "      1 2 3   4 5 6   7 8 9\n";
    cout << "    -------------------------\n";

    for(int row = 0; row < 9; row++)
    {
        if(row == 3 || row == 6)
            cout << "    -------------------------\n";

        cout << row + 1 << " | ";

        for(int col = 0; col < 9; col++)
        {
            if(col == 3 || col == 6)
                cout << "| ";

            if(grid[row][col] == 0)
                cout << ". ";
            else
                cout << grid[row][col] << " ";
        }

        cout << "|\n";
    }

    cout << "    -------------------------\n";
}

bool isSafe(int grid[9][9], int row, int col, int num)
{
    for(int x = 0; x < 9; x++)
        if(grid[row][x] == num)
            return false;

    for(int x = 0; x < 9; x++)
        if(grid[x][col] == num)
            return false;

    int startRow = row - row % 3;
    int startCol = col - col % 3;

    for(int i = 0; i < 3; i++)
        for(int j = 0; j < 3; j++)
            if(grid[startRow + i][startCol + j] == num)
                return false;

    return true;
}

bool isValidPuzzle(int grid[9][9])
{
    for(int row = 0; row < 9; row++)
    {
        bool seen[10] = {false};

        for(int col = 0; col < 9; col++)
        {
            int num = grid[row][col];

            if(num != 0)
            {
                if(seen[num])
                    return false;

                seen[num] = true;
            }
        }
    }

    for(int col = 0; col < 9; col++)
    {
        bool seen[10] = {false};

        for(int row = 0; row < 9; row++)
        {
            int num = grid[row][col];

            if(num != 0)
            {
                if(seen[num])
                    return false;

                seen[num] = true;
            }
        }
    }

    return true;
}

bool solveSudoku(int grid[9][9])
{
    int row = -1;
    int col = -1;
    bool emptyFound = false;

    for(int i = 0; i < 9; i++)
    {
        for(int j = 0; j < 9; j++)
        {
            if(grid[i][j] == 0)
            {
                row = i;
                col = j;
                emptyFound = true;
                break;
            }
        }

        if(emptyFound)
            break;
    }

    if(!emptyFound)
        return true;

    for(int num = 1; num <= 9; num++)
    {
        if(isSafe(grid, row, col, num))
        {
            grid[row][col] = num;

            if(solveSudoku(grid))
                return true;

            grid[row][col] = 0;
        }
    }

    return false;
}

int main()
{
    int grid[9][9];

    for(int row = 0; row < 9; row++)
    {
        for(int col = 0; col < 9; col++)
        {
            grid[row][col] = 0;
        }
    }

    cout << "====================================\n";
    cout << "         SUDOKU SOLVER\n";
    cout << "====================================\n";

    cout << "\nEMPTY SUDOKU BOARD:\n";

    printGrid(grid);

    cout << "\nEnter Sudoku Grid (9x9)\n";
    cout << "Use 0 for empty cells\n\n";

    for(int row = 0; row < 9; row++)
    {
        cout << "Row " << row + 1 << ": ";

        for(int col = 0; col < 9; col++)
        {
            cin >> grid[row][col];
        }
    }

    if(!isValidPuzzle(grid))
    {
        cout << "\nInvalid Sudoku Puzzle!\n";
        return 0;
    }

    cout << "\nORIGINAL SUDOKU\n";
    printGrid(grid);

    if(solveSudoku(grid))
    {
        cout << "\nSOLVED SUDOKU\n";
        printGrid(grid);
    }
    else
    {
        cout << "\nNo Solution Exists!\n";
    }

    return 0;
}