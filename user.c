#include "admin.h"
#include "user.h"

/*====================================================================================================*/
/***************************************Clinic Management System***************************************/
/**
*   @file          : user.c
*   @description   : This is the User features application
**/
/*====================================================================================================*/

// Function to display user features
void user_features(void)
{
    printf("\n******** Welcome User **********\n");

    while (1)
    {
        int user_features_check;

        printf("=========================================================\n");
        printf("Choose one of the user features:\n");
        printf("1. View patient record\n");
        printf("2. View today reservations\n");
        printf("3. Exit\n");
        printf("Enter your choice (1-3): ");
        scanf("%d", &user_features_check);


        switch (user_features_check)
        {
        case 1:
            View_patient_record();
            break;

        case 2:
            View_today_reservations();
            break;

        case 3:
            return;

        default:
            printf("Enter a number from (1-3)...\n");
            break;
        }
    }
}

// Function to view a patient's record
void View_patient_record(void)
{
    int patient_check;
    int patient_flag = 0;
    int flag = 0;

    printf("Enter the ID of the patient: ");
    scanf("%d", &patient_check);


    for (int index = 0; index < 100; index++)
    {
        if (patient[index].id == patient_check)
        {
            patient_flag = 1;
            printf("*********************************************************\n");
            printf("The patient Name: %s", patient[index].name);
            printf("The patient Age: %d\n", patient[index].age);
            printf("The patient Gender: %s", patient[index].gender);
            printf("The patient ID: %d\n", patient[index].id);
            flag = 0;


            for (int i = 0; i < 5; i++)
            {
                if (slot[i].id == patient_check)
                {
                    flag = 1;
                    printf("The patient has a reservation: %s\n", slot[i].slot_time);
                    break;
                }
            }

            if (flag == 0)
            {
                printf("The patient whose ID %d has no reservation\n", patient_check);
                return;
            }
        }
    }


    if (patient_flag == 0)
    {
        printf("The ID does not exist. Please ask the admin to record this ID first...\n");
        return;
    }
}

// Function to view today's reservations
void View_today_reservations(void)
{
    int flag = 0;

    printf("Today reservations:\n");
    printf("---------------------------------\n");


    for (int i = 0; i < 5; i++)
    {
        if (slot[i].id != 0)
        {
            flag = 1;
            printf("The patient ID %d has a reservation %s", slot[i].id, slot[i].slot_time);
            printf("\n");
        }
    }


    if (flag == 0)
    {
        printf("No reservations yet...\n");
    }
}
