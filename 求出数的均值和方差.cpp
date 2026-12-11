//7-1 均值和方差—程序设计基础-第11章指针和数组
//分数 20
//作者 秦英林
//单位 山东建筑大学
//一个随机变量x的采样序列x1,x2,…xn，其均值和样本标准方差定义为：
//
//图片.png
//
//试编写程序，实现一个样本序列的均值和方差计算，至少定义如下两个函数：
//函数原型：float array_mean(float *s, int n);
//函数功能：计算序列s指向的长度为n个元素的数组的均值。
//函数原型void cal_mean_std(float *s,int n, float *mean, float *std);
//函数功能：给定s指向的长度为n个元素的数组，同时计算数组中存储的样本的均值和样本标准方差，通过指针mean返回均值，指针stdf返回样本标准方差。
//
//输入格式:
//第1行输入数组长度，"%d"
//第2行输入数组元素，"%f"
//
//输出格式:
//在一行上分别输出均值和样本标准方差，"average = %.3f, variance = %.3f"
//
//输入样例:
#include<stdio.h>

void cal_mean_std(*s,int n,float *mean,float *std);
float array_mean(*s,int n);
int main()
{
	int n,i;
	float a[1000];
	float mean,std;
	scanf("%d",&n);
	for(i=0;i<n;i++)
		scanf("%f",&a[i]);
	cal_mean_std(a,n,*mean,*std);
	printf("average=%.3f,variance=%.3f",mean,std);
	return 0;
	
}
float array_mean(*s,int n)
{
	int i;
	float mean;
	float sum=0;
	for (i=0;i<n;i++)
		sum+=s[i];
	mean=sum/n;
	return mean;
}
void cal_mean_std(*s,int n,float *mean,float *std)
{
	int i;
	float sum=0;
	*mean=array_mean(s,n);
	for (i=0;i<n;i++)
		sum+=(s[i]-*mean)*(s[i]-*mean);
	*std=sqrt(sum/(n-1));
}
