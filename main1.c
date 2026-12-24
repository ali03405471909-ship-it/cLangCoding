#include<stdio.h>
#include<stdlib.h>
#include<windows.h>
 // today task is to manage the color and then check the output color separtat and final to the Header
struct passenger
{
	int passenger_id;
	char name[30];
	char passport_no[30];
};
struct flight
{
	int flight_no;
	char from[30];
	char to[30];
	char date[30];
};
struct ticket
{
	int ticket_id;
	int passenger_id;
	int flight_no;
	int seat_no;
};
struct airport
{
	int airport_id;
	int flight_no;
};
struct allocation
{
	int allocation_id;
	int airport_id;
	int flight_no;
	int terminal_no;
	int gate_no;
};
struct space
{
    int space_id;
    int airport_id;
    int space_no;
    char status[20];
};
// PASSENGER MANAGEMENT SYSTEM

// this is use to add passenger
//void addpassenger(struct passenger p[],int index)
//{
//	printf("\nenter passenger name:");
//	scanf("%29s",p[index].name);
//	
//	printf("\nenter passenger id: ");
//	scanf("%d",&p[index].passenger_id);
//	
//	printf("\nenter passport id:");
//	scanf("%29s",p[index].passport_no);
//	
//	printf("passenger added succesfully!");
//}

void addpassenger(struct passenger p[], int index)
{
    SetConsoleTextAttribute(GetStdHandle(STD_OUTPUT_HANDLE), 10);
    p[index].passenger_id = index + 1;

    printf("\nEnter passenger name: ");
    scanf("%29s", p[index].name);

    printf("\nEnter passport ID: ");
    scanf("%29s", p[index].passport_no);

    SetConsoleTextAttribute(GetStdHandle(STD_OUTPUT_HANDLE), 11);
    
    printf("\nPassenger added successfully!");
    printf("\nYour Passenger ID is: %d", p[index].passenger_id);
    
    SetConsoleTextAttribute(GetStdHandle(STD_OUTPUT_HANDLE), 10);
}

// this is use to display passenger
void displaypassenger(struct passenger p[],int count)
{
    SetConsoleTextAttribute(GetStdHandle(STD_OUTPUT_HANDLE), 10);
	SetConsoleTextAttribute(GetStdHandle(STD_OUTPUT_HANDLE),11 );
	for(int i=0;i<count;i++)
	{
		printf("\n name:%s",p[i].name);
		printf("\n passport no:%s",p[i].passport_no);
	}
		SetConsoleTextAttribute(GetStdHandle(STD_OUTPUT_HANDLE),10 );
} 

//this is use to update passenger
void updatepassenger(struct passenger p[],int count)
{
    SetConsoleTextAttribute(GetStdHandle(STD_OUTPUT_HANDLE), 10);
	int id;
	printf("enter passenger id:");
	scanf("%d",&id);
	
	SetConsoleTextAttribute(GetStdHandle(STD_OUTPUT_HANDLE), 11);
	
	for(int i=0;i<count;i++)
	{
		if(p[i].passenger_id==id)
		{
			printf("update name:");
			scanf("%29s",p[i].name);
			
			printf("update succesfully");
			SetConsoleTextAttribute(GetStdHandle(STD_OUTPUT_HANDLE), 10);
			return;
		}
	    	
    }
	printf("passenger not found");
	SetConsoleTextAttribute(GetStdHandle(STD_OUTPUT_HANDLE), 10);
}
//this is use to delete passenger
void deletepassenger(struct passenger p[],int *count)
{
    SetConsoleTextAttribute(GetStdHandle(STD_OUTPUT_HANDLE), 10);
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
	SetConsoleTextAttribute(GetStdHandle(STD_OUTPUT_HANDLE), 11);
	printf("passenger not found");
}
//FLIGHT MANAGMENT SYSTEM

