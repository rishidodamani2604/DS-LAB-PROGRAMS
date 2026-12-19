#include <stdio.h>

int n,i,j,a[10][10],vis[10],count=0;

void dfs(int v)
{
	vis[v]=1;
	printf("%d",v);
	for(j=1;j<=n;j++)
	{
		if(a[v][j]==1 && vis[j]==0)
			dfs(j);
	}
}

void main()
{
	printf("Enter number of vertices:");
	scanf("%d",&n);
	printf("Enter adjacency matrix:\n");
	for(i=1;i<=n;i++)
	{
		for(j=1;j<=n;j++)
		{
			scanf("%d",&a[i][j]);
		}
		vis[i]=0;
	}
	printf("DFS Traversal:\n");
	dfs(1);
	for(i=1;i<=n;i++)
	{
		if(vis[i]==1)
			count++;
	}
	if(count==n)
		printf("\nConnected");
	else
		printf("not connected");
}
