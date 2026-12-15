#pragma once
#include <string>
#include <vector>
#include "Product.h"

class Customer
{
private:
	unsigned int id;
	std::string lastname;
	std::string firstname;

public:
	Customer(unsigned int id, const std::string& lastname, const std::string& firstname);
};

