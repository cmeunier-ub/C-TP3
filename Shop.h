#pragma once
#include <deque>
#include "Customer.h"
#include "Product.h"
class Shop
{
private:
	std::deque<Product> products;
	std::deque<Customer> customers;

public:
	Shop();

	void addProduct(const std::string& title, const std::string& description, unsigned int availableQuantity, float price);
	const Product& findProduct(unsigned int id) const;
	Product& findProduct(unsigned int id);
	
	void addCustomer(const std::string& lastname, const std::string& firstname);
	const Customer& findCustomer(unsigned int id) const;
	Customer& findCustomer(unsigned int id);
};

