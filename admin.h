#include<string.h>
#include<stdio.h>
#define pass 1234

/*====================================================================================================*/
/***************************************Clinic Management System***************************************/
/**
*   @file          : admin.h
*   @description   : This is the admin header file
**/
/*====================================================================================================*/

extern int flag_pass;

struct patients_record
{
char name[20];
int age;
char gender[10];
int id;

}patient[100];

struct slot_data
{

char slot_time[20];
int id;

}slot[5];


void pass_checker();
void admin_features(void);
void add_patient_record(void);
void Edit_patient_record(void);
void Reserve_slot_with_doctor(void);
void Cancel_reservation(void);


