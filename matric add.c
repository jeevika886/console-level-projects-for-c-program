#include <stdio.h>

int main()
{
	int n,m;
	scanf("%d %d",&n,&m);
	
	int a[n][m];
	int sum1 =0,sum2=0;
	
	for(int i=0; i<n; i++) {
		for(int j=0; j<n; j++) {
			scanf("%d",&a[i][j]);
		}
	}

	for(int i=0; i<n; i++) {
		for(int j=0; j<n; j++) {
			if (i == j)
			{
			    sum1 += a[i][j];
			}
			if(i + j == n-1){
			    sum2 += a[i][j];
			}
		}
	
	} 
	printf("%d",sum1+sum2);
	return 0;
}

