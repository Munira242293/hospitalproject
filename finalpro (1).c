#include <stdio.h>

#define MAX 100


int patientID[MAX];
int patientAge[MAX];
char patientName[MAX][50];
char patientPhone[MAX][20];
int patientCount = 0;


int doctorID[3] = {1, 2, 3};
char doctorName[3][30] = {"Dr_Yasamin", "Dr_Sara", "Dr_Munira"};
char department[3][30] = {"Surgery", "Dentistry", "Neurology"};


int appointmentID[MAX];
int appointmentPatient[MAX];
int appointmentDoctor[MAX];
int appointmentDay[MAX];
int appointmentTime[MAX];
int appointmentStatus[MAX];
int appointmentCount = 0;


int billPatient[MAX];
float billAmount[MAX];
int billCount = 0;

int patientExists(int id)
{
    int i;

    for (i = 0; i < patientCount; i++)
    {
        if (patientID[i] == id)
        {
            return 1;
        }
    }

    return 0;
}
int doctorExists(int id)
{
    int i;

    for (i = 0; i < 3; i++)
    {
        if (doctorID[i] == id)
        {
            return 1;
        }
    }

    return 0;
}
void registerPatient()
{
    if (patientCount >= MAX)
    {
        printf("Patient list is full!\n");
        return;
    }

    int id;

    printf("Enter Patient ID: ");
    scanf("%d", &id);

    if (patientExists(id))
    {
        printf("This Patient ID already exists!\n");
        return;
    }

    patientID[patientCount] = id;

    printf("Enter Patient Name: ");
    scanf(" %49[^\n]", patientName[patientCount]);

    printf("Enter Patient Age: ");
    scanf("%d", &patientAge[patientCount]);

    printf("Enter Phone Number: ");
    scanf("%19s", patientPhone[patientCount]);

    patientCount++;

    printf("Patient Registered Successfully!\n");
}
void showPatients()
{
    int i;

    if (patientCount == 0)
    {
        printf("\nNo Patients Registered!\n");
        return;
    }

    printf("\n========== ALL PATIENTS ==========\n");

    for (i = 0; i < patientCount; i++)
    {
        printf("\nPatient Number: %d\n", i + 1);
        printf("Patient ID: %d\n", patientID[i]);
        printf("Name: %s\n", patientName[i]);
        printf("Age: %d\n", patientAge[i]);
        printf("Phone: %s\n", patientPhone[i]);
    }

    printf("\n==================================\n");
}
void searchPatient()
{
    int id, i;

    printf("Enter Patient ID: ");
    scanf("%d", &id);

    for (i = 0; i < patientCount; i++)
    {
        if (patientID[i] == id)
        {
            printf("\nPatient Found!\n");
            printf("ID: %d\n", patientID[i]);
            printf("Name: %s\n", patientName[i]);
            printf("Age: %d\n", patientAge[i]);
            printf("Phone: %s\n", patientPhone[i]);
            return;
        }
    }

    printf("Patient Not Found!\n");
}
void updatePatient()
{
    int id, i;

    printf("Enter Patient ID: ");
    scanf("%d", &id);

    for (i = 0; i < patientCount; i++)
    {
        if (patientID[i] == id)
        {
            printf("Enter New Name: ");
            scanf(" %49[^\n]", patientName[i]);

            printf("Enter New Age: ");
            scanf("%d", &patientAge[i]);

            printf("Enter New Phone: ");
            scanf("%19s", patientPhone[i]);

            printf("Patient Updated Successfully!\n");
            return;
        }
    }

    printf("Patient Not Found!\n");
}
void showDoctors()
{
    int i;

    printf("\n========== DOCTORS ==========\n");

    for (i = 0; i < 3; i++)
    {
        printf("\nDoctor ID: %d\n", doctorID[i]);
        printf("Name: %s\n", doctorName[i]);
        printf("Department: %s\n", department[i]);
    }
}
void searchDoctor()
{
    int id, i;

    printf("Enter Doctor ID: ");
    scanf("%d", &id);

    for (i = 0; i < 3; i++)
    {
        if (doctorID[i] == id)
        {
            printf("\nDoctor Found!\n");
            printf("Doctor ID: %d\n", doctorID[i]);
            printf("Name: %s\n", doctorName[i]);
            printf("Department: %s\n", department[i]);
            return;
        }
    }

    printf("Doctor Not Found!\n");
}
void bookAppointment()
{
    int patient, doctor, day, time;
    int i;

    if (appointmentCount >= MAX)
    {
        printf("Appointment list is full!\n");
        return;
    }

    printf("Enter Patient ID: ");
    scanf("%d", &patient);

    if (!patientExists(patient))
    {
        printf("Patient Not Found!\n");
        return;
    }

    printf("Enter Doctor ID: ");
    scanf("%d", &doctor);

    if (!doctorExists(doctor))
    {
        printf("Doctor Not Found!\n");
        return;
    }

    printf("Enter Day (1-31): ");
    scanf("%d", &day);

    if (day < 1 || day > 31)
    {
        printf("Invalid Day!\n");
        return;
    }

    printf("\n1. Morning\n");
    printf("2. Afternoon\n");
    printf("3. Evening\n");

    printf("Choose Time: ");
    scanf("%d", &time);

    if (time < 1 || time > 3)
    {
        printf("Invalid Time!\n");
        return;
    }

    for (i = 0; i < appointmentCount; i++)
    {
        if (appointmentDoctor[i] == doctor &&
            appointmentDay[i] == day &&
            appointmentTime[i] == time &&
            appointmentStatus[i] == 1)
        {
            printf("This Time is Already Booked!\n");
            return;
        }
    }

    appointmentID[appointmentCount] = appointmentCount + 1;
    appointmentPatient[appointmentCount] = patient;
    appointmentDoctor[appointmentCount] = doctor;
    appointmentDay[appointmentCount] = day;
    appointmentTime[appointmentCount] = time;
    appointmentStatus[appointmentCount] = 1;

    printf("\nAppointment Booked Successfully!\n");
    printf("Appointment ID: %d\n", appointmentID[appointmentCount]);

    appointmentCount++;
}
void searchAppointment()
{
    int id, i;

    printf("Enter Appointment ID: ");
    scanf("%d", &id);

    for (i = 0; i < appointmentCount; i++)
    {
        if (appointmentID[i] == id)
        {
            printf("\nAppointment Found!\n");
            printf("Appointment ID: %d\n", appointmentID[i]);
            printf("Patient ID: %d\n", appointmentPatient[i]);
            printf("Doctor ID: %d\n", appointmentDoctor[i]);
            printf("Day: %d\n", appointmentDay[i]);

            if (appointmentTime[i] == 1)
                printf("Time: Morning\n");
            else if (appointmentTime[i] == 2)
                printf("Time: Afternoon\n");
            else
                printf("Time: Evening\n");

            if (appointmentStatus[i] == 1)
                printf("Status: Booked\n");
            else
                printf("Status: Cancelled\n");

            return;
        }
    }

    printf("Appointment Not Found!\n");
}
void cancelAppointment()
{
    int id, i;

    printf("Enter Appointment ID: ");
    scanf("%d", &id);

    for (i = 0; i < appointmentCount; i++)
    {
        if (appointmentID[i] == id)
        {
            if (appointmentStatus[i] == 0)
            {
                printf("This Appointment is Already Cancelled!\n");
                return;
            }

            appointmentStatus[i] = 0;

            printf("Appointment Cancelled Successfully!\n");
            return;
        }
    }

    printf("Appointment Not Found!\n");
}
void createBill()
{
    int id;
    float consultation, medicine, laboratory, total;

    if (billCount >= MAX)
    {
        printf("Bill list is full!\n");
        return;
    }

    printf("Enter Patient ID: ");
    scanf("%d", &id);

    if (!patientExists(id))
    {
        printf("Patient Not Found!\n");
        return;
    }

    printf("Enter Consultation Fee: ");
    scanf("%f", &consultation);

    printf("Enter Medicine Fee: ");
    scanf("%f", &medicine);

    printf("Enter Laboratory Fee: ");
    scanf("%f", &laboratory);

    total = consultation + medicine + laboratory;

    billPatient[billCount] = id;
    billAmount[billCount] = total;

    billCount++;

    printf("\nBill Created Successfully!\n");
    printf("Total Amount: %.2f\n", total);
}
void showBills()
{
    int i;

    if (billCount == 0)
    {
        printf("\nNo Bills Available!\n");
        return;
    }

    printf("\n========== ALL PATIENT BILLS ==========\n");

    for (i = 0; i < billCount; i++)
    {
        printf("\nBill Number: %d\n", i + 1);
        printf("Patient ID: %d\n", billPatient[i]);
        printf("Total Amount: %.2f\n", billAmount[i]);
    }

    printf("\n=======================================\n");
}
int main()
{
    int choice;

    do
    {
        printf("\n\n====== SMART HOSPITAL MANAGEMENT SYSTEM ======\n");

        printf("1. Register Patient\n");
        printf("2. Show All Patients\n");
        printf("3. Search Patient\n");
        printf("4. Update Patient\n");
        printf("5. Show Doctors\n");
        printf("6. Search Doctor\n");
        printf("7. Book Appointment\n");
        printf("8. Search Appointment\n");
        printf("9. Cancel Appointment\n");
        printf("10. Create Patient Bill\n");
        printf("11. Show All Bills\n");
        printf("0. Exit\n");

        printf("\nEnter Your Choice: ");
        scanf("%d", &choice);

        if (choice == 1)
        {
            registerPatient();
        }
        else if (choice == 2)
        {
            showPatients();
        }
        else if (choice == 3)
        {
            searchPatient();
        }
        else if (choice == 4)
        {
            updatePatient();
        }
        else if (choice == 5)
        {
            showDoctors();
        }
        else if (choice == 6)
        {
            searchDoctor();
        }
        else if (choice == 7)
        {
            bookAppointment();
        }
        else if (choice == 8)
        {
            searchAppointment();
        }
        else if (choice == 9)
        {
            cancelAppointment();
        }
        else if (choice == 10)
        {
            createBill();
        }
        else if (choice == 11)
        {
            showBills();
        }
        else if (choice == 0)
        {
            printf("\nThank You for Using Smart Hospital Management System!\n");
        }
        else
        {
            printf("\nInvalid Choice! Please Try Again.\n");
        }

    } while (choice != 0);

    return 0;
}