//this is use to add flight
void addflight(struct flight f[],int index)
{
    SetConsoleTextAttribute(GetStdHandle(STD_OUTPUT_HANDLE), 10);
	
	printf("\nenter flight no:");
	scanf("%d",&f[index].flight_no);
	
	printf("\n flight from: ");
	scanf("%29s",f[index].from);
	
	printf("\ne flight to :");
	scanf("%29s",f[index].to);
	
	printf("\n flight date :");
	scanf("%29s",f[index].date);
	
	printf("flight added succesfully!");
}
//This funchion is used to display flight
void displayflight (struct flight f[],int count)
{
    SetConsoleTextAttribute(GetStdHandle(STD_OUTPUT_HANDLE), 10);
    SetConsoleTextAttribute(GetStdHandle(STD_OUTPUT_HANDLE), 11);
	for(int i=0;i<count;i++)
	{
		printf("\n flight no:%d",f[i].flight_no);
		printf("\n flight from:%s",f[i].from);
		printf("\n flight to:%s",f[i].to);
		printf("\n flight date:%s",f[i].date);
	}
    SetConsoleTextAttribute(GetStdHandle(STD_OUTPUT_HANDLE), 10);
}
// this is the update funchion of update flight
void updateflight(struct flight f[],int count )
{
    SetConsoleTextAttribute(GetStdHandle(STD_OUTPUT_HANDLE), 10);
	int id;
	
	printf("enter flight id:");
	scanf("%d",&id);
	
	for(int i=0;i<count;i++)
	{
		if(f[i].flight_no==id)
		{
			printf("enter flight from:");
			scanf("%29s",f[i].from);
			
			printf("enter flight to:");
			scanf("%29s",f[i].to);
			
			printf("enter flight date:");
			scanf("%29s",f[i].date);
			
			printf("flight updated succesfully!");
			return;
		}
	}
	printf("record not found");
}
//This is the Delete funtion of the Delete Flight
void deleteflight(struct flight f[],int *count)
{
    SetConsoleTextAttribute(GetStdHandle(STD_OUTPUT_HANDLE), 10);
	int id;
	
	printf("enter passenger id:");
	scanf("%d",&id);
	
	for (int i=0;i<*count;i++)
	{
       if (f[i].flight_no==id)
       {
       	    for(int j=i;j<*count-1;j++)
        	{
       	        f[j]=f[j+1];	
	        }
	        (*count)--;
	        printf("passenger deleted succesfully!");
	        return;
	   }
	}
	printf("flight not found");
}//TICKET MANAGMENT SYSTEM

//this is used to add ticket
void addticket(struct ticket g[] ,int index)
{
    SetConsoleTextAttribute(GetStdHandle(STD_OUTPUT_HANDLE), 10);
	printf("\nenter ticker_no:");
	scanf("%d",&g[index].ticket_id);
	
	printf("\nenter passenger_id: ");
	scanf("%d",&g[index].passenger_id);
	
	printf("\nenter flight_no:");
	scanf("%d",&g[index].flight_no);
	
	printf("\nenter seat:");
	scanf("%d",&g[index].seat_no);
	
	SetConsoleTextAttribute(GetStdHandle(STD_OUTPUT_HANDLE), 11);
	printf("ticket added succesfully");
}
//this is used to display ticket

void displayticket(struct ticket g[], int count)
{
    SetConsoleTextAttribute(GetStdHandle(STD_OUTPUT_HANDLE), 10);
    SetConsoleTextAttribute(GetStdHandle(STD_OUTPUT_HANDLE), 11);
    if(count == 0)
    {
        printf("\nNo ticket record found!");
        return;
    }

    for(int i = 0; i < count; i++)
    {
        printf("\nTicket ID: %d", g[i].ticket_id);
        printf("\nPassenger ID: %d", g[i].passenger_id);
        printf("\nFlight No: %d", g[i].flight_no);
        printf("\nSeat No: %d", g[i].seat_no);
        printf("\n----------------------");
    }
    SetConsoleTextAttribute(GetStdHandle(STD_OUTPUT_HANDLE), 10);
}

