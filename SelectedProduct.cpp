#include "SelectedProduct.h"

SelectedProduct::SelectedProduct(const Product& product, unsigned int selectedQuantity)
	: product(product), selectedQuantity(selectedQuantity)
{

}

const Product& SelectedProduct::getProduct() const
{
	return product;
}

unsigned int SelectedProduct::getSelectedQuantity() const
{
	return selectedQuantity;
}

void SelectedProduct::setSelectedQuantity(unsigned int value)
{
	selectedQuantity = value;
}
