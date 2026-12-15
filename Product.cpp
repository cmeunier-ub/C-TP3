#include "Product.h"

unsigned int Product::lastId = 0;

Product::Product(unsigned int id, const std::string& title, const std::string& description, unsigned int availableQuantity, float price)
	: id(id), title(title), description(description), availableQuantity(availableQuantity), price(price)
{

}

unsigned int Product::getId() const
{
	return id;
}

unsigned int Product::getAvailableQuantity() const
{
	return availableQuantity;
}

void Product::setAvailableQuantity(unsigned int value)
{
	availableQuantity = value;
}

unsigned int Product::nextId()
{
	return ++Product::lastId;
}
