#include "Customer.h"
#include <stdexcept>
#include <algorithm>

unsigned int Customer::lastId = 0;

Customer::Customer(unsigned int id, const std::string& lastname, const std::string& firstname)
	: id(id), lastname(lastname), firstname(firstname)
{

}

unsigned int Customer::getId() const
{
	return id;
}

const std::string& Customer::getLastname() const
{
	return lastname;
}

const std::string& Customer::getFirstname() const
{
	return firstname;
}

const std::vector<SelectedProduct>& Customer::getShoppingCart()
{
	return shoppingCart;
}

void Customer::addProductToShoppingCart(Product& product, unsigned int quantity)
{
	unsigned int availableQuantity = product.getAvailableQuantity();

	if (availableQuantity < quantity)
		throw std::runtime_error("Not enougth product in stock.");

	auto it = find_if(shoppingCart.begin(), shoppingCart.end(), [product](auto s) { return s.getProduct().getId() == product.getId(); });

	if(it == shoppingCart.end())
		shoppingCart.emplace_back(product, quantity);
	else
		it->setSelectedQuantity(it->getSelectedQuantity() + quantity);

	product.setAvailableQuantity(availableQuantity - quantity);
}

void Customer::clearShoppingCart()
{
	shoppingCart.clear();
}

unsigned int Customer::nextId()
{
	return ++Customer::lastId;
}