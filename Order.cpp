#include "Order.h"

Order::Order(Customer& customer)
	: customer(customer.getId(), customer.getLastname(), customer.getFirstname()), status(OrderStatus::inProgress)
{
	const auto& shoppingCart = customer.getShoppingCart();

	for (const auto& selectedProduct : shoppingCart)
	{
		orderedProducts.emplace_back(selectedProduct.getProduct(), selectedProduct.getSelectedQuantity());
	}

	customer.clearShoppingCart();
}
