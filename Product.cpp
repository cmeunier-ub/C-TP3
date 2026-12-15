#include "Product.h"

Product::Product(unsigned int id, const std::string& title, const std::string& description, unsigned int availableQuantity, float price)
	: id(id), title(title), description(description), availableQuantity(availableQuantity), price(price)
{

}
