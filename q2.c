#include <stdio.h>
#include <string.h>

void costumerinfo(char name[],char cnic[]){

    printf("Enter your name: ");
    fgets(name,30,stdin);
    name[strcspn(name, "\n")] = '\0';

    printf("Enter your cnic number: ");
    fgets(cnic,20,stdin);
    name[strcspn(name, "\n")] = '\0';

    printf("Name: %s\n",name);
    printf("CNIC: %s",cnic);

}

void display(char prodcode[][10], int quantity[],int price[]){

    printf("---Product Details---\n");

    printf("Product Code\t| Quantity\t| Price\t \n");
    printf("----------------------------------------");
    for (int i = 0; i < 4; i++)
    {
        printf("\n%s\t\t| %d\t\t| %d\n",prodcode[i],quantity[i],price[i]);
    }
    
}

void update(char prodcode [][10], int quantity[],int price[],int *total){
    char code[10];
    printf("Enter the product code for purchased product: ");
    scanf("%s",code);

    int qty,found=0;
    for (int i = 0; i < 4; i++)
    {
        if(strcmp(code,prodcode[i])==0){
            found=1;
            printf("How many products purchased? ");
            scanf("%d",&qty);
            if(qty<=quantity[i]){
                quantity[i]=quantity[i]-qty;
                int cost = price[i]*qty;
                *total += cost;
                printf("Item added to the cart! cost: %d",cost);
            }
            else {
                printf("Sorry! Only %d number of products available in stock.\n ",quantity[i]);
            }
            break;
        }

    }
    if(found == 0 ){
        printf("Invalid product code.\n");
        return;
    }
    
}

void ShowInvoice(char name[],char cnic[],int total){
    printf("Total bill: %d\n",total);
    printf("However, We are offering a promocode for EID2025.\n");
    int status;
    float discount = 0.0, finalbill = total;
    char PROMO_CODE[10] = "EID2025";
    char promocode[10];

    printf("Do you have a voucher? (1 for Yes / 0 for No) ");
    scanf("%d",&status);

    if(status ==1){
        printf("Enter promo code: ");
        if(scanf("%9s",promocode)!=1){
            printf("Invalid promo code\n");
        } else {
            if(strcmp(PROMO_CODE,promocode)==0){
        discount = 0.25* total;
        finalbill = total - discount;
        printf("Promocode applied! ");
            } else {
                printf("Wrong promo code. No discount!\n");
            }
        }
    }

    printf("\n------ INVOICE -------\n");
    printf("Customer Name : %s\n", name);
    printf("Customer CNIC : %s\n", cnic);
    printf("------------------------------------\n");
    printf("Total (Without Discount): %.2f\n", (float)total);
    printf("Discount: %.2f\n", discount);
    printf("Final Amount to Pay: %.2f\n", finalbill);
    printf("------------------------------------\n");
    
}

int main(){
    char name[30];
    int  total=0,choice;
    char cnic[20];
    char prodcode[4][10] = {"001","002","003","004"};
    int quantity[4]={50, 10, 20, 8};
    int price[4]={100,200,300,150};
    
    do {
        printf("\n----MAIN MENU----\n");\
        printf("1.Customer information \n2. Display inventory \n");
        printf("3. Update inventory and add item to cart \n4. Total Bill ");
        printf("\n5. Show Invoice \n6.exit");

        printf("\nEnter your choice: ");
        scanf("%d",&choice);
        while (getchar() != '\n'); 

        switch(choice){
            case 1: costumerinfo(name,cnic);
            break;

            case 2: display(prodcode, quantity, price);
            break;

            case 3: update( prodcode, quantity, price, &total);
            break;

            case 4: printf("\nTotal Bill (Without Discount): %d\n", total);
            break;

            case 5: ShowInvoice( name, cnic, total);
            break;

            case 6: printf("Thank you for shopping with us! ");
            break;

            default: printf("Invalid choice. ");

        } 
    }  while(choice!=6);

}
