//7-5 同时获取浮点数的整数和小数部分-程序设计基础-实验5-第1部分
//分数 10
//全屏浏览
//切换布局
//作者 秦英林
//单位 山东建筑大学
//拆分实数的整数与小数部分。要自定义一个函数，同时返回拆分后的整数部分和小数部分。
//函数原型：void splitfloat( float x, int intpart, float fracpart );
//其中x是被拆分的实数，intpart和fracpart分别是将实数x拆分出来的整数部分和小数部分。
//输入格式:
//输入提示：”Please input a float number:\n”
//输入格式：” %f”
//输出格式:
//复制内容
//格式
//全屏
//?
//     整数部分：”The intpart is %d\n”
//     小数部分：”The fractpart is %.4f\n”
//输入样例:
//[ in ]
//复制内容
//格式
//全屏
//?
//3.1415
//输出样例:
//[ out ]
//复制内容
//格式
//全屏
//收起
//?
//Please input a float number:
//The intpart is 3
//The fractpart is 0.1415

#include<stdio.h>
void splitfloat(float x,int *intpart,float *fracpart); 
int main()
{
	float x,fracpart;
	int intpart;
	printf("Please input a float number:\n");
	scanf("%f",&x);
	splitfloat(x,&intpart,&fracpart) ;
	printf("The intpart is %d\n",intpart);
	printf("The floatpart is %.4f\n",fracpart);
	return 0;
	}
void splitfloat(float x ,int *intpart ,float *fracpart)
{
	*intpart=(int)x;
	*fracpart=x-intpart;
}
