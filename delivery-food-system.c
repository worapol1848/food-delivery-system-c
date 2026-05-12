#include <stdio.h>
#include <string.h>

int main() {
    
    int choice, quantity, ingredient_choice;
    float price = 0.0, total = 0.0;
    int food_available = 1;
    char answer;
    char food_name[20], ingredient_name[20], drink_name[20];
    float food_price, ingredient_price, drink_price; 
    
    char *food_names[] = {"Basil fried rice", "Pad Thai", "Tom Yum soup", "fried rice", "Menu fried Garlic", "Stir Fried Chili Paste", "boiled rice", "Stir Fried Instant Noodles", "Roasted Chili and Salt", "Fried Rice with Sauce"};
    float food_prices[] = {60.0, 60.0, 60.0, 50.0, 50.0, 50.0, 50.0, 40.0, 40.0, 50.0 , 50.0 };
    
    printf("--------------------------------------------\n");
    printf("Welcome to the restaurant pp :putandphol:\n");
    printf("--------------------------------------------\n");
    printf("Would you like to order food? (y/n): ");
    scanf(" %c", &answer);

    if (answer == 'y' || answer == 'Y') {
        printf("--------------------------------------------\n"); 
        printf("1.  Basil fried rice - 60 Baht\n");
        printf("2.  Pad Thai - 60 Baht\n");
        printf("3.  Tom Yum soup - 60 Baht\n");
        printf("4.  fried rice - 50 Baht\n");
        printf("4.  fried rice - 50 Baht\n");
        printf("5.  Menu fried Garlic - 50 Baht\n");
        printf("6.  Stir Fried Chili Paste - 50 Baht\n");
        printf("7.  boiled rice - 40 Baht\n");
        printf("8.  Stir Fried Instant Noodles - 40 Baht\n");
        printf("9.  Roasted Chili and Salt - 50 Baht\n");
        printf("10. Fried Rice with Sauce - 50 Baht\n");
		printf("--------------------------------------------\n");
        printf("Enter choice: ");
        scanf("%d", &choice);
        
    } else {
        printf("Thank you for visiting us. Goodbye!\n");
    }


    switch(choice) {
    case 1:
        price = 60.0;
        strcpy(food_name, food_names[0]);
        food_price = food_prices[0];
        printf("Basil fried rice selected.\n");
        break;
    case 2:
        price = 60.0;
        strcpy(food_name, food_names[1]);
        food_price = food_prices[1];
        printf("Pad Thai selected.\n");
        break;
    case 3:
        price = 60.0;
        strcpy(food_name, food_names[2]);
        food_price = food_prices[2];
        printf("Tom Yum soup selected.\n");
        break;
     case 4:
        price = 50.0;
        strcpy(food_name, food_names[3]);
        food_price = food_prices[3];
        printf("fried rice selected.\n");
        break;
    case 5:
        price = 50.0;
        strcpy(food_name, food_names[4]);
        food_price = food_prices[4];
        printf("Menu fried Garlic selected.\n");
        break;
    case 6:
        price = 50.0;
        strcpy(food_name, food_names[5]);
        food_price = food_prices[5];
        printf("Stir Fried Chili Paste selected.\n");
        break;
    case 7:
        price = 40.0;
        strcpy(food_name, food_names[6]);
        food_price = food_prices[6];
        printf("boiled rice selected.\n");
        break;
    case 8:
        price = 40.0;
        strcpy(food_name, food_names[7]);
        food_price = food_prices[7];
        printf("Stir Fried Instant Noodles selected.\n");
        break;
    case 9:
        price = 50.0;
        strcpy(food_name, food_names[8]);
        food_price = food_prices[8];
        printf("Roasted Chili and Salt selected.\n");
        break;
    case 10:
        price = 50.0;
        strcpy(food_name, food_names[9]);
        food_price = food_prices[9];
        printf("Fried Rice with Sauce selected.\n");
        break;

	default:
        printf("Invalid choice.\n");
        return 0;
    }

   

    printf("Enter choice: ");
    scanf("%d", &quantity);

    if (choice == 1 && quantity > 10) {
        food_available = 0;
    } else if (choice == 2 && quantity > 12 ) {
        food_available = 0;
    } else if (choice == 3 && quantity > 5) {
        food_available = 0;
    } else if (choice == 4 && quantity > 8) {
        food_available = 0;
    } else if (choice == 5 && quantity > 5) {
        food_available = 0;
    } else if (choice == 6 && quantity > 8) {
        food_available = 0;
    } else if (choice == 7 && quantity > 5) {
        food_available = 0;
    } else if (choice == 8 && quantity > 8) {
        food_available = 0;
    } else if (choice == 9 && quantity > 5) {
        food_available = 0;
    } else if (choice == 10 && quantity > 8) {
        food_available = 0;
    } else if (choice == 11 && quantity > 8) {
        food_available = 0;
    } else if (choice == 12 && quantity > 8) {
        food_available = 0;
    }
    

    if (food_available) {
        total = price * quantity;
        printf("Total: %.2f Baht\n", total);
    } else {
        printf("Sorry, the food is not available in the requested quantity.\n");
    }
    
	printf("Select ingredient:\n");
    printf("1. Chicken - 15 Baht\n");
    printf("2. Pork - 20 Baht\n");
    printf("3. Shrimp - 30 Baht\n");
    printf("4. crispy pork - 30 Baht\n");
    printf("5. meat  - 40 Baht\n");    
	printf("6.squid  - 30 Baht\n"); 
	printf("7. crispy chicken - 20 Baht\n");        
	printf("Enter choice: ");
    scanf("%d", &ingredient_choice);

    switch(ingredient_choice) {
    case 1:
        price += 15.0;
        strcpy(ingredient_name, "Chicken");
        ingredient_price = 15.0;
        printf("Chicken selected.\n");
        break;
    case 2:
        price += 20.0;
        strcpy(ingredient_name, "Pork");
        ingredient_price = 20.0;
        printf("Pork selected.\n");
        break;
    case 3:
        price += 30.0;
        strcpy(ingredient_name, "Shrimp");
        ingredient_price = 30.0;
        printf("Shrimp selected.\n");
        break;
    case 4:
        price += 30.0;
        strcpy(ingredient_name, "crispy pork");
        ingredient_price = 30.0;
        printf("crispy pork selected.\n");
        break;
    case 5:
        price += 40.0;
        strcpy(ingredient_name, "meat");
        ingredient_price = 40.0;
        printf("meat selected.\n");
        break;
    case 6:
        price += 30.0;
        strcpy(ingredient_name, "squidk");
        ingredient_price = 30.0;
        printf("squidd.\n");
        break;
    case 7:
        price += 20.0;
        strcpy(ingredient_name, "crispy chicken");
        ingredient_price = 20.0;
        printf("crispy chicken selected.\n");
        break;
    default:
        printf("Invalid choice.\n");
        return 0;
    }
    
	printf("Enter according to the number ordered: ");
    scanf("%d", &quantity);

    if (choice == 1 && quantity > 10) {
        food_available = 0;
    } else if (choice == 2 && quantity > 8) {
        food_available = 0;
    } else if (choice == 3 && quantity > 5) {
        food_available = 0;
    } else if (choice == 4 && quantity > 8) {
        food_available = 0;
    } else if (choice == 5 && quantity > 7) {
        food_available = 0;
    } else if (choice == 6 && quantity > 10) {
        food_available = 0;
    } else if (choice == 7 && quantity > 12) {
        food_available = 0;
    }
    
    

    if (food_available) {
        total = price * quantity;
        printf("Total: %.2f Baht\n", total);
    } else {
        printf("Sorry, the food is not available in the requested quantity.\n");
    }

    

	
	printf("Do you want to order drinks? (Y/N): ");

scanf(" %c", &answer);

if (answer == 'Y' || answer == 'y') {
    printf("Menu:\n");
    printf("1.  Coke - 10 Baht\n");
    printf("2.  Water - 5 Baht\n");
    printf("3.  lemon tear - 20 Baht\n");
    printf("4.  Italian Soda - 20 Baht\n");
    printf("5.  apple juice - 20 Baht\n");
    printf("6.  blueberry juice - 20 Baht\n");
    printf("7.  grape juice - 20 Baht\n");
    printf("8.  coconut water - 30 Baht\n");
    printf("9.  iced tea - 25 Baht\n");
    printf("10. green tea - 25 Baht\n");
    printf("11. coffee - 25 Baht\n");
    printf("Enter choice: ");
    int drink_choice;
    scanf("%d", &drink_choice);

    switch(drink_choice) {
        case 1:
            drink_price = 10.0;
            strcpy(drink_name, "Coke");
            printf("Coke selected.\n");
            break;
        case 2:
            drink_price = 5.0;
            strcpy(drink_name, "Water");
            printf("Water selected.\n");
            break;
        case 3:
            drink_price = 20.0;
            strcpy(drink_name, "lemon tear");
            printf("lemon tear selected.\n");
            break;
        case 4:
            drink_price = 20.0;
            strcpy(drink_name, "Italian Soda");
            printf("Italian Soda.\n");
            break;
        case 5:
            drink_price = 20.0;
            strcpy(drink_name, "apple juice");
            printf("apple juice.\n");
            break;
        case 6:
            drink_price = 20.0;
            strcpy(drink_name, "blueberry juice");
            printf("blueberry juice.\n");
            break;
        case 7:
            drink_price = 20.0;
            strcpy(drink_name, "grape juice");
            printf("grape juice.\n");
            break;
        case 8:
            drink_price = 30.0;
            strcpy(drink_name, "coconut water");
            printf("coconut water.\n");
            break;
        case 9:
            drink_price = 25.0;
            strcpy(drink_name, "iced tea");
            printf("iced tea.\n");
            break;
        case 10:
            drink_price = 25.0;
            strcpy(drink_name, "green tea");
            printf("green tea.\n");
            break;
      case 11:
            drink_price = 25.0;
            strcpy(drink_name, "coffee");
            printf("coffee.\n");
            break;
      
        default:
            printf("Invalid choice.\n");
            return 0;
    }
    total += drink_price;
}

    printf("\n-----------------------\n");
printf("Order summary:\n");
printf("-----------------------\n");
printf("Food ordered: %s - %.2f Baht\n", food_name, food_price);
printf("Add raw materials: %s - %.2f Baht\n", ingredient_name, ingredient_price);
if (answer == 'Y' || answer == 'y') {
    printf("Add drink: %s - %.2f Baht\n", drink_name, drink_price);
}
printf("Total: %.2f Baht\n", total);
}
   
   
 
 
