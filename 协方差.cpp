//7-2 协方差—程序设计基础-第11章指针和数组
//分数 20
//作者 秦英林
//单位 山东建筑大学
//假设有两个随机变量x和y,其观测值序列分别为x1,x2,…xn和y1,y2,…yn，两个变量序列的协方差可以使用下列公式计算：
//
//图片.png
//
//试编写程序，实现两个长度相同的样本序列的协方差计算，至少定义如下两个函数：
//函数原型：float array_mean(float *s, int n);
//函数功能：计算序列s指向的长度为n个元素的数组的均值，返回该均值。
//
//函数原型：float covariance(float *s1,float * s2, int n);
//函数功能：计算s1和s2分别指向长度为n的两个存储样本数据的数组，返回两个序列的协方差。
//
//输入格式:
//第1行输入数组长度，"%d"
//第2行输入第1个数组的元素，"%f"
//第3行输入第2个数组的元素，"%f"
//
//输出格式:
//输出两个序列的协方差，"covariance = %.3f"
//
#include<stdio.h>
float array_mean(float *s,int n);
float covariance(float *s1,float *s2,int n);
int main()
{
	int n,i;
	float x[1000],y[1000];
	float c;
	scanf("%d",&n);
	for (i=0;i<n;i++)
		scanf("%f",&x[i]);
	for (i=0;i<n;i++)
		scanf("%f",&y[i]);
	c=covariance(x,y,n);
	printf("covariance = %.3f",c);
	return 0;
}
float array_mean(float *s,int n)
{
	float sum=0;
	int i;
	for (i=0;i<n;i++)
		sum+=s[i];
	return sum/n;
}
float covariance(float *s1,float *s2,int n)
{
	int i;
	float sum=0;
	float mean1=array_mean(s1,n);
	float mean2=array_mean(s2,n);
	for (i=0;i<n;i++)
		sum+=(s1[i]-mean1)*(s2[i]-mean2);
	return sum/(n-1);
}
