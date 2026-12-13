#include <stdio.h>
#include <stdbool.h>

int main()
{
    int a[100];
    int n, x;
    int i;
    bool timThay = false;

    printf("Nhap n = ");
    scanf("%d", &n);
    
    i = 0;
    do
    {
    	printf("a[%d] = ", i);
        scanf("%d", &a[i]);
    	i++;
    }
    while(i < n);

    printf("Xuat mang: ");
    i = 0;
    do
    {
    	printf("%d\t", a[i]);
    	i++;
    }
    while(i < n);

    printf("\nNhap x = ");
    scanf("%d", &x);

    // phan do while
    i = 0;
    do{
    	if (a[i] == x)
        {
            timThay = true;
            break;
        }
    	i++;
	}
	while(i<n);
	
   

    if (timThay == true)
    {
        printf("Co tai vi tri %d", i);
    }
    else
    {
        printf("Khong co");
    }

    return 0;
}
