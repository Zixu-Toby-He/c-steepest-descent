#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#include "gradient descent.h"

double _f(double x, double y)
{
	return x*(x+1) + 0.5 * (y-1)*y;
}
double f(double* array, size_t n)
{
	return _f(array[0], array[1]);
}

int main()
{
	system("chcp 65001");
	double start_point[2] = {20, 10};
	double min_point[2]   = {20, 10};

	printf("get_length({%f, %f}, 2) = %f\n\n",      start_point[0], start_point[1], get_length(start_point, 2));
	normalize(min_point, start_point, 2);
	printf("normalize( {%f, %f}, 2)  = {%f,%f}\n\n", start_point[0], start_point[1], min_point[0], min_point[1]);
	get_nabla(min_point, start_point, f, 2, 1e-6);
	printf("get_nabla({%f, %f}, f(x,y)=x^2+y^2, 2, 1e-6)  = {%f,%f}\n\n", start_point[0], start_point[1], min_point[0], min_point[1]);
	nabla_down(min_point, start_point, 2, f, 4, 100);
	printf("从起始点 (%f, %f) 开始计算得到的 f(x,y) = x^2+y^2 的极小值点为 (%10.6g, %10.6g)，极小值为 %10.5g\n",
		start_point[0], start_point[1],
		min_point  [0], min_point  [1],
		f(min_point, 2));
	return 0;
}