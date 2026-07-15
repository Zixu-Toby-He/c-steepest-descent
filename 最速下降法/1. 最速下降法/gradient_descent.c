#include <stdlib.h>
#include <string.h>
#include <math.h>
#include "gradient_descent.h"

double 获取向量长度(double* n维向量, size_t 维数)
{
	double 长度平方 = 0;
	for (size_t counting = 0; counting < 维数; counting++)
	{
		长度平方 += n维向量[counting]*n维向量[counting];
	}
	return sqrt(长度平方);
}

void 单位向量化(double* 结果, double* n维向量, size_t 维数)
{
	double 向量长度 = 获取向量长度(n维向量, 维数);
	for (size_t counting = 0; counting < 维数; counting++)
	{
		结果[counting] = n维向量[counting] / 向量长度;
	}
	
}

void 获取梯度(double* 结果, double* 坐标点, double (*f)(double*, size_t), size_t 维数, double delta)
{
	//double mid = f(坐标点, 维数);
	for (size_t counting = 0; counting < 维数; counting++)
	{
		double 坐标点原始数据 = 坐标点[counting];
		坐标点[counting] = 坐标点原始数据 + delta;
		double plus  = f(坐标点, 维数);
		坐标点[counting] = 坐标点原始数据 - delta;
		double minus = f(坐标点, 维数);
		坐标点[counting] = 坐标点原始数据;
		结果[counting] = (plus - minus) / (2 * delta);
	}
}


void 梯度下降求解(double* 结果, double* 起始点, size_t 维数, double (*f)(double*,size_t), double 初始步长, size_t 循环次数)
{
	double* 梯度      = (double*)malloc(维数*sizeof(double));
	double* 梯度方向 = (double*)malloc(维数*sizeof(double));
	double* 下一步参数  = (double*)malloc(维数*sizeof(double));
	double delta = 初始步长/1024;
	memcpy(下一步参数, 起始点, 维数*sizeof(double));
	for (size_t counting = 0; counting < 循环次数; counting++)
	{
		memcpy(结果, 下一步参数, 维数*sizeof(double));
		获取梯度(梯度, 结果, f, 维数, delta);
		double 梯度大小 = 获取向量长度(梯度, 维数);
		if (梯度大小 == 0)
		{
			free(梯度);
			free(梯度方向);
			free(下一步参数);
			return;
		}
		else
		{
			单位向量化(梯度方向, 梯度, 维数);
			for (size_t counting_1 = 0; counting_1 < 维数; counting_1++)
			{
				下一步参数[counting_1] = 结果[counting_1] - 初始步长 * 梯度方向[counting_1];
			}
			while (f(下一步参数, 维数) >= f(结果, 维数))
			{
				初始步长  /= 2;
				delta /= 2;
				for (size_t counting_1 = 0; counting_1 < 维数; counting_1++)
				{
					下一步参数[counting_1] = 结果[counting_1] - 初始步长 * 梯度方向[counting_1];
				}
			}
		}	
	}
	memcpy(结果, 下一步参数, 维数*sizeof(double));
	free(梯度);
	free(梯度方向);
	free(下一步参数);
}