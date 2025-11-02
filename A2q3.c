#include <stdio.h>

void updatestatus(int grid [][3],int status){
     int choice,flag;
     int row, col;

     printf("Enter the sector coordinates: ");
    scanf("%d %d",&row,&col);

     printf("which status do you want to update? \n");
     printf("0. Power 1. Overload 2. Maintainence");
     scanf("%d",&flag);

     printf("Enter choice whether to set a statuss flag or clear it (1 for set/ 0 for clear ) ");
     scanf("%d",&choice);

     if (choice ==1)
     {
        grid[row][col]|=(1 << flag);
     }else {
        grid[row][col]&=(1 << flag);
     }
}

void querystatus(int grid[][3]){
    int row, col;

     printf("Enter the sector coordinates: ");
    scanf("%d %d",&row,&col);

    if(row < 0|| row > 3|| col < 0|| col > 3){
        printf("-------ERROR---------\n");
        printf("Invalid coordinates entered\n");
        return;
    }

    int sector = grid[row][col];
    int power = (sector >> 0) & 1;
    int overload = (sector >> 1) & 1;
    int maintenance = (sector >> 2) & 1;
     
    printf("-----Query status report-----\n");
    printf("Status of sector: %d %d", row,col);
    if (power == 1){
       printf("POWER: ON\n");
    } else {
        printf("POWER: OFF\n");
    }
    if (overload == 1){
       printf("OVERLOAD\n");
    } else {
        printf("OVERLOAD: NORMAL\n");
    }
    if (maintenance == 1){
       printf("MAINTENANCE REQUIRED\n");
    } else {
        printf("NO MAINTENANCE REQUIRED\n");
    }
}

void RunSystemDiagnostic(int grid[][3]){
    int maintenancecount = 0, overloadcount =0;

    for(int i = 0; i < 3; i++){
       for(int j = 0; j < 3; j++){
        int sector = grid[i][j];

        if ((sector >> 1 ) & 1 ) overloadcount++;
        if ((sector >> 2 ) & 1 ) maintenancecount++;
       }
    }

    printf("------Run system Diagnostic-----\n");
    printf("Total overloaded sectors: %d\n", overloadcount);
    printf("Total sectors needing maintenance: %d\n", maintenancecount);
}

int main(){
    int grid [3][3],status,choice;

    printf("Enter the sector status: ");
    scanf("%d",&status);
        
    do {
        printf("\n--- IESCO Power Grid Monitoring System ---\n");
        printf("1. Update Sector Status\n");
        printf("2. Query Sector Status\n");
        printf("3. Run System Diagnostic\n");
        printf("4. Exit\n");
    printf("Enter your choice: ");
    scanf("%d",&choice);

    switch (choice){
        case 1: updatestatus(grid, status);
        break;

        case 2: querystatus(grid);
        break;

        case 3: RunSystemDiagnostic(grid);
        break;

        case 4: printf("---Exiting IESCO Monitoring system---\n");
        break;

        default: printf("Invalid choice\n");
        break;
    }


    } while(choice != 4);
}