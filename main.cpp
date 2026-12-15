/*
 * Entry point of the application
 */
#include "Product.h"
#include "Customer.h"
#include "SelectedProduct.h"
int main()
{
	//Test product creation
	Product p1(1, "GTA VI", "Best videogame ever", 50, 80.00);

	//Test customer creation
	Customer c1(1, "MEUNIER", "Charles");

	//Test adding product to customer shopping cart
	c1.addProductToShoppingCart(p1, 2);
	c1.addProductToShoppingCart(p1, 1);
	c1.addProductToShoppingCart(p1, 100);

	return 0;
}