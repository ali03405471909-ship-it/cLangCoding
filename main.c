//First Attempt Code 
#include<stdio.h>

struct passenger
{
	int passenger_id;
	char name[30];
	char passport_no[30];
};
// PASSENGER MANAGEMENT SYSTEM

// this is use to add passenger
void addpassenger(struct passenger p[],int index)
{
	printf("\nenter passenger name:");
	scanf("%29s",p[index].name);
	
	printf("\nenter passenger id: ");
	scanf("%d",&p[index].passenger_id);
	
	printf("\nenter passport id:");
	scanf("%29s",p[index].passport_no);
	
	printf("passenger added succesfully!");
}

// this is use to display passenger
void displaypassenger(struct passenger p[],int count)
{
	for(int i=0;i<count;i++)
	{
		printf("\n passenger:%d",p[i].passenger_id);
		printf("\n name:%s",p[i].name);
		printf("\n passenger:%s",p[i].passport_no);
	}
}
//this is use to update passenger
void updatepassenger(struct passenger p[],int count)
{
	int id;
	printf("enter passenger id:");
	scanf("%d",&id);
	
	for(int i=0;i<count;i++)
	{
		if(p[i].passenger_id==id)
		{
			printf("update name:");
			scanf("%29s",p[i].name);
			
			printf("update succesfully");
			return;
		}
	}
	printf("passenger not found");
}
//this is use to delete passenger
void deletepassenger(struct passenger p[],int *count)
{
	int id;
	
	printf("enter pessenger id:");
	scanf("%d",&id);
	
	for(int i=0;i<*count;i++)
	{
		if (p[i].passenger_id==id)
		{
			for (int j=i;j<*count-1;j++)
			{
				p[j]=p[j+1];
			}
			(*count)--;
			printf("passenger deleted succesfully");
			return;
		}
	}
	printf("passenger not found");
}
int main()
{
    int passengercount = 0;
    
    struct passenger passengers[100];
    int choice = 1;

    while(choice != 0)
    {
        printf("\nEnter your choice: ");
        scanf("%d", &choice);

        switch(choice)
        {
            // PASSENGER MANAGEMENT
            case 1:
            {
                int subchoice = 1;

                while(subchoice != 0)
                {
                    printf("\n--- PASSENGER MANAGEMENT ---");
                    printf("\n1. ADD PASSENGER");
                    printf("\n2. DISPLAY PASSENGER");
                    printf("\n3. UPDATE PASSENGER");
                    printf("\n4. DELETE PASSENGER");
                    printf("\n0. BACK");

                    printf("\nEnter choice: ");
                    scanf("%d", &subchoice);

                    switch(subchoice)
                    {
                        case 1:
                            if(passengercount < 100)
                            {
                                addpassenger(passengers, passengercount);
                                passengercount++;
                            }
                            else
                            {
                                printf("Passenger list is full!");
                            }
                            break;

                        case 2:
                            displaypassenger(passengers, passengercount);
                            break;

                        case 3:
                            updatepassenger(passengers, passengercount);
                            break;

                        case 4:
                            deletepassenger(passengers, &passengercount);
                            break;

                        case 0:
                            printf("Back to Main Menu");
                            break;

                        default:
                            printf("Invalid choice!");
                            break;
                    }
                }
                
            }
        }
        return 0;
    }
} 
