#pragma once
#include "Fixed.hpp"

class Point
{
	private:
		Fixed x;
		Fixed y;
	
	public:
		Point();
		Point(const float x, const float y);
		Point(const Point& origin);
		Point& operator=(const Point& origin);
		~Point();
		float getx() const;
		float gety() const;
};

bool bsp( Point const a, Point const b, Point const c, Point const point);