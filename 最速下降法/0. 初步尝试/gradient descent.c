#include <stdlib.h>
#include <string.h>
#include <math.h>
#include "gradient descent.h"

double get_length(double* vector, size_t n)
{
	double length_squared = 0;
	for (size_t counting = 0; counting < n; counting++)
	{
		length_squared += vector[counting]*vector[counting];
	}
	return sqrt(length_squared);
}

void normalize(double* result, double* vector, size_t n)
{
	double length = get_length(vector, n);
	for (size_t counting = 0; counting < n; counting++)
	{
		result[counting] = vector[counting] / length;
	}
	
}

void get_nabla(double* result, double* point, double (*f)(double*, size_t), size_t n, double delta)
{
	//double mid = f(point, n);
	for (size_t counting = 0; counting < n; counting++)
	{
		double save = point[counting];
		point[counting] = save + delta;
		double plus  = f(point, n);
		point[counting] = save - delta;
		double minus = f(point, n);
		point[counting] = save;
		result[counting] = (plus - minus) / (2*delta);
	}
}


void nabla_down(double* result, double* start_point, size_t n, double (*f)(double*,size_t), double step, size_t loop_num)
{
	double* nabla      = (double*)malloc(n*sizeof(double));
	double* nabla_norm = (double*)malloc(n*sizeof(double));
	double* next_step  = (double*)malloc(n*sizeof(double));
	double delta = step/1024;
	memcpy(next_step, start_point, n*sizeof(double));
	for (size_t counting = 0; counting < loop_num; counting++)
	{
		memcpy(result, next_step, n*sizeof(double));
		get_nabla(nabla, result, f, n, delta);
		double nabla_length = get_length(nabla, n);
		if (nabla_length == 0)
		{
			free(nabla);
			free(nabla_norm);
			free(next_step);
			return;
		}
		else
		{
			normalize(nabla_norm, nabla, n);
			for (size_t counting_1 = 0; counting_1 < n; counting_1++)
			{
				next_step[counting_1] = result[counting_1] - step * nabla_norm[counting_1];
			}
			while (f(next_step, n) >= f(result, n))
			{
				step  /= 2;
				delta /= 2;
				for (size_t counting_1 = 0; counting_1 < n; counting_1++)
				{
					next_step[counting_1] = result[counting_1] - step * nabla_norm[counting_1];
				}
			}
		}	
	}
	memcpy(result, next_step, n*sizeof(double));
	free(nabla);
	free(nabla_norm);
	free(next_step);
}