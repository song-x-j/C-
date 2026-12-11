//7-5 数列合并—程序设计基础-第11章指针和数组
//分数 20
//作者 秦英林
//单位 山东建筑大学
//已知两个不同长度的降序排列的整数序列（假设序列的长度都不超过5），请编程将其合并为一个序列，使合并后的序列仍保持降序排列。
//【编程提示】假设两个降序排列的序列分别保存在数组a和数组b中，用一个循环，从前往后依次比较保存在数组a和数组b中的两个剩余序列里的第一个数，将其中的较大者存到数组c中，当一个较短的序列存完后，再将较长的序列剩余的部分依次保存到数组c的末尾。假设两个序列的长度分别是m和n，在比较剩余序列的循环中，用i和j分别记录两个序列待比较的数组元素位置，循环结束后，若i小于m，则说明数组a中的数有剩余，将数组a中剩余的数存到数组c的末尾即可；若j小于n，则说明数组b中的数有剩余，将数组b中剩余的数存到数组c的末尾即可。在第一个循环中，用k记录往数组c中存了多少个数，在第二个循环中，就从k这个位置开始继续存储较长序列中剩余的数。
//
//函数原型：void Merge(int a[], int b[], int c[], int m, int n);
//函数功能：将两个长度分别为m和n、降序排列的子序列a和b合并后放到数组c中。
//
//输入格式:
//输入两个数列长度的提示信息："Input m,n:\n"
//输入数列a的提示信息："Input array a:\n"
//输入数列b的提示信息："Input array b:\n"
//输入格式: 
//数列长度的输入格式："%d,%d"
//数列中每个数据的输入格式："%d"
//
//输出格式:
//合并后的数组，"%4d"
//

//8192 KB
#include <stdio.h>
void Merge(int a[],int b[],int c[],int m, int n);
int main()
{
	int a[5],b[5],i;
	int m,n;
	int c[10];
	printf("Input m,n:\n");
	scanf("%d,%d",&m,&n);
	printf("Input array a:\n");	
	for (i=0;i<n;i++)
		scanf("%d",&a[i]);
	printf("Input array b:\n");
	for(i=0;i<m;i++)
		scanf("%d",&b[i]);
	Merge(a,b,c,m,n);
	for(i=0;i<m+n;i++)
		printf("%4d",c[i]);
	return  0;
}
void Merge(int a[],int b[],int c[],int m,int n)
{
	int i=0,j=0,k=0;
	while(i<m &&j<n)
	{
		if (a[i]>b[j])
			c[k++]=a[i++];
		else
			c[k++]=b[j++];
	}
	while(i<m)
	c[k++]=a[i++];
	while (j<n)
	c[k++]=b[j++];
}
