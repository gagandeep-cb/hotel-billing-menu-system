# Hotel Billing Menu System in C

## Overview

This is a simple **menu-driven Dhaba Billing System** built using the C programming language.
The project allows customers to order food, calculate the bill, apply GST and discount, choose a payment method, and generate the final bill.

## Features

* Customer name input
* Table number input
* Menu-driven food ordering system
* Categories:

  * Starter
  * Main Course
  * Dessert
* Item selection with prices
* Quantity selection
* Total bill calculation
* GST calculation (18%)
* Discount (10% if total bill is above ₹500)
* Payment method selection:

  * Cash
  * UPI
  * Card
* Order multiple items
* Final bill generation

## Concepts Used

This project uses:

* Variables
* Input/Output (`printf`, `scanf`)
* `switch-case`
* Nested `switch`
* `do-while` loop
* `while` loop
* `if-else` conditions
* Billing logic

## Menu Example

### Starter

* Soup - ₹50
* French Fries - ₹80
* Manchurian - ₹120
* Spring Roll - ₹100

### Main Course

* Chicken Biryani - ₹180
* Veg Fried Rice - ₹140
* Noodles - ₹130
* Full Meals - ₹200

### Dessert

* Ice Cream - ₹60
* Gulab Jamun - ₹40
* Chocolate Cake - ₹90
* Brownie - ₹100

## How to Run

Compile:

```bash
gcc menu.c -o menu
```

Run:

```bash
./menu
```

## Sample Workflow

1. Enter customer name
2. Enter table number
3. Select food category
4. Select item
5. Enter quantity
6. Order more or finish
7. Choose payment method
8. Get final bill

## Future Improvements

* Order history
* Food rating system
* Coupon code support
* File handling for bill storage
* Admin panel

## Author

**Gagandeep Banakar**
