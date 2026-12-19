#include <stdio.h>

int a[10][10], vis[10], n;

void bfs(int v)
{
  int q[10], f=1, r=1, u, i;
  q[r]=v;
  vis[v]=1;
  while(f<=r)
  {
    u=q[f];
    for(i=1; i<=n; i++)
    {
      if(a[u][i]==1 && vis[i]==0)
      {
        vis[i]=1;
        r=r+1;
        q[r]=i;
      }
    }
    f=f+1;
  }
}

void main()
{
  int i,j,src;
  printf("Enter number of vertices:");
  scanf("%d",&n);
  printf("Enter adjacency matrix:\n");
  for(i=1; i<=n; i++)
  {
    for(j=1; j<=n; j++)
    {
      scanf("%d",&a[i][j]);
    }
    vis[i]=0;
  }
  printf("Enter the src vertex: ");
  scanf("%d",&src);
  printf("Nodes rechable from src vertex: ");
  bfs(src);
}
