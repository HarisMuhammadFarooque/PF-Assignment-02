#include <stdio.h>
#include <string.h>

void addnewbook(int isbns[100],char titles[100][50],float prices[100],int quantities[100], int *count){
     if(*count>=100){
        printf("\n Inventory Already full! ");
        return;
     }
     int isbn;
     printf("Enter isbn: ");
     scanf("%d", &isbn);
     
     for (int i = 0; i < *count; i++)
     {
         if(isbn == isbns[i]){
            printf("ISBN already exists! ");
            return;
         }
     }
     isbns[*count]=isbn;

     printf("Enter title: ");
     scanf(" %[^\n]",titles[*count]);

      for(int i = 0; i < *count; i++) {
        if(strcmp(titles[i], titles[*count]) == 0) {
            printf("Book title Repeated \n");
            return;
        }
    }

     printf("Enter price: ");
     scanf("%f",&prices[*count]);

     if(prices[*count] <= 0){
        printf("Invalid price entered. \n");
        return;
     }

     printf("Enter quantity: ");
     scanf("%d",&quantities[*count]);

     if(quantities[*count] < 0){
        printf("Invalid quantity \n");
        return;
     }

     (*count)++;

     printf("Book added successfully! ");
}

void processsale (int isbns[100],char titles[100][50],float prices[100],int quantities[100], int count){
    if(count ==0){
        printf("No book found. ");
        return;
    }
    int isbn, quantity;
    printf("Enter isbn number of book: ");
    scanf("%d",&isbn);
    
    int index=-1;
    for (int i = 0; i < count; i++)
    {
        if(isbn == isbns[i]){
            index=i;
            break;
        }
    }
    if(index==-1){
        printf("\nNo book found. ");
        return;
    }
    printf("---------------------------------------\n");
    printf("Book found: %s\n. Quantity in stock: %d\n",titles[index],quantities[index]);
    printf("----------------------------------------\n");
    printf("Enter the sale quantity: ");
    scanf("%d",&quantity);
    if(quantity<=0){
        printf("\nInvalid quantity entered.");
        return;
    }
    if (quantities[index] < quantity) {
        printf("Error: Insufficient stock. Only %d copies of %s available.\n", quantities[index], titles[index]);
    } else {
        quantities[index] -= quantity;
        float sale_value = prices[index] * quantity;
        printf("Sale processed successfully! %d copies of %s sold for a total of $%.2f.\n", 
               quantity, titles[index], sale_value);
        printf("Remaining stock: %d.\n", quantities[index]);
    }
}

void LowStockReport(int isbns[100],char titles[100][50],float prices[100],int quantities[100], int count){
    int lowstockfound=0;
    for (int i = 0; i < count; i++)
    {
        if(quantities[i]<5){
            printf("---------------------------------------\n");
            printf("Low stock!\n");
            printf("Book Name: %s\nISBN: %d\nquantity in stock: %d\n",titles[i],isbns[i],quantities[i]);
            printf("---------------------------------------\n");
            lowstockfound=1;
        } 

    }
    if(lowstockfound==0){
        printf("\n No book currently in low stock.");
    }
    
}

int main(){
    int isbns[100];
    char titles[100][50];
    float prices[100];
    int quantities[100]; 
    int count =0;
    int choice;

    do{
        printf("\n ---Main Menu--- \n 1. Add new book\n 2. Process a Sale\n 3. Generate low stock report\n 4. Exit");
        printf("--------------------\n");
        printf("\n Enter the choice: ");
        
        scanf("%d",&choice);
            
        switch(choice){
            case 1: addnewbook(isbns, titles, prices, quantities, &count);
            break;

            case 2: processsale(isbns, titles, prices, quantities, count);
            break;

            case 3: LowStockReport(isbns, titles, prices, quantities, count);
            break;

            case 4: printf("--Exiting the inventory system--");
            break;

            default: printf("Invalid choice");

        }
    }while(choice!=4);
    } 
