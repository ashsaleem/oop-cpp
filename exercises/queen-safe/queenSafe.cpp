#include<iostream>
using namespace std; 

bool isQueenSafe(int board[][8], int r, int c)
{
	if (r < 0 || r > 7 || c < 0 || c > 7)
	{
		return false;
	}
	for (int i = 0; i < 8; i++)
	{
		if (board[r][i] == 1)
		{
			return false;
		}
	}
	for (int i = 0; i < 8; i++)
	{
		if (board[i][c] == 1)
		{
			return false;
		}
	}
	// Both diagonals: same distance in rows and columns
	for (int i = 0; i < 8; i++)
	{
		for (int j = 0; j < 8; j++)
		{
			if ((i - r == j - c || i - r == c - j) && board[i][j] == 1)
			{
				return false;
			}
		}
	}
	return true;
}
void displayBoard(int board[][8])
{
	for (int i = 0; i < 8; i++)
	{
		for (int j = 0; j < 8; j++)
		{
			cout << board[i][j];
		}
		cout << endl;
	}
}
int main()
{
	int chessBoard[8][8] = { { 0,0,0,0,0,0,0,0 } ,{ 0,0,0,0,0,0,0,0 },{ 0,0,0,0,0,0,0,0 },{ 0,0,0,0,0,0,0,0 },{ 0,0,0,0,0,0,0,0 } ,{ 0,0,0,0,0,0,0,0 },{ 0,0,0,0,0,0,0,0 },{0,0,0,0,0,0,0,0}};
	int c1, c2, r1, r2;
	displayBoard(chessBoard);
	cout << "Player 1: Enter column number "<<endl;
	cin >> c1;
	cout << "Player 1: Enter row number "<<endl;
	cin >> r1;
	if (isQueenSafe(chessBoard, r1, c1))
	{
		chessBoard[r1][c1] = 1;
		displayBoard(chessBoard);
	}
	else
	{
		cout << "It is not safe ";
		displayBoard(chessBoard);
	}

	cout << "Player 2: Enter column number "<<endl;
	cin >> c2;
	cout << "Player 2: Enter row number "<<endl;
	cin >> r2;
	if (isQueenSafe(chessBoard, r2, c2))
	{
		chessBoard[r2][c2] = 1;
		displayBoard(chessBoard);
	}
	else
	{
		cout << "It is not safe ";
		displayBoard(chessBoard);
	}
	
}
