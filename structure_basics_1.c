#include<stdio.h>
#include<string.h>
struct student
{
	char name[40];
	int rollno;
	float marks;
};
int main()
{
	struct student s1;
	strcpy(s1.name,"Saathvik");
	s1.rollno=104;
	s1.marks=99.9;
	printf("Name = %s",s1.name);
	printf("\nRoll-no= %d\nMarks = %.1f",s1.rollno,s1.marks);
	printf("\nEnd of prg.");
}



/*
ERRORS IN THE ORIGINAL PROGRAM:
1. Missing semicolon (;) after the structure declaration.
2. Direct string assignment to character array
   (s1.name = "Saathvik") is not allowed in C.
3. Use strcpy() to copy a string into a character array.
4. Include <string.h> header file to use strcpy().

IMPORTANT POINTS:
1. A structure is a user-defined data type in C.
2. The struct keyword is used to declare a structure.
3. The structure name is student.
4. The structure contains three members:
   - name (character array)
   - rollno (integer)
   - marks (float)
5. s1 is a structure variable.
6. The dot (.) operator is used to access structure members.
7. strcpy() is used to copy a string into a character array.
8. printf() is used to display the structure members.
9. return 0 indicates successful program execution.

CONCLUSION:
This program demonstrates how to declare a structure,
initialize its members and display student details.
*/



