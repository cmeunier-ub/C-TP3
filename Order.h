#pragma once
#include "Customer.h"
#include "OrderedProduct.h"
enum OrderStatus
{
	inProgress,
	delivered
};

class Order
{
private:
	Customer customer;
	std::vector<OrderedProduct> orderedProducts;
	OrderStatus status;

public:
	Order(Customer& customer);
};

