#pragma once
#include <iostream>
#include <vector>
#include <cmath>

double func1(double x)
{
	if (x <= 0.0 && x >= -1.0)
		return pow(x, 3) + 3 * pow(x, 2);
	if (x > 0.0 && x <= 1.0)
		return -pow(x, 3) + 3 * pow(x, 2);
}

double func2(double x)
{
	return pow(1 + pow(x, 2), 1 / 3.0);
}

double func3(double x)
{
	return pow(1 + pow(x, 2), 1 / 3.0) + cos(10);
}

double dfunc1(double x)
{
	if (x <= 0.0 && x >= -1.0)
		return 3 * pow(x, 2) + 6 * x;
	if (x > 0.0 && x <= 1.0)
		return -3 * pow(x, 2) + 6 * x;
}

double dfunc2(double x)
{
	return (2 * x) / (3 * pow(1 + pow(x, 2), 2.0 / 3.0));
}

double dfunc3(double x)
{
	return (2 * x) / (3 * pow(1 + pow(x, 2), 2.0 / 3.0));
}

double d2func1(double x)
{
	if (x <= 0.0 && x >= -1.0)
		return 6 * x + 6;
	if (x > 0.0 && x <= 1.0)
		return -6 * x + 6;
}

double d2func2(double x)
{
	return (-1) * (pow(1 + pow(x, 2), 3.0 / 3.0) * (2 * pow(x, 2) - 6)) / (9 * pow(x, 4) + 18 * pow(x, 2) + 9);
}

double d2func3(double x)
{
	return (-1) * (pow(1 + pow(x, 2), 3.0 / 3.0) * (2 * pow(x, 2) - 6)) / (9 * pow(x, 4) + 18 * pow(x, 2) + 9);
}