//this is used for update ticket
void updateticket(struct ticket g[],int count)
{
    SetConsoleTextAttribute(GetStdHandle(STD_OUTPUT_HANDLE), 10);
	int id;
	
	printf("enter id:");
	scanf("%d",&id);
	
	for(int i=0;i<count;i++)
	{
		if(g[i].ticket_id==id)
		{
			printf("enter passenger id:");
			scanf("%d",&g[i].passenger_id);
			
			printf("enter flight no:");
			scanf("%d",&g[i].flight_no);
			
			printf("enter seat no:");
			scanf("%d",&g[i].seat_no);
			
			printf("ticket updated succesfyully!");
			break;
		}
	}
}
//this is used to delete ticket
void deleteticket(struct ticket g[],int *count)
{
    SetConsoleTextAttribute(GetStdHandle(STD_OUTPUT_HANDLE), 10);
	int id;
	
	printf("enter ticket id:");
	scanf("%d",&id);
	
	for(int i=0;i<*count;i++)
	{
		if(g[i].ticket_id==id)
		{
			for(int j=i;j<*count-1;j++)
			{
				g[j]=g[j+1];
			}
			(*count)--;
			printf("ticket updated succesfully");
			break;
		}
	}
    printf("record not found!");	
}
// AIRPORT MANAGMENT SYSTEM

//this is used to add airport flight
void addairport(struct airport h[],int index)
{
    SetConsoleTextAttribute(GetStdHandle(STD_OUTPUT_HANDLE), 10);
	printf("enter airport id:");
	scanf("%d",&h[index].airport_id);
	
	printf("enter flight no:");
	scanf("%d",&h[index].flight_no);
	
	printf("flight added succesfully");
}
//this is used to display airport flight
void displayairport(struct airport h[],int count)
{
    SetConsoleTextAttribute(GetStdHandle(STD_OUTPUT_HANDLE), 10);
    SetConsoleTextAttribute(GetStdHandle(STD_OUTPUT_HANDLE), 11);
	for(int i=0;i<count;i++)
	{
		printf("%d",h[i].airport_id);
		printf("\n%d",&h[i].flight_no);
	}
    SetConsoleTextAttribute(GetStdHandle(STD_OUTPUT_HANDLE), 10);
}
//this is used to update airport
void updateairport(struct airport h[],int count)
{
    SetConsoleTextAttribute(GetStdHandle(STD_OUTPUT_HANDLE), 10);
	int id;
	printf("enter airport id:");
	scanf("%d",&id);
	
	for(int i=0;i<count;i++)
	{
		if(h[i].airport_id==id)
		{
			printf("%d",h[i].airport_id);
			printf("%d",h[i].flight_no);
			
			printf("airport updated succesfully");
			break;
		}
	}
	printf("record not found!");
}
//this is used to delete airport
void deleteairport(struct airport h[],int *count)
{
    SetConsoleTextAttribute(GetStdHandle(STD_OUTPUT_HANDLE), 10);
	int id;
	
	printf("enter airport id:");
	scanf("%d",&id);
	
	for(int i=0;i<*count;i++)
	{
		if(h[i].airport_id==id)
		{
			for(int j=i;j<*count;j++)
			{
				h[j]=h[j+1];
			}
			(*count)--;
			printf("airport deleted succesfully");
			break;
		}
	}
	printf("record not found!");
}
//AIRPORT ALLOCATION SYSTEM

