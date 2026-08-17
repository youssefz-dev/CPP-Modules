#include "Point.hpp"

Point::Point()
{

}

Point::Point(const float x, const float y)
{
	this->x = Fixed(x);
	this->y = Fixed(y);
}

Point::Point(const Point& origin)
{
	*this = origin;
}

Point& Point::operator=(const Point& origin)
{
	if (&origin != this)
	{
		this->x = origin.x;
		this->y = origin.y;
	}
	return *this;
}

Point::~Point()
{

}

float Point::getx() const
{
	return this->x.toFloat();
}

float Point::gety() const
{
	return this->y.toFloat();
}