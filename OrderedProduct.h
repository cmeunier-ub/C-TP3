#pragma once
#include "Product.h"

class OrderedProduct
{
private:
	Product product;
	unsigned int quantity;

public:
	OrderedProduct(const Product& product, unsigned int quantity);
};

