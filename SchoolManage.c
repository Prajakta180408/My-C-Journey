#include <stdio.h>
#include <string.h>

/*check function prototypes
add details = done
display = done
find by roll no, name and course = done
update by roll no, name and course = done
delete by roll no and course = done
*/

typedef struct{
    char name[50];
    int rollNo;
    char course[50];
}Student;

void addStudent(int *n, Student students[]);
void displayStudent(int n, Student students[]);
int findStudent(int n, Student students[]);
void updatestudent(int n, Student students[]);
void deleteStudent(int *n, Student students[]);

int main(){
    int choice = 0;
    int n;
    Student students[50];

    printf("==** School Management System **==\n");

    do{
        printf("\nSelect an Option\n");
        printf("\n1. Add Students\n");
        printf("2. Display Students\n");
        printf("3. Find Student\n");
        printf("4. Update Student\n");
        printf("5. Delete Student\n");
        printf("6. Exit\n");
        printf("Enter Your Choice: ");
        scanf("%d", &choice);

        switch(choice){
            case 1:
                addStudent(&n, students);
                break;
            case 2:
                displayStudent(n, students);
                break;
            case 3:

                int found = findStudent(n, students);
                if(found == -1){
                    printf("Student/s Not found!\n");
                }
                else{
                    printf("Details: %d. %s, course = %s\n", students[found].rollNo, students[found].name, students[found].course);
                }
                break;
            case 4:
                updatestudent(n, students);
                break;
            case 5:
                deleteStudent(&n, students);
                break;
            case 6:
                printf("Thank You for using School Management System!!");
                break;
            default:
                printf("INVALID!! Choose an option from 1-6!!\n");
                break;
        }

    }while(choice != 6);

    return 0;
}

void addStudent(int *n, Student students[]){

    printf("\nNo. of students to enter: ");
    scanf("%d", n);

    while(getchar() != '\n');

    for(int i = 0; i < *n; i++){

        printf("\nEnter name of student %d: ", i + 1);
        fgets(students[i].name, sizeof(students[i].name), stdin);
        students[i].name[strcspn(students[i].name, "\n")] = '\0';

        printf("Enter roll no.: ");
        scanf("%d", &students[i].rollNo);

        while(getchar() != '\n');

        printf("Enter course name: ");
        fgets(students[i].course, sizeof(students[i].course), stdin);
        students[i].course[strcspn(students[i].course, "\n")] = '\0';

    }

}

void displayStudent(int n, Student students[]){

    printf("\n");

    for(int i = 0; i < n; i++){

        printf("Student %d: %d. %s, course = %s\n", i+1, students[i].rollNo, students[i].name, students[i].course);
    }
}

int findStudent(int n, Student students[]){

    int find;
    char searchName[50];
    int searchRollno;
    char searchCourse[50];

    printf("\nChoose the method of search\n");
    printf("1. Name\n");
    printf("2. Roll No.\n");
    printf("3. Course\n");
    printf("Enter choice: ");
    scanf("%d", &find);
    while(getchar() != '\n');

    switch(find){
        case 1:
            printf("Enter Name: ");
            fgets(searchName, sizeof(searchName), stdin);
            searchName[strcspn(searchName, "\n")] = '\0';

            for (int i = 0; i < n; i++){
                if(strcmp(students[i].name, searchName) == 0){
                    return i;
                }
            }
            break;
        case 2:
            printf("Enter the roll no.: ");
            scanf("%d", &searchRollno);
            
            for (int i = 0; i < n; i++){
                if(students[i].rollNo == searchRollno){
                    return i;
                }
            }
            break;
        case 3:
            printf("Enter the Course: ");
            fgets(searchCourse, sizeof(searchCourse), stdin);
            searchCourse[strcspn(searchCourse, "\n")] = '\0';

            for (int i = 0; i < n; i++){
                if(strcmp(students[i].course, searchCourse) == 0){
                    return i;
                }
            }
            break;
        default:
            printf("INVALID! Please choose from the above options and try AGAIN.\n");
            break;
    }
    return -1;
}

void updatestudent(int n, Student students[]){

    int update = 0;
    int num = 0;
    char newName[50];
    int newRollno;
    char newCourse[50];
    
    printf("Enter Roll no. of the student to update details: ");
    scanf("%d", &num);
    while(getchar() != '\n');

    printf("\nChoose detail to change: \n");
    printf("1. Name\n");
    printf("2. Roll No.\n");
    printf("3. Course\n");
    printf("Enter choice: ");
    scanf("%d", &update);
    while(getchar() != '\n');

    int found = -1;
    for (int i = 0; i < n; i++) {
        if (students[i].rollNo == num) {
            found = i;
            break;
        }
    }

    if (found == -1) {
        printf("Student not found!\n");
    }
    else {
        switch(update){
            case 1:
                printf("Enter the new name: ");
                fgets(newName, sizeof(newName), stdin);
                newName[strcspn(newName, "\n")] = '\0';
                strcpy(students[found].name, newName);

                printf("Updated Successfully!!\n");
                break;
            case 2:
                printf("Enter the new Roll no: ");
                scanf("%d", &newRollno);
                students[found].rollNo = newRollno;

                printf("Updated Successfully!!\n");
                break;
            case 3:
                printf("Enter the new course: ");
                fgets(newCourse, sizeof(newCourse), stdin);
                newCourse[strcspn(newCourse, "\n")] = '\0';
                strcpy(students[found].course, newCourse);

                printf("Updated Successfully!!\n");
                break;
            default:
                printf("INVALID! Update failed!\nPlease choose from the above options and try AGAIN.\n");
                    break;
        }
    }

}

void deleteStudent(int *n, Student students[]){

    int delete = 0;
    int delr;
    char delc[50];
    int found = -1;

    printf("\nChoose how to delete the details: \n");
    printf("1. By Roll No.\n");
    printf("2. By Course\n");
    printf("Enter choice: ");
    scanf("%d", &delete);
    while(getchar() != '\n');

    switch(delete){
        case 1:
            printf("Enter Roll no.: ");
            scanf("%d", &delr);
            while(getchar() != '\n');

            for (int i = 0; i < *n; i++) {
                if (students[i].rollNo == delr) {
                    found = i;
                    for(int j = found; j < *n - 1; j++){
                        students[j] = students[j + 1];
                    }
                    (*n)--;
                }
            }
            printf("Deleted Successfully!!\n");
            break;
        case 2:
            printf("Enter Course.: ");
            fgets(delc, sizeof(delc), stdin);
            delc[strcspn(delc, "\n")] = '\0';

            for (int i = 0; i < *n; i++) {
                if (strcmp(students[i].course, delc) == 0) {
                    found = i;
                    for(int j = found; j < *n - 1; j++){
                        students[j] = students[j + 1];
                    }
                    (*n)--;
                }
            }
            printf("Deleted Successfully!!\n");
            break;
        default:
            printf("Choose a valid choice and try AGAIN!");
            break;
    }
}
