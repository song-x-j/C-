//7-4 同时返回两个数的和与差-程序设计基础-实验5-第1部分
//分数 10
//作者 秦英林
//单位 山东建筑大学
//调用函数求两个数的和与差。要求自定义一个函数一次性计算两个浮点数的和与差。
//函数原型： void sum_diff( float op1, float op2, float *psum, float pdiff );
//其中op1和op2是输入的两个实数，psum和 *pdiff是计算得出的和与差。
//
//输入格式:
//在一行中输入两个浮点数，”%f,%f”
//输入提示：”Please input two float number:\n”
//
//输出格式:
//输出两个浮点数的和与差，
//”sum= %.2f, difference= %.2f”
//
//输入样例:
//3.5,7.5
//输出样例:
//在这里给出相应的输出。例如：
//
//Please input two float number:
//sum= 11.00, difference= -4.00
#include<stdio.h>
void sum_diff(float op1,float op2 ,float *psum,float *pdiff);
int main()
{
	float x,y,sum,diff;
	printf("Please input two float number\n");
	scanf("%f,%f",&x,&y);
	sum_diff(x,y,&sum,&diff);
	printf("sum=%.2f,difference=%.2f\n",sum,diff);
	return 0;
}
void sum_diff(float op1,float op2 ,float *psum,float *pdiff )
{
	*psum=op1+op2;
	*pdiff=op1-op2;
	
}
