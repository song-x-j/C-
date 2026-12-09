//使用如下Swap函数，用函数编程实现两个数组中对应元素的交换。假设数组元素不超过10个，具体个数有用户输入。
//void Swap(int *x, int *y)
//{
//    int temp;
//    temp=*x;
//    *x = *y;
//    *y = temp;    
//}
//
//输入格式:
//输入提示：
//”Please input the number of array (n<=10):\n”
//”Please input the first array:\n”
//          ”Please input the second array:\n”
//第1行输入数组元素个数：”%d”
//第2行输入所有数组元素：”%d”
//
//输出格式:
//输出提示：
//” \n The first array you input:\n”
//          “\n The second array you input:\n”
//” \n The first array after swap:\n”
//          “\n The second array after swap:\n”
//输出四个数组，”%4d”
//
//输入样例:
//在这里给出一组输入。例如：
#include<stdio.h>
void Swap(int *x,int *y);
int main()
{
	int n,i;
	int a[10],b[10];
	printf("Please input the number of array (n<=10):\n");
	scanf("%d",&n);
	printf("Please input the first array:\n");
	for (i=0;i<n;i++)
		scanf("%d",&a[i]);
	printf("Please input the second array:\n");
	for (i=0;i<n;i++)
		scanf("%d",&b[i]);
	printf("In the first array you input:\n");
	for(i=0;i<n;i++)
		printf("%3d",a[i]);
	printf("In the second array you input :\n");
	for (i=0;i<n;i++)
		printf("%3d",b[i]); 
	for(i=0;i<n;i++)
		Swap(&a[i],&b[i]);
	printf("\nThe first array after swap:\n");
	for(i=0;i<n;i++)
		printf("%3d",a[i]);	
	printf("\nThe second array after swap:\n");
	for(i=0;i<n;i++)
		printf("%3d",b[i]);
	return 0; 
}
void Swap(int *x,int *y)
{
    int temp;
    temp=*x;
    *x = *y;
    *y = temp;    
}
