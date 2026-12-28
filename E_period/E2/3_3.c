#include <stdio.h>

int increment(int x)
{
	x = x + 1;
        return x;
}

int main(void)
{
	int i = 1, j = 2;
	i=increment(i); /* i now becomes 2 */
	j=increment(j); /* j now becomes 3 */
	printf("i=%d,j=%d",i,j);
	return 0;
}
