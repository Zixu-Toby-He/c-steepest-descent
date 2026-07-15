#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#include "gradient_descent.h"

double _f(double x, double y)
{
	return x*(x+1) + 0.5 * (y-1)*y;
}
double f(double* 参数, size_t 参数数量)
{
	return _f(参数[0], 参数[1]);
}

int main()
{
	system("chcp 65001");
	double 起始点[2] = {20, 10};
	double 最小值点[2]   = {20, 10};

	printf("获取向量长度({%f, %f}, 2) = %f\n\n",      起始点[0], 起始点[1], 获取向量长度(起始点, 2));
	单位向量化(最小值点, 起始点, 2);
	printf("单位向量化( {%f, %f}, 2)  = {%f,%f}\n\n", 起始点[0], 起始点[1], 最小值点[0], 最小值点[1]);
	获取梯度(最小值点, 起始点, f, 2, 1e-6);
	printf("获取梯度({%f, %f}, f(x,y)=x^2+y^2, 2, 1e-6)  = {%f,%f}\n\n", 起始点[0], 起始点[1], 最小值点[0], 最小值点[1]);
	梯度下降求解(最小值点, 起始点, 2, f, 4, 100);
	printf("从起始点 (%f, %f) 开始计算得到的 f(x,y) = x^2+y^2 的极小值点为 (%10.6g, %10.6g)，极小值为 %10.5g\n",
		起始点[0], 起始点[1],
		最小值点  [0], 最小值点  [1],
		f(最小值点, 2));
	return 0;
}