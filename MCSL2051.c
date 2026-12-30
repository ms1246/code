#include <stdio.h>

#define MAX 256

struct Employee
{
    int id;
    char name[50];
    char department[30];
    float salary;
    char position[30];
    char dateOfJoining[15];
};

struct Employee emp[MAX];
int count = 0;

int searchEmployee(int id)
{
    int i;

    for (i = 0; i < count; i++)
    {
        if (emp[i].id == id)
            return i;
    }

    return -1;
}

void addEmployee()
{

    int id;

    if (count >= MAX)
    {
        printf("Database is full\n");
        return;
    }

    printf("\nEnter Employee ID: ");
    scanf("%d", &id);

    if (searchEmployee(id) != -1)
    {
        printf("\nEmployee ID already exists!\n");
        return;
    }
    emp[count].id = id;

    printf("Enter Employee Name: ");
    scanf(" %49[^\n]", emp[count].name);

    printf("Enter Department Name: ");
    scanf(" %29[^\n]", emp[count].department);

    printf("Enter Salary: ");
    scanf("%f", &emp[count].salary);

    printf("Enter Position: ");
    scanf(" %29[^\n]", emp[count].position);

    printf("Enter Date of Joining (DD/MM/YYYY): ");
    scanf(" %14s", emp[count].dateOfJoining);

    count++;

    printf("\nEmployee record created successfully!\n");
}

void listAllEmployees()
{
    int i;

    if (count == 0)
    {
        printf("\nNo employee records found!\n");
        return;
    }

    for (i = 0; i < count; i++)
    {
        printf("\n\nEmployee ID     : %d\n", emp[i].id);
        printf("Employee Name   : %s\n", emp[i].name);
        printf("Department      : %s\n", emp[i].department);
        printf("Salary          : %.2f\n", emp[i].salary);
        printf("Position        : %s\n", emp[i].position);
        printf("Date of Joining : %s\n\n", emp[i].dateOfJoining);
    }
}

void modifyEmployee()
{
    int id, index;

    printf("\nEnter Employee ID to modify: ");
    scanf("%d", &id);

    index = searchEmployee(id);

    if (index == -1)
    {
        printf("\nEmployee record not found!\n");
        return;
    }

    printf("\nEnter New Employee Details:\n");

    printf("Enter Employee Name: ");
    scanf(" %49[^\n]", emp[index].name);

    printf("Enter Department Name: ");
    scanf(" %29[^\n]", emp[index].department);

    printf("Enter Salary: ");
    scanf("%f", &emp[index].salary);

    printf("Enter Position: ");
    scanf(" %29[^\n]", emp[index].position);

    printf("Enter Date of Joining: ");
    scanf(" %14s", emp[index].dateOfJoining);

    printf("\nEmployee record updated successfully!\n");
}

void deleteEmployee()
{
    int id, index, i;

    printf("\nEnter Employee ID to delete: ");
    scanf("%d", &id);

    index = searchEmployee(id);

    if (index == -1)
    {
        printf("\nEmployee record not found!\n");
        return;
    }

    for (i = index; i < count - 1; i++)
    {
        emp[i] = emp[i + 1];
    }

    count--;

    printf("\nEmployee record deleted successfully!\n");
}

int main(void)
{
    int choice;

    do
    {
        printf("Employee Manager\n");
        printf("1 - Add new Employee\n");
        printf("2 - List all Employees\n");
        printf("3 - Modify an Employee record\n");
        printf("4 - Delete an Employee\n");
        printf("5 - Exit\n");
        printf("> ");
        scanf("%d", &choice);

        switch (choice)
        {
        case 1:
        {
            addEmployee();
            break;
        }
        case 2:
        {
            listAllEmployees();
            break;
        }
        case 3:
        {
            modifyEmployee();
            break;
        }
        case 4:
        {
            deleteEmployee();
            break;
        }
        case 5:
        {
            printf("Exiting the application\n");
            break;
        }

        default:
            printf("Unknown Command\n");
            break;
        }
    } while (choice != 5);

    return 0;
}