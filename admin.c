#include "admin.h"

/*====================================================================================================*/
/***************************************Clinic Management System***************************************/
/**
*   @file          : admin.c
*   @description   : This is the Admin features application
**/
/*====================================================================================================*/


char time[5][20] = {{"2Pm - 2:30Pm"},{"2:30Pm - 3Pm"},{"3Pm - 3:30Pm"},{"4Pm - 4:30Pm"},{"4:30Pm - 5Pm"}};

int flag_pass = 0;

// Function to check password for admin access
void pass_checker()
{
    int pass_check;
    int i = 0;

    printf("Please enter your password: ");
    scanf("%d", &pass_check);


    while (pass_check != pass)
    {
        if (i == 2)
        {
            printf("Sorry, no tries left...\n");
            flag_pass = 1;
            break;
        }

        printf("Please enter your password again (%d tries left): ", 2 - i);
        scanf("%d", &pass_check);

        i++;
    }
}

// Function to display admin features
void admin_features(void)
{
    printf("\n******** Welcome Admin **********\n");

    while (1)
    {
        int admin_features_check;
        printf("=========================================================\n");
        printf("Choose one of the admin features:\n");
        printf("1. Add new patient record\n");
        printf("2. Edit patient record\n");
        printf("3. Reserve a slot with the doctor\n");
        printf("4. Cancel reservation\n");
        printf("5. Exit\n");
        printf("Enter your choice (1-5): ");
        scanf("%d", &admin_features_check);


        switch (admin_features_check)
        {
        case 1:
            add_patient_record();
            break;

        case 2:
            Edit_patient_record();
            break;

        case 3:
            Reserve_slot_with_doctor();
            break;

        case 4:
            Cancel_reservation();
            break;

        case 5:
            return;

        default:
            printf("Enter a number from (1-5)...\n");
            break;
        }
    }
}

// Function to add a new patient record
void add_patient_record(void)
{
    static int patient_index = 0;

    printf("Enter patient details: \n");

    printf("Name: ");
    getchar();  // Clear the newline character from the buffer
    fgets(patient[patient_index].name, 20, stdin);

    printf("Age: ");
    scanf("%d", &patient[patient_index].age);
    getchar();

    printf("Gender: ");
    fgets(patient[patient_index].gender, 10, stdin);

    int id_check = 0;
    while (id_check == 0)
    {
        printf("ID: ");
        scanf("%d", &patient[patient_index].id);

        id_check = 1;

        for (int j = 0; j < patient_index; j++)
        {
            if (patient[j].id == patient[patient_index].id)
            {
                id_check = 0;
                printf("ID already exists. Please enter a new one.\n");
                break;
            }
        }
    }
    printf("Done. The patient has successfully added\n");

    patient_index++;
}

// Function to edit an existing patient record
void Edit_patient_record(void)
{
    int edit_check;
    int flag = 0;

    while (flag == 0)
    {
        printf("Enter the ID of the patient: ");
        scanf("%d", &edit_check);


        for (int index = 0; index < 100; index++)
        {
            if (patient[index].id == edit_check)
            {
                printf("\nThe ID exists. Enter new patient information:\n");
                flag = 1;

                printf("Name: ");
                getchar();
                fgets(patient[index].name, 20, stdin);

                printf("Age: ");
                scanf("%d", &patient[index].age);
                getchar();

                printf("Gender: ");
                fgets(patient[index].gender, 10, stdin);

                int id_check = 0;
                while (id_check == 0)
                {
                    printf("ID: ");
                    scanf("%d", &patient[index].id);

                    id_check = 1;

                    for (int j = 0; j < 100; j++)
                    {
                        if (j == index)
                            continue;
                        if (patient[j].id == patient[index].id)
                        {
                            id_check = 0;
                            printf("\nID already exists. Please enter a new one.\n");
                            break;
                        }
                    }
                }

                break;
            }
        }

        if (flag == 0)
        {
            printf("Incorrect ID. Enter a valid one.\n");
        }
    }
     printf("Done. The patient has successfully edited.\n");
}

// Function to reserve a time slot with the doctor
void Reserve_slot_with_doctor(void)
{
    static int index_slot = 0;
    int reserve_check;
    int reserve_flag = 0;
    int selector;

    printf("The available time slots:\n");
    printf("---------------------------------\n");

    for (int i = 0; i < 5; i++)
    {
        if (slot[i].id == 0)
        {
            printf("%d. %s\n", i + 1, time[i]);
        }
    }

    printf("Enter the ID of the patient: ");
    scanf("%d", &reserve_check);


    for (int index = 0; index < 100; index++)
    {
        if (patient[index].id == reserve_check)
        {
            reserve_flag = 1;
            break;
        }
    }

    if (reserve_flag == 0)
    {
        printf("The ID does not exist. Please add patient record first...\n");
        return;
    }

    printf("Enter your desired time slot number (1-%d): ", 5);
    scanf("%d", &selector);

    if (selector < 1 || selector > 5)
    {
        printf("Invalid slot number.\n");
        return;
    }

    int slot_index = selector - 1;

    if (slot[slot_index].id == 0)
    {

        strcpy( slot[slot_index].slot_time, time[slot_index]);
        slot[slot_index].id = reserve_check;
        printf("Slot (%s) reserved successfully for patient ID %d.\n", time[slot_index], reserve_check);
    }
    else
    {
        printf("The slot is already reserved.\n");
    }
}

// Function to cancel a reservation
void Cancel_reservation(void)
{
    int cancel_id;
    int flag = 0;

    printf("Enter patient ID to cancel: ");
    scanf("%d", &cancel_id);

    // Find and cancel the reservation
    for (int i = 0; i < 5; i++)
    {
        if (slot[i].id == cancel_id)
        {
            flag = 1;
            for (int j = 0; j < 20; j++)
            {
                slot[i].slot_time[j] = '\0';          //empty time slot
            }
            slot[i].id = 0;                           //set id to zero
            printf("The reservation for patient ID %d has been removed.\n", cancel_id);
            break;
        }
    }

    if (flag == 0)
    {
        printf("The ID has no reservation.\n");
    }
}
