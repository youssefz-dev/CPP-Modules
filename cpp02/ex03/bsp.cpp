#include "Point.hpp"
#include <cmath>

bool bsp( Point const a, Point const b, Point const c, Point const point)
{
	Fixed Abc = Fixed(((a.getx() * (b.gety() - c.gety())) + (b.getx() * (c.gety() - a.gety())) + (c.getx() * (a.gety() - b.gety()))) / 2);
	Fixed Abp = Fixed(((a.getx() * (b.gety() - point.gety())) + (b.getx() * (point.gety() - a.gety())) + (point.getx() * (a.gety() - b.gety()))) / 2);
	Fixed bcp = Fixed(((b.getx() * (c.gety() - point.gety())) + (c.getx() * (point.gety() - b.gety())) + (point.getx() * (b.gety() - c.gety()))) / 2);
	Fixed cap = Fixed(((c.getx() * (a.gety() - point.gety())) + (a.getx() * (point.gety() - c.gety())) + (point.getx() * (c.gety() - a.gety()))) / 2);
	if (Abc < 0)
		Abc = Abc * -1;
	if (Abp < 0)
		Abp = Abp * -1;
	if (bcp < 0)
		bcp = bcp * -1;
	if (cap < 0)
		cap = cap * -1;
	if (Abp == 0 || bcp == 0 || cap == 0)
		return false;
	if (Abc == Abp + bcp + cap)
		return true;
	return false;
}