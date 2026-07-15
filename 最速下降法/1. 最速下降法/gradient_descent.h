#ifndef __NABLA_DOWN_H__
#define __NABLA_DOWN_H__

#ifndef size_t
typedef unsigned long long int size_t;
#endif

double 获取向量长度(double* n维向量, size_t 维数);
void   单位向量化(double* 结果, double* n维向量, size_t 维数);
void   获取梯度(double* 结果, double* 坐标点, double (*f)(double*, size_t), size_t 维数, double delta);
void   梯度下降求解(double* 结果, double* 起始点, size_t 维数, double (*f)(double*,size_t), double 初始步长, size_t 循环次数);

#endif
