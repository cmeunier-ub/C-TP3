#pragma once
#include <string>

class Product
{
private:
	unsigned int id;
	std::string title;
	std::string description;
	unsigned int availableQuantity;
	float price;

	static unsigned int lastId;

public:
	Product(unsigned int id, const std::string& title, const std::string& description, unsigned int avaialableQuantity, float price);

	unsigned int getId() const;
	unsigned int getAvailableQuantity() const;

	void setAvailableQuantity(unsigned int value);

	static unsigned int nextId();
};

