/*PROJECT 05 / STUDENT 05
Patient Record Register
Student name: ____________________ Roll no.: __________
Objective
Maintain basic patient registration details.
Data to store
Patient id, name, age, phone, complaint.
Required features
1. Register patients.
2. List records.
3. Search by ID.
4. Edit details.
5. Delete a record.
C concepts practiced
Variables, conditions, loops, functions, arrays, strings and structures.
Validation and limits
Check menu choices and input conversion. Use at most 50 records and reject duplicate IDs. Reject
invalid values and keep the program running after an input error. Apply the input and numerical rules on
page 3*/

#include <stdio.h>
struct patient{
	int id;
	char name[20];
	int age;
	int phone;
	char complaint[100];
}p;

int Register();
int list_record();
int search_by_id(int pid);
int edit_details(int pid);
int delete_record();
int showmenu();
int main()
	{
		int choice,pid;
		menu:
			showmenu();
			printf("Enter your choice:");
			scanf("%d",&choice);
			switch(choice){
				case 1:
					Register();
					goto menu;
				case 2:
					list_record();
					goto menu;
				case 3:	
							
					printf("Enter the id of patient: ");
					scanf("%d",&pid);
					printf("\n");
						search_by_id(pid);
				
					goto menu;
				case 4:
					printf("Enter a patient id whose you want to edit data:");
					scanf("%d",&pid);
					edit_details(pid);
					goto menu;
				default:
				printf("Invalid data entered");
			}
			
	return 0;
		
	}
	int Register()
	{
		FILE *fp;
		fp=fopen("patient.txt","a");
			printf("Enter the id of patient \n");
			scanf("%d",&p.id);
			printf("Enter the name of patient \n");
			scanf("%s",p.name);
			printf("Enter the age of patient \n");
			scanf("%d",&p.age);
			printf("enter the phone number of patient \n");
			scanf("%d",&p.phone);
			printf("Enter the complaint of the patient\n");
			scanf("%s",p.complaint);
			fprintf(fp,"%d	%s	%d	%d	%s\n",p.id,p.name,p.age,p.phone,p.complaint);
			
			
		
		printf("Sucessfull  patients data register\n");
		fclose(fp);
		
		
		
	}
	int list_record()
	{
		FILE *fp;
		fp=fopen("patient.txt","r");
			printf("The list of patient are:\n");
		while(fscanf(fp,"%d	%s	%d	%d	%s\n",&p.id,p.name,&p.age,&p.phone,p.complaint)==5){
			printf("%d	%s	%d	%d	%s\n",p.id,p.name,p.age,p.phone,p.complaint);
			
		}
		fclose(fp);
		
		
	}
	int search_by_id(int pid)
	{
		FILE *fp;
		fp=fopen("patient.txt","r");
		int count=0;
		struct patient p;
		while(fscanf(fp,"%d	%s	%d	%d	%s\n",&p.id,p.name,&p.age,&p.phone,p.complaint)==5)
		{
			if(pid==p.id){
			
			printf("%d	%s	%d	%d	%s\n",p.id,p.name,p.age,p.phone,p.complaint);
			count ++;			
			}
			if(count==0){
				printf("Patient does not found\n");
				
			}
			
		
		
		}
			
	}
	
int edit_details(int pid)
	
	{
		FILE *fp,*temp;
		struct patient p;
		fp=fopen("patient.txt","r");
		temp=fopen("edit.txt","w");
		while(fscanf(fp,"%d	%s	%d	%d	%s\n",&p.id,p.name,&p.age,&p.phone,p.complaint)==5){
			if(pid==p.id){
			printf("Enter the id of patient \n");
			scanf("%d",&p.id);
			printf("Enter the name of patient \n");
			scanf("%s",p.name);
			printf("Enter the age of patient \n");
			scanf("%d",&p.age);
			printf("enter the phone number of patient \n");
			scanf("%d",&p.phone);
			printf("Enter the complaint of the patient\n");
			scanf("%s",p.complaint);
			fprintf(temp,"%d	%s	%d	%d	%s\n",p.id,p.name,p.age,p.phone,p.complaint);
			}
		}
			printf("Saved changed\n");
			fclose(fp);
			fclose(temp);
			remove("patient.txt");
			rename("edit.txt","patient.txt");	
	}

	int showmenu()
	{
		printf("Enter 1 for  register patients.\n");	
		printf("Enter 2 for see the list of records.\n");
		printf("Enter 3 for search patient details.\n");
		printf("Enter 4 for edit details.\n");
	
	}
	
	
	
	
	
	
	
	
	
	
	
	
	
