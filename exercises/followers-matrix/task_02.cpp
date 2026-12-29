
#include<iostream>
using namespace std;
bool isFollower(bool mat[][6], int N, int r, int c) {
	return mat[r][c];
}
int getFollowersCount(bool mat[][6], int N, int x) {
	int count = 0; 
	for (int i = 0;i < N; i++) {
		if (mat[i][x]) {
			count += 1;
		}
	}
		return count;
}
void printFollowers(bool mat[][6], int N, int x) {
		for (int i = 0;i < N; i++) {
			if (mat[i][x]) {
				cout << i << '\n';
			}
		}
	}

int getFollowedByCount(bool mat[][6], int N, int x) {
	int count = 0;

	for (int i = 0;i < N; i++) {
		if (mat[x][i]) {
			count += 1;
		}
	}
	return count;
}

void printFollowedBy(bool mat[][6], int N, int x) {
	for (int i = 0;i < N; i++) {
		if (mat[x][i]) {
			cout << i<<'\n';
		}
	}
}

void printMutualFollowers(bool mat[][6], int N, int x, int y) {
	for (int i = 0;i < N; i++)
	{
		if (mat[i][x] && mat [i][y])
		{
			cout << i << '\n';
		}
	}
}

void printMutualFollowedBy(bool mat[][6], int N, int x, int y) {
	for (int i = 0;i < N; i++) 
	{
		if (mat[x][i] && mat[y][i])
		{
			cout << i << '\n';
		}
	}
}

void printMutualFollowersForAllUserPrint(bool mat[][6], int N) {
	for (int x = 0; x < N; x++) 
	{
		for (int y = 0; y < N; y++)
		{
			for (int i = 0; i < N; i++)
			{
				if (mat[x][i] && mat[y][i])
				{
					cout << i << '\n';
				}
			}
		}
	}

}
//void printMutualFollowersForAllUserPrint(bool mat[][6], int N) {
//	for (int x = 0; x < N; x++) {
//		for (int y = 0; y < N; y++) {
//			for (int i = 0; i < N; i++) {
//				if (mat[i][x] && mat[i][y]) {
//					cout << i << '\n';
//				}
//			}
//		}
//	}
//
//}


void xApp() {
	const int N = 6; 
	bool mat[N][N] = {
		{0,1,1,0,1,0},
		{1,0,1,0,0,0},
		{1,1,0,1,1,1},
		{0,1,1,0,0,0},
		{1,0,0,1,0,1},
		{1,1,1,1,1,0}

	};
	cout << isFollower(mat, N, 3, 1)<<'\n';
	cout << getFollowersCount(mat, N, 3) << '\n';
	printFollowers(mat, N, 3); 
	cout << '\n';
	cout << getFollowedByCount(mat, N, 3) << '\n';
	printFollowedBy(mat, N, 3);
	cout << '\n';
	printMutualFollowers(mat, N,2,4);
	cout << '\n';
	printMutualFollowedBy(mat, N, 2, 4);
	cout << '\n';
	printMutualFollowersForAllUserPrint(mat, N);
}
int main() {
	xApp();
	return 0;
}
