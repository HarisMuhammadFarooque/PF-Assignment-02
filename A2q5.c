#include <stdio.h>
#include <string.h>

void EncodeMessage(char message[]){
     char ch;
     printf("Enter the message: ");
     int i = 0;
     while(i < 100){

        ch = getchar();

        if(ch == '\n'){
            break;
        } else {
            message[i]=ch;
            i++;
        }
     }
     message[i]='\0';
     int len =i;

     if (len == 0) {
        printf("Error: Empty message. Please enter some text!\n");
        return;
    }

    for (int i = 0; i < len; i++) {
        if (!((message[i] >= 'A' && message[i] <= 'Z') ||(message[i] >= 'a' && message[i] <= 'z') ||(message[i] == ' '))) {
            printf("Error: Invalid character '%c' found. Only letters and spaces allowed.\n", message[i]);
            return;
        }
    }

     for (int i = 0; i < len/2; i++){
        char temp = message[i];
        message [i]= message[len - i -1];
        message [len - i -1]= temp;
     }

     for (int i = 0; i < len; i++)
     {
        message[i] ^= (1 << 2);
        message [i] ^= (1 << 5);
     }
     printf("------Encoded Message--------\n");
     printf("Encrypted String: %s\n",message);
}

void DecodeMessage(char message[]){
    int len = strlen(message);

    if (strlen(message) == 0) {
    printf("Error: No message to decode. Please encode something first!\n");
    return;
}

    for (int i = 0; i < len; i++)
    {
        message[i] ^= (1 << 2);
        message[i] ^= (1 << 5);
    }
    
     message[len]='\0';

     for (int i = 0; i < len/2; i++){
        char temp = message[i];
        message [i]= message[len - i -1];
        message [len - i -1]= temp;
     }
     printf("-------Decoded Message-------\n");
     printf("Original Message: %s",message);
    
}

int main(){
    char message[100];
    int choice;
    
    do {
        
        printf("\n----Welcome to command-line security system---\n ");
        printf("1. Encode Message\n ");
        printf("2. Decode Message\n ");
        printf("3. Exit\n");

        printf("Enter your choice: ");
        scanf("%d",&choice);
        while (getchar() != '\n');

        switch (choice)
    {
    case 1: EncodeMessage(message);
    break;
    
    case 2: DecodeMessage(message);
     break;

    case 3: printf("-----Exiting command-line security system----");
    break;

    default: printf("----ERROR----\n");
    printf("Invalid choice Entered!");
        break;
    }
    } while(choice != 3);
}