//this is used for airport allocation
void addallocation(struct allocation a[],int index)
{
    SetConsoleTextAttribute(GetStdHandle(STD_OUTPUT_HANDLE), 10);
	printf("enter allocation id:");
	scanf("%d",&a[index].allocation_id);
	
	printf("enter airport id:");
	scanf("%d",&a[index].airport_id);
	
	printf("enter flight no:");
	scanf("%d",&a[index].flight_no);
	
	printf("enter terminal no:");
	scanf("%d",&a[index].terminal_no);
	
	printf("enter gate no:");
	scanf("%d",&a[index].gate_no);
	
}
//this is for to display allocation
void displayallocation(struct allocation a[], int count)
{
    SetConsoleTextAttribute(GetStdHandle(STD_OUTPUT_HANDLE), 10);
    SetConsoleTextAttribute(GetStdHandle(STD_OUTPUT_HANDLE), 11);
    if(count == 0)
    {
        printf("\nNo allocation record found!\n");
        return;
    }

    for(int i = 0; i < count; i++)
    {
        printf("\nallocation ID: %d", a[i].allocation_id);
        printf("\nairport ID: %d", a[i].airport_id);
        printf("\nflight Number: %d", a[i].flight_no);
        printf("\nterminal Number: %d", a[i].terminal_no);
        printf("\ngate Number: %d", a[i].gate_no);

        printf("\n-------------------------\n");
    }
    SetConsoleTextAttribute(GetStdHandle(STD_OUTPUT_HANDLE), 10);
}
// this is for to update airport allocation
void updateallocation(struct allocation a[], int count)
{
    SetConsoleTextAttribute(GetStdHandle(STD_OUTPUT_HANDLE), 10);
    int id;
    int found = 0;

    printf("\nenter allocation ID to update: ");
    scanf("%d", &id);

    for(int i = 0; i < count; i++)
    {
        if(a[i].allocation_id == id)
        {
            printf("\nenter new airport ID: ");
            scanf("%d", &a[i].airport_id);

            printf("enter new flight number: ");
            scanf("%d", &a[i].flight_no);

            printf("enter new terminal number: ");
            scanf("%d", &a[i].terminal_no);

            printf("enter new gate number: ");
            scanf("%d", &a[i].gate_no);

            printf("\nallocation updated successfully!\n");

            found = 1;
            break;
        }
    }

    if(found == 0)
    {
        printf("\nallocation record not found!\n");
    }
}
//this is for to delete airport allocation
void deleteallocation(struct allocation a[], int *count)
{
    SetConsoleTextAttribute(GetStdHandle(STD_OUTPUT_HANDLE), 10);
    int id;
    int found = 0;

    printf("\nenter allocation ID to delete: ");
    scanf("%d", &id);

    for(int i = 0; i < *count; i++)
    {
        if(a[i].allocation_id == id)
        {
            for(int j = i; j < *count - 1; j++)
            {
                a[j] = a[j + 1];
            }

            (*count)--;

            printf("\nallocation deleted successfully!\n");

            found = 1;
            break;
        }
    }

    if(found == 0)
    {
        printf("\nallocation record not found!\n");
    }
}
// SPACE SETTING SYSTEM

// this is for to add space 
void addspace(struct space s[], int index)
{
    SetConsoleTextAttribute(GetStdHandle(STD_OUTPUT_HANDLE), 10);
    printf("\nenter space ID: ");
    scanf("%d", &s[index].space_id);

    printf("enter airport ID: ");
    scanf("%d", &s[index].airport_id);

    printf("enter space number: ");
    scanf("%d", &s[index].space_no);

    printf("enter space status: ");
    scanf("%19s", s[index].status);

    printf("\nSpace added successfully!\n");
}
//this is for to display space station
void displayspace(struct space s[], int count)
{
    SetConsoleTextAttribute(GetStdHandle(STD_OUTPUT_HANDLE), 10);
    SetConsoleTextAttribute(GetStdHandle(STD_OUTPUT_HANDLE), 11);
    if(count == 0)
    {
        printf("\nNo space record found!");
        return;
    }

    for(int i = 0; i < count; i++)
    {
        printf("\nspace ID: %d", s[i].space_id);
        printf("\nairport ID: %d", s[i].airport_id);
        printf("\nspace Number: %d", s[i].space_no);
        printf("\nspace Status: %s", s[i].status);

        printf("\n----------------------\n");
    }
    SetConsoleTextAttribute(GetStdHandle(STD_OUTPUT_HANDLE), 10);
}
// this is for to update space station
void updatespace(struct space s[], int count)
{
    SetConsoleTextAttribute(GetStdHandle(STD_OUTPUT_HANDLE), 10);
    int id;
    int found = 0;

    printf("\nEnter space ID to update: ");
    scanf("%d", &id);

    for(int i = 0; i < count; i++)
    {
        if(s[i].space_id == id)
        {
            printf("\nEnter new airport ID: ");
            scanf("%d", &s[i].airport_id);

            printf("Enter new space number: ");
            scanf("%d", &s[i].space_no);

            printf("Enter new status: ");
            scanf("%19s", s[i].status);

            printf("\nSpace updated successfully!");

            found = 1;
            break;
        }
    }

    if(found == 0)
    {
        printf("\nSpace record not found!");
    }
}
//this is for to delete space station
void deletespace(struct space s[], int *count)
{
    SetConsoleTextAttribute(GetStdHandle(STD_OUTPUT_HANDLE), 10);
    int id;
    int found = 0;

    printf("\nEnter space ID to delete: ");
    scanf("%d", &id);

    for(int i = 0; i < *count; i++)
    {
        if(s[i].space_id == id)
        {
            for(int j = i; j < *count - 1; j++)
            {
                s[j] = s[j + 1];
            }

            (*count)--;

            printf("\nSpace deleted successfully!");

            found = 1;
            break;
        }
    }

    if(found == 0)
    {
        printf("\nSpace record not found!");
    }
}
// FOR MAIN MENU OF PROGRAM
void showmenu()
{
	printf("\n1. Passenger Management");
    printf("\n2. Flight Management");
    printf("\n3. Ticket Management");
    printf("\n4. Airport Management ");
    printf("\n5. Airport Allocation");
    printf("\n6. Space Setting");
    printf("\n0. Exit");
}

