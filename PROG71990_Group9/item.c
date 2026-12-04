#include <stdbool.h>

#include "inventory_struct.h"

// TEST FUNCTION
void toggle_item_status(Item* item) {
	item->status = !(item->status);
}
// TEST FUNCTION
