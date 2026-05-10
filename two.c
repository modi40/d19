#include<stdio.h>

int board[4][4];

int isSafe(int row,int col)
{
for(int i=0;i<col;i++)
{
if(board[row][i])
return 0;
}

for(int i=row,j=col;i>=0&&j>=0;i--,j--)
{
if(board[i][j])
return 0;
}

for(int i=row,j=col;i<4&&j>=0;i++,j--)
{
if(board[i][j])
return 0;
}

return 1;
}

int solve(int col)
{
if(col>=4)
return 1;

for(int i=0;i<4;i++)
{
if(isSafe(i,col))
{
board[i][col]=1;

if(solve(col+1))
return 1;

board[i][col]=0;
}
}

return 0;
}

void printBoard()
{
for(int i=0;i<4;i++)
{
for(int j=0;j<4;j++)
{
if(board[i][j]==1)
printf("Q ");
else
printf(". ");
}
printf("\n");
}
}

int main()
{
for(int i=0;i<4;i++)
{
for(int j=0;j<4;j++)
{
board[i][j]=0;
}
}

if(solve(0))
{
printf("Board Configuration:\n");
printBoard();
}
else
{
printf("No Solution Exists\n");
}

return 0;
}
