/*
 * Entry point of the application
 */
#include "Shop.h"
int main()
{
	//Test Shop creation
	Shop s;

	s.addProduct("GTA VI", "Best videogame ever", 50, 80.00);
	s.addProduct("Cahier", "Cahier à spirales A4", 100, 3.50);

	const Product& constProduct = s.findProduct(1);
	Product& notConstProduct = s.findProduct(2);

	s.addCustomer("MEUNIER", "Charles");
	s.addCustomer("CHASSEL", "Quentin");

	const Customer& constCustomer = s.findCustomer(1);
	Customer& notConstCustomer = s.findCustomer(2);

	return 0;
}