#include <stdio.h>
#include <string.h>
int main()
{
	char name[50];
	int age,td;
    
	scanf("%s %d %d",name,&age,&td);

     if(age < 0)
    {
        printf("Invalid Age\n");
        return 0;
    }
    if(td < 0)
    {
        printf("Invalid Distance\n");
        return 0;
    }
    if(strlen(name) == 0)
    {
        printf("Empty Name\n");
        return 0;
    }
    
	printf("       BUS TICKET       \n");
	printf("Passenger Name : %s\n", name);
	printf("Age            : %d\n", age);
	printf("Distance       : %d km\n", td);
	float tp=td*3;
	if(age<5)
		printf("Free ticket");
	else if(age>60) {
		float d=tp*0.5;
		printf("Ticket Price=%.2f",(tp-d));
	}
	else
		printf("Ticket Price: %.2f",tp);


	return 0;
}