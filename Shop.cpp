#include "Shop.h"
#include <stdexcept>

Shop::Shop()
{

}

void Shop::addProduct(const std::string& title, const std::string& description, unsigned int availableQuantity, float price)
{
	products.emplace_back(Product::nextId(), title, description, availableQuantity, price);
}

const Product& Shop::findProduct(unsigned int id) const
{
	auto it = std::find_if(products.begin(), products.end(), [id](auto p) { return p.getId() == id; });

	if (it == products.end())
		throw std::runtime_error("Product not found.");

	return *it;
}

Product& Shop::findProduct(unsigned int id)
{
	for (auto& p : products)
	{
		if (p.getId() == id)
			return p;
	}

	throw std::runtime_error("Product not found.");
}

void Shop::addCustomer(const std::string& lastname, const std::string& firstname)
{
	customers.emplace_back(Customer::nextId(), lastname, firstname);
}

const Customer& Shop::findCustomer(unsigned int id) const
{
	auto it = std::find_if(customers.begin(), customers.end(), [id](auto c) { return c.getId() == id; });

	if (it == customers.end())
		throw std::runtime_error("Customer not found.");

	return *it;
}

Customer& Shop::findCustomer(unsigned int id)
{
	auto it = std::find_if(customers.begin(), customers.end(), [id](auto c) { return c.getId() == id; });

	if (it == customers.end())
		throw std::runtime_error("Customer not found.");

	return *it;
}
