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
};

