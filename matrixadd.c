#include <stdio.h>

int main()
{
	int m,n;
	printf("Enter the value of row and col:");
	scanf("%d%d",&m,&n);
	int a[m][n];
	int add =0;
	for(int i=0; i<m; i++) {
		for(int j=0; j<n; j++) {
			scanf("%d",&a[i][j]);
		}
	}

	for(int i=0; i<m; i++) {
		for(int j=0; j<n; j++) {
			add = add + a[i][j];
		}
	
	} 
	printf("%d",add);
	return 0;

}