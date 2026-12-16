/*
 * Entry point of the application
 */
#include "Shop.h"
#include "OrderedProduct.h"
#include "Order.h"
int main()
{
	//Test Shop creation
	Shop s;

	s.addProduct("GTA VI", "Best videogame ever", 50, 80.00);
	s.addProduct("Cahier", "Cahier à spirales A4", 100, 3.50);

	s.addCustomer("MEUNIER", "Charles");
	s.addCustomer("CHASSEL", "Quentin");

	Customer& quentin = s.findCustomer(2);
	quentin.addProductToShoppingCart(s.findProduct(1), 1);

	
	Order order(quentin);

	return 0;
}