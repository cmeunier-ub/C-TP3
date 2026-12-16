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
	const std::string& getLastname() const;
	const std::string& getFirstname() const;
	const std::vector<SelectedProduct>& getShoppingCart();

	void addProductToShoppingCart(Product& product, unsigned int quantity);
	void clearShoppingCart();

	static unsigned int nextId();
};

