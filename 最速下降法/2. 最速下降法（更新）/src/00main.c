#include <stdio.h>
#include <stdlib.h>

#include "math base.h"

//double f(double* arr,unsigned int n, void* other)
//{
//	return (arr[0]-1)*(arr[0]-1) + (arr[1]+1) * arr[1];
//}

double f(double* arr,unsigned int n, void* other)
{
	double x = arr[0];
	double y = arr[1];
	double x2 = x*x;
	double y2 = y*y;
	return x2 * (x2 - 2) + y2*(y2-2);
}

//double f(double* arr,unsigned int n, void* other)
//{
//	double x = arr[0];
//	double y = arr[1];
//	double x2 = x*x;
//	double y2 = y*y;
//	double x4 = x2*x2;
//	double y4 = y2*y2;
//	return x4 + y4 + 64*(x-1)*(x-1) - 64*(y-1)*(y-1);
//}

int main()
{
	//double 数值[2] = {200,200};
	double 数值[2] = { 200, 100 };
	double* 结果 = 数值;
	梯度下降求解_本地修改(结果, 2, f, NULL, 100, 100);
	printf("(%g, %g)\n", 数值[0], 数值[1]);
	return 0;
}