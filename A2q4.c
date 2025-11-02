#include <stdio.h>
#include <string.h>

#define size 10

void PUSH(int stack[],int *top){
	int num;
	
	for(int i=0; i < size; i++){

        if(*top == size -1){
            printf("Stack overflow! Can't add more elements now! \n");
            break;
        }
        
		printf("Enter the element to insert it into stack (-1 to stop): ");
	    scanf("%d",&num);

        if (num == -1){
	    	break;
    }
        (*top)++;
	    stack[*top]=num;
	    	
	}
}

void POP(int stack[],int *top){
      if(*top == -1){
        printf("Stack underflow! \n");
        return;
      }
      printf("Removed Element: %d\n",stack[*top]);
      (*top)--;
      
      printf("Array after top element removal: ");
      printf("|");
      for (int i = 0; i <= *top; i++)
      {
        printf(" %d | ",stack [i]);
      }
      printf("\n");
      
    
}

void PEEK(int stack[],int top){
    if(top == -1){
        printf("Stack is empty! \n");
        return;
      }
    printf("Top element of stack: ");
    printf("%d\n",stack[top]);
}

void display(int stack[],int top){
    if(top == -1){
        printf("Stack underflow! \n");
        return;
      }

    printf("---The stack---\n");
    for (int i = top; i >= 0; i--)
    {
        printf("%d\n",stack[i]);
    }
    
}


int main(){
	int stack[size], top=-1, maxsize;
	int choice;

    do {
        printf("-----MAIN MENU-----\n");
        printf("1. Add element into stack.\n");
        printf("2. Remove the top element of stack. \n");
        printf("3. Display top element of stack. \n");
        printf("4. Display the stack. \n");
        printf("5. exit\n");

        printf("Enter your choice: ");
        scanf("%d",&choice);

        switch(choice){
            case 1: PUSH(stack, &top);
            break;

            case 2: POP(stack, &top);
            break;

            case 3: PEEK(stack, top);
            break;

            case 4: display(stack, top);
            break;

            case 5: printf("---Thank you for using this program!---\n");
            break;

            default: printf("Invalid choice. \n");
        }
    } while (choice!=5);
}

