#pragma once

#include <stdbool.h>

struct Item {
	bool status;
};
typedef struct Item Item;// typedef

// TEST FUNCTION
void toggle_item_status(Item* item);
// TEST FUNCTION

