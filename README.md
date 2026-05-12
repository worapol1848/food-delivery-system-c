# Food Delivery System (pp :putandphol:)

## Overview
This project is a prototype of a Food Delivery System developed in C. It includes basic ordering functionality, stock management, and various system design diagrams.

## Features
- **Food Menu:** 10 diverse food options with fixed prices.
- **Customization:** Add ingredients (meats, etc.) and drinks to the order.
- **Stock Management:** Simple check for item availability based on quantity.
- **Order Summary:** Detailed breakdown of the order and total cost.
- **System Design:** Includes comprehensive diagrams for workflows, ERD, and AI FaceID logic.

## Project Structure
- `delivery-food-system.c`: Main C source code.
- `food c.pdf`: Project documentation/report.
- `diagrams/`: Contains system design diagrams (ERD, Use Case, Workflows, etc.).

## System Components (Diagrams)
The `diagrams/` folder contains the following design documents:
- **Context Diagram:** High-level system overview.
- **Use Case Diagram:** User interactions with the system.
- **ER Diagram:** Database structure and relationships.
- **Workflows:** Detailed steps for ordering, payment, and stock management.
- **AI FaceID Logic:** Procedures for face-based registration and login.
- **Slip Verification:** Sequence diagram for automated payment verification.

## How to Run
1. Compile the C file: `gcc delivery-food-system.c -o delivery-system`
2. Run the executable: `./delivery-system` (Windows: `delivery-system.exe`)
