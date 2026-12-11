//7-4 一维数组逆序—程序设计基础-第11章指针和数组
//分数 20
//作者 秦英林
//单位 山东建筑大学
//给定一个包含n（n<20）个浮点数一维数组，编写程序实现数组元素的逆序存放，要求不定义新数组存放逆序后结果，结果在本数组内实现。请按照如下函数原型定义实现数组逆序的函数。
//void inverse(float *s, int n);
//
//输入格式:
//第1行，输入数组元素个数，"%d"
//第2行，输入数组元素，"%f"
//
//输出格式:
//逆序后的数组，"%6.2f"
//
//输入样例:



//把对应位置两个数调换位置
//例如第二个换到倒数第二个
 



 
#include<stdio.h>
void inverse(float *s,int n);
int main()
{
	int i,n;
	float a[20]; 
	scanf("%d",&n);
	for(i=0;i<n;i++)
		scanf("%f",&a[i]);
	inverse(a,n);
	for(i=0;i<n;i++)
		printf("%6.2f",a[i]);
	return 0;
 }
 void inverse(float *s,int n)
 {
 	int i,j;
 	float temp;
	for(i=0,j=n-1;i<j;i++,j--)
		{
		temp=s[i];
		s[i]=s[j];
		s[j]=temp;
	}
				 	
 }