// MAIN FUNCHION

int main()
{
    int passengercount = 0;
    int flightcount = 0;
    int ticketcount = 0;
    int allocationcount = 0;
    int spacecount = 0;

    struct passenger passengers[100];
    struct flight flights[100];
    struct ticket tickets[100];
    struct allocation allocations[100];
    struct space spaces[100];

    int choice = 1;
    int subchoice;

    while(choice != 0)
    {
        SetConsoleTextAttribute(GetStdHandle(STD_OUTPUT_HANDLE), 1);
    	
		printf("\t*******************************************************************  \n");
    	printf("\t*                                                          		*  \n");
		printf("\t*       SSSS  K   K  Y   Y  RRRR   OOO   U   U  TTTTT EEEEE		*  \n");
		printf("\t*      S      K  K    Y Y   R   R O   O  U   U    T   E    		*  \n");
		printf("\t*       SSS   KKK      Y    RRRR  O   O  U   U    T   EEEE 		*  \n");
		printf("\t*          S  K  K     Y    R R   O   O  U   U    T   E    		*  \n");
		printf("\t*      SSSS   K   K    Y    R  RR  OOO   UUUUU    T   EEEEE		*  \n");
		printf("\t*                                                          		*  \n");
		printf("\t*                                                                 *  \n");
		printf("\t*                                                          		*  \n");
		printf("\t*******************************************************************  \n");

        SetConsoleTextAttribute(GetStdHandle(STD_OUTPUT_HANDLE), 10);
        
        printf("\n1. Passenger Management");
        printf("\n2. Flight Management");
        printf("\n3. Ticket Management");
        printf("\n4. Airport Allocation");
        printf("\n5. Space Station");
        printf("\n0. Exit");

        printf("\n\nEnter your choice: ");
        scanf("%d", &choice);

        switch(choice)
        {
            // PASSENGER MANAGEMENT

            case 1:
            	system("cls");

                subchoice = 1;

                while(subchoice != 0)
                {
                    SetConsoleTextAttribute(GetStdHandle(STD_OUTPUT_HANDLE), 10);
                    printf("\n\n===== PASSENGER MANAGEMENT =====");

                    printf("\n1. Add Passenger");
                    printf("\n2. Display Passenger");
                    printf("\n3. Update Passenger");
                    printf("\n4. Delete Passenger");
                    printf("\n0. Back to Main Menu");

                    printf("\nEnter your choice: ");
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
                                printf("\nArray is full!");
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
                            printf("\nReturning to Main Menu...");
                            system("cls");
                            break;

                        default:
                            printf("\nInvalid choice!");
                    }
                }
                break;


            // FLIGHT MANAGEMENT

            case 2:
            	system("cls");

                subchoice = 1;

                while(subchoice != 0)
                {
                    SetConsoleTextAttribute(GetStdHandle(STD_OUTPUT_HANDLE), 10);
                    printf("\n\n===== FLIGHT MANAGEMENT =====");

                    printf("\n1. Add Flight");
                    printf("\n2. Display Flight");
                    printf("\n3. Update Flight");
                    printf("\n4. Delete Flight");
                    printf("\n0. Back to Main Menu");

                    printf("\nEnter your choice: ");
                    scanf("%d", &subchoice);

                    switch(subchoice)
                    {
                        case 1:
                            if(flightcount < 100)
                            {
                                addflight(flights, flightcount);
                                flightcount++;
                            }
                            else
                            {
                                printf("\nArray is full!");
                            }
                            break;

                        case 2:
                            displayflight(flights, flightcount);
                            break;

                        case 3:
                            updateflight(flights, flightcount);
                            break;

                        case 4:
                            deleteflight(flights, &flightcount);
                            break;

                        case 0:
                            printf("\nReturning to Main Menu...");
                            system("cls");
                            break;

                        default:
                            printf("\nInvalid choice!");
                    }
                }
                break;


            // TICKET MANAGEMENT

            case 3:
            	system("cls");

                subchoice = 1;

                while(subchoice != 0)
                {
                    SetConsoleTextAttribute(GetStdHandle(STD_OUTPUT_HANDLE), 10);
                    printf("\n\n===== TICKET MANAGEMENT =====");

                    printf("\n1. Add Ticket");
                    printf("\n2. Display Ticket");
                    printf("\n3. Update Ticket");
                    printf("\n4. Delete Ticket");
                    printf("\n0. Back to Main Menu");

                    printf("\nEnter your choice: ");
                    scanf("%d", &subchoice);

                    switch(subchoice)
                    {
                        case 1:
                            if(ticketcount < 100)
                            {
                                addticket(tickets, ticketcount);
                                ticketcount++;
                            }
                            else
                            {
                                printf("\nArray is full!");
                            }
                            break;

                        case 2:
                            displayticket(tickets, ticketcount);
                            break;

                        case 3:
                            updateticket(tickets, ticketcount);
                            break;

                        case 4:
                            deleteticket(tickets, &ticketcount);
                            break;

                        case 0:
                            printf("\nReturning to Main Menu...");
                            system("cls");
                            break;

                        default:
                            printf("\nInvalid choice!");
                    }
                }
                break;


            // AIRPORT ALLOCATION

            case 4:
            	system("cls");

                subchoice = 1;

                while(subchoice != 0)
                {
                    SetConsoleTextAttribute(GetStdHandle(STD_OUTPUT_HANDLE), 10);
                    printf("\n\n===== AIRPORT ALLOCATION =====");

                    printf("\n1. Add Allocation");
                    printf("\n2. Display Allocation");
                    printf("\n3. Update Allocation");
                    printf("\n4. Delete Allocation");
                    printf("\n0. Back to Main Menu");

                    printf("\nEnter your choice: ");
                    scanf("%d", &subchoice);

                    switch(subchoice)
                    {
                        case 1:
                            if(allocationcount < 100)
                            {
                                addallocation(allocations, allocationcount);
                                allocationcount++;
                            }
                            else
                            {
                                printf("\nArray is full!");
                            }
                            break;

                        case 2:
                            displayallocation(allocations, allocationcount);
                            break;

                        case 3:
                            updateallocation(allocations, allocationcount);
                            break;

                        case 4:
                            deleteallocation(allocations, &allocationcount);
                            break;

                        case 0:
                            printf("\nReturning to Main Menu...");
                            system("cls");
                            break;

                        default:
                            printf("\nInvalid choice!");
                    }
                }
                break;


            // SPACE STATION

            case 5:
            	system("cls");

                subchoice = 1;

                while(subchoice != 0)
                {
                    SetConsoleTextAttribute(GetStdHandle(STD_OUTPUT_HANDLE), 10);
                    printf("\n\n===== SPACE STATION =====");

                    printf("\n1. Add Space");
                    printf("\n2. Display Space");
                    printf("\n3. Update Space");
                    printf("\n4. Delete Space");
                    printf("\n0. Back to Main Menu");

                    printf("\nEnter your choice: ");
                    scanf("%d", &subchoice);

                    switch(subchoice)
                    {
                        case 1:
                            if(spacecount < 100)
                            {
                                addspace(spaces, spacecount);
                                spacecount++;
                            }
                            else
                            {
                                printf("\nArray is full!");
                            }
                            break;

                        case 2:
                            displayspace(spaces, spacecount);
                            break;

                        case 3:
                            updatespace(spaces, spacecount);
                            break;

                        case 4:
                            deletespace(spaces, &spacecount);
                            break;

                        case 0:
                            printf("\nReturning to Main Menu...");
                            system("cls");
                            break;

                        default:
                            printf("\nInvalid choice!");
                    }
                }
                break;
        }
    }
    return 0;
}
	
		
		
	
		
	
	