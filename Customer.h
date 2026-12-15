#pragma once
#include <string>
#include <vector>
#include "Product.h"
#include "SelectedProduct.h"

class Customer
{
private:
	unsigned int id;
	std::string lastname;
	std::string firstname;

	std::vector<SelectedProduct> shoppingCart;

	static unsigned int lastId;

public:
	Customer(unsigned int id, const std::string& lastname, const std::string& firstname);

	unsigned int getId() const;

	void addProductToShoppingCart(Product& product, unsigned int quantity);

	static unsigned int nextId();
};

