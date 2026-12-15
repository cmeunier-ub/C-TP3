#include "Shop.h"

Shop::Shop()
{

}

void Shop::addProduct(const std::string& title, const std::string& description, unsigned int availableQuantity, float price)
{
	products.emplace_back(Product::nextId(), title, description, availableQuantity, price);
}
