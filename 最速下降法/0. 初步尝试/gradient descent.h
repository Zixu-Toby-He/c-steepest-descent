#ifndef __NABLA_DOWN_H__
#define __NABLA_DOWN_H__

double get_length(double* vector, unsigned long long int n);
void normalize(double* result, double* vector, unsigned long long int n);
void get_nabla(double* result, double* point, double (*f)(double*, unsigned long long int), unsigned long long int n, double delta);
void nabla_down(double* result, double* start_point, size_t n, double (*f)(double*,size_t), double step, size_t loop_num);

#endif
