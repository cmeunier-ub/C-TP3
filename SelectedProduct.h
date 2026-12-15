#pragma once
#include "Product.h"
class SelectedProduct
{
private:
	const Product& product;
	unsigned int selectedQuantity;

public:
	SelectedProduct(const Product& product, unsigned int selectedQuantity);

	const Product& getProduct() const;

	unsigned int getSelectedQuantity() const;
	void setSelectedQuantity(unsigned int value);
};

