#pragma once

#include <stdbool.h>

struct Item {
	long long int id;
	char* name;
	long long int quantity;
	long long int price;
};
typedef struct Item Item; // typedef

// ==================================== Item struct functions =====================================
void toggle_item_status(Item* item);
// TEST FUNCTION

