#include <stdio.h>

#include "main.h"
#include "inventory_struct.h"

const char* SPACER = "============================";

/*
Option 3 – Inventory Management System: 

The program should allow a user to:
     • add a new inventory item
     • remove an item

     • search for an item by ID or name

     • update item quantity
     • update item price

     • display all inventory items
     • display items with low stock

Each inventory item should include item ID, item name, quantity in stock, price
*/

int main(void) {
	printf("\t   %s Welcome to the Inventory Management System %s\n", SPACER, SPACER);

	// TEST
	Item item = { true };
	printf("Item Status: %d\n", item.status);

	toggle_item_status(&item);
	printf("Item Status: %d\n", item.status);

	toggle_item_status(&item);
	printf("Item Status: %d\n", item.status);
	// TEST END

	printf("\n\n");
	return 0;
}