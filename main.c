#include <stdio.h>
#include "admin.h"
#include "user.h"

/*====================================================================================================*/
/***************************************Clinic Management System***************************************/
/**
*   @file          : main.c
*   @description   : This is the Main application
*   @author        : Moaz Essam
*   @company       : IMT Schools
**/
/*====================================================================================================*/

int main(void)
{
    printf("===========================================Clinic Management System program=============================================\n");

    int mode_check;
    int flag_program_exit = 0;

    while (1)
    {

        printf("\n*********************************************************\n");
        printf("Choose one of the following:\n");
        printf("1. Admin\n");
        printf("2. User mode\n");
        printf("3. Exit\n");
        printf("Enter your choice from (1-3): ");


        scanf("%d", &mode_check);


        switch (mode_check)
        {
        case 1:

            pass_checker();

            if (flag_pass == 1)
                return 0;

            admin_features();
            break;

        case 2:

            user_features();
            break;

        case 3:

            printf("\n******************************* Thank you for your visiting.......******************************\n");
            printf("\n================================================================================================\n");
            printf("\n******************************* It was developed by Moaz Essam ...******************************\n");
            printf("\n================================================================================================\n");

            return 0;

        default:

            printf("Enter a number from (1-3)...\n");
        }

    }
}
