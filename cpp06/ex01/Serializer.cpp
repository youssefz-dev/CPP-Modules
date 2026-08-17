#include "Serializer.hpp"

Serializer::Serializer()
{

}

Serializer::~Serializer()
{

}

Serializer::Serializer(const Serializer& origin)
{
	*this = origin;
}

Serializer& Serializer::operator=(const Serializer& origin)
{
	if (this != &origin)
		return *this;
	return *this;
}

uintptr_t Serializer::serialize(Data* ptr)
{
	if (!ptr)
		throw 1;
	return reinterpret_cast<uintptr_t>(ptr);
}

Data* Serializer::deserialize(uintptr_t raw)
{
	return reinterpret_cast<Data*>(raw);
}