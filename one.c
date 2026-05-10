#include<stdio.h>

int graph[10][10];
int path[10];
int n;

int isSafe(int v,int pos)
{
if(graph[path[pos-1]][v]==0)
return 0;

for(int i=0;i<pos;i++)
{
if(path[i]==v)
return 0;
}

return 1;
}

int hamiltonianCycle(int pos)
{
if(pos==n)
{
if(graph[path[pos-1]][path[0]]==1)
return 1;
else
return 0;
}

for(int v=1;v<n;v++)
{
if(isSafe(v,pos))
{
path[pos]=v;

if(hamiltonianCycle(pos+1))
return 1;

path[pos]=-1;
}
}

return 0;
}

int main()
{
printf("Enter number of vertices: ");
scanf("%d",&n);

printf("Enter adjacency matrix:\n");

for(int i=0;i<n;i++)
{
for(int j=0;j<n;j++)
{
scanf("%d",&graph[i][j]);
}
}

for(int i=0;i<n;i++)
{
path[i]=-1;
}

path[0]=0;

if(hamiltonianCycle(1))
{
printf("Hamiltonian Cycle Exists:\n");

for(int i=0;i<n;i++)
{
printf("%d ",path[i]);
}

printf("%d\n",path[0]);
}
else
{
printf("Hamiltonian Cycle Does Not Exist\n");
}

return 0;
}
