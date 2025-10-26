#include<stdio.h>
#include<stdlib.h>
#include <windows.h>
#include <Mmsystem.h>
#include <conio.h>
#include <string.h>

void login(void);
void menu(void);
void sprint(void);
void relayrace(void);
void archery(void);
void wrestling(void);
void taekwondo(void);
void javelinthrow(void);
void discusthrow(void);
void swim(void);
void anthem(char name[]);

int counter = 1;

void login(void)
{
	//username & password
	char ch,i;
	char username[30],pswd[10];
	printf("Enter the Username:");
	gets(username);
	printf("Enter the Password:");
	while((ch = _getch())!=13)
	{
		pswd[i] = ch;
		i++;
		printf("*");
	}
	pswd[i] = '\0';
	if(strcmp(username,"vivek")==0&&strcmp(pswd,"1234")==0)
	{
		system("cls");
		menu();
	}
	else if(counter==3)
	{
		system("cls");
		printf("\nProgram have been Locked...\nPlease contact the developer for more details...\n\n");
		exit(0);
	}
	else
	{
		system("cls");
		counter++;
		printf("\n\n\n---------WRONG USERNAME or PASSWORD---------\n\n\n");
		printf("%d attempts left\n\n\n",4-counter);
		login();
	}
	
}
void menu(void)
{
	int game,i;
	printf("    *****    \t***        ***     ***\t****          ****\t********  \t***\t   ****** \t ******* \n");
	printf("  ***   ***  \t***         ***   *** \t*****        *****\t********* \t***\t ***   ***\t***   ***\n");
	printf(" ***     *** \t***          *** ***  \t******      ******\t***    ***\t***\t***       \t  ***    \n");
	printf("***       ***\t***           *****   \t*** ***    *** ***\t***    ***\t***\t***       \t   ***   \n");
	printf("***       ***\t***            ***    \t***  ***  ***  ***\t********* \t***\t***       \t    ***  \n");
	printf(" ***     *** \t***            ***    \t***   ******   ***\t*******   \t***\t***       \t     *** \n");
	printf("  ***   ***  \t***********    ***    \t***    ****    ***\t***       \t***\t ***   ***\t***   ***\n");
	printf("     ****    \t***********    ***    \t***     **     ***\t***       \t***\t   ****** \t ******  \n");
	for(i=0;i<4;i++)
		printf("\n");
	printf("\t\t\t\t*********** \t  ********  \t*********** \t*********** \n");
	printf("\t\t\t\t ***********\t ********** \t ***********\t ***********\n");
	printf("\t\t\t\t         ***\t***      ***\t         ***\t         ***\n");
	printf("\t\t\t\t         ***\t***      ***\t         ***\t         ***\n");
	printf("\t\t\t\t************\t***      ***\t************\t ***********\n");
	printf("\t\t\t\t************\t***      ***\t************\t ***********\n");
	printf("\t\t\t\t***         \t***      ***\t***         \t         ***\n");
	printf("\t\t\t\t***         \t***      ***\t***         \t         ***\n");
	printf("\t\t\t\t*********** \t ********** \t*********** \t ***********\n");
	printf("\t\t\t\t ***********\t  ********  \t ***********\t*********** \n");
	for(i=0;i<6;i++)
		printf("\n");
	printf("Press any key to conitnue...");
	getch();
	system("cls");
	idk:
	printf("\nSelect your desired game to make the judgement...\n");
	printf("1. Sprinting.\n");
	printf("2. Relay race.\n");
	printf("3. Archery.\n");
	printf("4. Wrestling.\n");
	printf("5. Taekwondo.\n");
	printf("6. Javelin throw.\n");
	printf("7. Discus throw.\n");
	printf("8. Swimming.\n");
	scanf("%d",&game);
	system("cls");
	switch(game)
	{
		case 1:sprint();
				break;
		case 2:relayrace();
				break;
		case 3:archery();
				break;
		case 4:wrestling();
				break;
		case 5:taekwondo();
				break;
		case 6:javelinthrow();
				break;
		case 7:discusthrow();
				break;
		case 8:swim();
				break;
		default:printf("\nPlease select the appropriate option...\n");
				goto idk;
				break;
	}
	printf("\n\nPress any key to begin the program again.");
	getch();
	system("cls");
	menu();
}
void archery(void)
{
	//archery module
	struct arch
	{
		char name[3][30];
		char cntry[20];
		int id[3];
		int score[3][3];
		int tscore;
		int points;	
	};
	int i,j,k,x,y;
	struct arch *ctry;
	char name[30];
	ctry = (struct arch *)calloc(2 , sizeof(struct arch));
	printf("\nIt's our pleasure to extend a cheerful welcome to the judges of Archery...\n\n");
	printf("Press any key to start the sport...\n");
	getch();
	for(i=0;i<2;i++)
	{
		printf("Enter the country %d name: ",i+1);
		scanf("%s",(ctry+i)->cntry);
		for(j=0;j<3;j++)
		{
			printf("Enter player %d from %s: ",j+1,(ctry+i)->cntry);
			scanf("%s",(ctry+i)->name[j]);
			printf("Enter player id of %s: ",(ctry+i)->name[j]);
			scanf("%d",&(ctry+i)->id[j]);
		}
	}
	for(k=0;k<3;k++)
	{
		ctry->tscore=0;
		(ctry+1)->tscore=0;
		x=1;
		y=1;
		for(i=0;i<2;i++)
		{
			for(j=0;j<3;j++)
			{
				printf("Enter the score of %s in trial %d:",(ctry)->cntry,x++);
				scanf("%d",&(ctry)->score[j][i]);
				(ctry)->tscore+=(ctry)->score[j][i];
			}
			for(j=0;j<3;j++)
			{
				printf("Enter the score of %s in trial %d:",(ctry+1)->cntry,y++);
				scanf("%d",&(ctry+1)->score[j][i]);
				(ctry+1)->tscore+=(ctry+1)->score[j][i];
			}
		}
		if((ctry+1)->tscore==(ctry)->tscore)
			{
				(ctry+1)->points+=1;
				(ctry)->points+=1;
			}
		else if((ctry+1)->tscore<(ctry)->tscore)
			(ctry)->points+=2;
		else if((ctry+1)->tscore>(ctry)->tscore)
			(ctry+1)->points+=2;
		printf("\n\n%s's set-%d score= %d",(ctry)->cntry,k+1,(ctry)->tscore);
		printf("\n%s's set-%d score= %d\n\n",(ctry+1)->cntry,k+1,(ctry+1)->tscore);
		printf("\n\n%s's current setpoints= %d",(ctry)->cntry,(ctry)->points);
		printf("\n%s's current setpoints= %d\n\n",(ctry+1)->cntry,(ctry+1)->points);
	}
	if((ctry)->points>(ctry+1)->points)
		{
			printf("\n\n%s is winner......Set points= %d",(ctry)->cntry,(ctry)->points);
			strcpy(name,(ctry)->cntry);
			anthem(name);
		}
	else
		{
			printf("\n\n%s is winner......Set points= %d",(ctry+1)->cntry,(ctry+1)->points);
			strcpy(name,(ctry+1)->cntry);
			anthem(name);
		}
	free(ctry);
}
void relayrace(void)
{
	//relay race module
	struct relay
	{
		char name[4][30];
		char cntry[20];
		int id[4];
		float seconds[4];
		float ttime;	
	};
	char name[20];
	struct relay *country,temp;
	int i,n,j,k,op;
	printf("\nOlympics 2023  Welcomes the Relay race judges from the bottom of our heart...\n\n");
	printf("Press any key to start the sport...\n");
	getch();
	printf("Enter total no. of teams: ");
	scanf("%d",&n);
	country = (struct relay *)calloc(n , sizeof(struct relay));
	for(i=0;i<n;i++)
	{
		printf("Enter the country %d name: ",i+1);
		scanf("%s",&(country+i)->cntry);
		for(j=0;j<4;j++)
		{
			printf("Enter player %d from %s: ",j+1,(country+i)->cntry);
			scanf("%s",&country[i].name[j]);
			printf("Enter player id of %s: ",(country+i)->name[j]);
			scanf("%d",&country[i].id[j]);
		}
	}
	for(i=0;i<4;i++)
	{
		for(j=0;j<n;j++)
		{
			printf("\n%s: ",(country+j)->cntry);
			printf("Enter the time taken to pass relay by %s(in seconds): ",(country+j)->name[i]);
			scanf("%f",&(country+j)->seconds[i]);
			(country+j)->ttime+=(country+j)->seconds[i];
		}
	}
	for(i=0;i<n;++i)
	{
		for(j=i+1;j<n;++j)
		{
			if((country+i)->ttime>(country+j)->ttime)
			{
				temp=*(country+i);
				*(country+i)=*(country+j);
				*(country+j)=temp;
			}
		}
	}
	printf("\n\nCountry\t\tDuration\tPositon\n");
	printf("--------------------------------------------\n");
	for(i=0;i<n;++i)
	{
		printf("%s\t\t%.2f\t\t%d\n",(country+i)->cntry,(country+i)->ttime,i+1);
	}
	abc:
	printf("\n\nPress 1 to display player details\n\n");
	printf("or press 0 to play national anthem.\n");
	scanf("%d",&op);
	if(op==1)
	{
		printf("\n\nEnter the position number from above \n");
		printf("to show their individual match data..\n");
		scanf("%d",&k);
		for(i=0;i<4;i++)
		{
			printf("Country:  %s",(country+(k-1))->cntry);
			printf("Player name: %s\n",(country+(k-1))->name[i]);
			printf("Player id: %d\n",(country+(k-1))->id[i]);
			printf("Time taken to pass the reley: %.2f\n",(country+(k-1))->seconds[i]);
		}
		printf("\n\nPress any key to continue..");
		getch();
		goto abc;
	}
	else
	{
		strcpy(name,(country)->cntry);
		anthem(name);
	}	
	free(country);
}

void wrestling(void)
{
	//Wrestling Module
	struct wrstl
	{
		char name[30];
		char cntry[20];
		int id;
		int points;
		int setpoints;	
	};
	int i,k,plr,j,l;
	struct wrstl *pntr;
	pntr = (struct wrstl *)calloc(2 , sizeof(struct wrstl));
	char name[20];
	printf("\nLuckily the weather  is on our side today! Olympics 2023 is pleased to offer judges of wrestling a warm welcome...\n\n");
	printf("Press any key to start the sport...\n");
	getch();
	for(i=0;i<2;i++)
	{
		printf("Enter the country %d name: ",i+1);
		scanf("%s",&(pntr+i)->cntry);
		printf("Enter player name from %s: ",(pntr+i)->cntry);
		scanf("%s",&(pntr+i)->name);
		printf("Enter player id of %s: ",(pntr+i)->name);
		scanf("%d",&(pntr+i)->id);
	}
	for(l=0;l<3;l++)
	{
		(pntr)->points=0;
		(pntr+1)->points=0;
		pqr:
		printf("\nWho got the point(s)?\n");
		printf("1. %s(%d) from %s\n",(pntr)->name,(pntr)->id,(pntr)->cntry);
		printf("2. %s(%d) from %s\n",(pntr+1)->name,(pntr+1)->id,(pntr+1)->cntry);
		printf("\nPress 0 if match time is ended.\n");
		scanf("%d",&plr);
		if(plr<=2)
		{
			k=plr-1;
			for(i=0;plr!=0;i++)
			{
				abc:
				printf("\nSelect the strategy:\n");
				printf("1. Throw on knees by holding the waist.          (1 point)\n");
				printf("2. Touching opponent back in ground position .   (2 points)\n");
				printf("3. Touching opponent back in standing position.  (3 points)\n");
				printf("4. Pinning sholder on to the ground.             (5 points)\n");
				scanf("%d",&j);
				switch(j)
				{
					case 1:(pntr+k)->points+=1;
							break;
					case 2:(pntr+k)->points+=2;
							break;
					case 3:(pntr+k)->points+=3;
							break;
					case 4:(pntr+k)->points+=5;
							break;
					default: printf("xx...Choose valid given options...xx");
							goto abc;
							break;
				}
				goto pqr;
			}
		}
		else 
		{
			printf("xx...Choose valid given options...xx\n");
			goto pqr;
		}
		if(((pntr+1)->points==(pntr)->points)&&(pntr)->points!=0)
		{
			(pntr+1)->setpoints+=1;
			(pntr)->setpoints+=1;
		}
		else if((pntr+1)->points<(pntr)->points)
			(pntr)->setpoints+=2;
		else if((pntr+1)->points>(pntr)->points)
			(pntr+1)->setpoints+=2;
		printf("\n\n%s's set-%d score= %d",(pntr)->cntry,l+1,(pntr)->points);
		printf("\n%s's set-%d score= %d\n\n",(pntr+1)->cntry,l+1,(pntr+1)->points);
		printf("\n\n%s's current setpoints= %d",(pntr)->cntry,(pntr)->setpoints);
		printf("\n%s's current setpoints= %d\n\n",(pntr+1)->cntry,(pntr+1)->setpoints);
	}
	if((pntr)->setpoints==(pntr+1)->setpoints)
		printf("\n\nGame is tie. Please conduct one more trial..\n\n");
	else if((pntr)->setpoints>(pntr+1)->setpoints)
		{
			printf("\n\n%s is winner......Set points= %d",(pntr)->cntry,(pntr)->setpoints);
			strcpy(name,(pntr)->cntry);
			anthem(name);
		}
	else
		{
			printf("\n\n%s is winner......Set points= %d",(pntr+1)->cntry,(pntr+1)->setpoints);
			strcpy(name,(pntr+1)->cntry);
			anthem(name);
		}
}
void taekwondo(void)
{
	struct tkwdo
	{
		char name[30];
		char cntry[20];
		int id;
		int points;
		int setpoints;	
	};
	int i,k,plr,j,l;
	struct tkwdo *pntr;
	pntr = (struct tkwdo *)calloc(2 , sizeof(struct tkwdo));
	printf("\nOlympics 2023 Cardially Welcoming the Taekwondo Judges...\n\n");
	printf("Press any key to start the sport...\n");
	getch();
	char name[20];
	for(i=0;i<2;i++)
	{
		printf("Enter the country %d name: ",i+1);
		scanf("%s",&(pntr+i)->cntry);
		printf("Enter player name from %s: ",(pntr+i)->cntry);
		scanf("%s",&(pntr+i)->name);
		printf("Enter player id of %s: ",(pntr+i)->name);
		scanf("%d",&(pntr+i)->id);
	}
	for(l=0;l<3;l++)
	{
		
		(pntr)->points=0;
		(pntr+1)->points=0;
		def:
		printf("\nWho got the point(s)?\n");
		printf("1. %s(%d) from %s\n",(pntr)->name,(pntr)->id,(pntr)->cntry);
		printf("2. %s(%d) from %s\n",(pntr+1)->name,(pntr+1)->id,(pntr+1)->cntry);
		printf("\nPress 0 if match time is ended.\n");
		scanf("%d",&plr);
		k=plr-1;
		if(plr<=2)
		{
			for(i=0;plr!=0;i++)
			{
				abc:
				printf("\nSelect the strategy: \n");
				printf("1. Blow to torso with hand or foot. (1 point)\n");
				printf("2. Kick to neck or head.            (2 points)\n");
				printf("3. Knocking an opponent down.       (3 points)\n");
				scanf("%d",&j);
				switch(j)
				{
					case 1:(pntr+k)->points+=1;
							break;
					case 2:(pntr+k)->points+=2;
							break;
					case 3:(pntr+k)->points+=3;
							break;
					default: printf("xx...Choose valid choice given options...xx");
							goto abc;
							break;
				}
			goto def;
			}
		}
		else
		{
			printf("xx...Choose valid given options...xx\n");
			goto def;
		}
		if((pntr+1)->points==(pntr+0)->points)
		{
			(pntr+1)->setpoints+=1;
			(pntr)->setpoints+=1;
		}
		else if((pntr+1)->points<(pntr)->points)
			(pntr)->setpoints+=2;
		else if((pntr+1)->points>(pntr)->points)
			(pntr+1)->setpoints+=2;
		printf("\n\n%s's set-%d score= %d",(pntr)->cntry,l+1,(pntr)->points);
		printf("\n%s's set-%d score= %d\n\n",(pntr+1)->cntry,l+1,(pntr+1)->points);
		printf("\n\n%s's current setpoints= %d",(pntr)->cntry,(pntr)->setpoints);
		printf("\n%s's current setpoints= %d\n\n",(pntr+1)->cntry,(pntr+1)->setpoints);
	}
	if((pntr)->setpoints==(pntr+1)->setpoints)
		printf("\n\nGame is tie. Please conduct one more trial..\n\n");
	else if((pntr)->setpoints>(pntr+1)->setpoints)
		{
			printf("\n\n%s is winner......Set points= %d",(pntr)->cntry,(pntr)->setpoints);
			strcpy(name,(pntr)->cntry);
			anthem(name);
		}
	else
		{
			printf("\n\n%s is winner......Set points= %d",(pntr+1)->cntry,(pntr+1)->setpoints);
			strcpy(name,(pntr+1)->cntry);
			anthem(name);
		}
}

void sprint(void)
{
	//sprinting module
	struct sprint
	{
		char name[30];
		char country[20];
		int id;
		float meters[20];
		float dist;
	};
	struct sprint *player,temp;
	int i,n,j;
	char name[20];
	printf("\nDear Sprint race judges, Here is the Greetings from Olympics 2023...\n\n");
	printf("Press any key to start the sport...\n");
	getch();
	printf("Enter total number of players: ");
	scanf("%d",&n);
	player = (struct sprint *)calloc(n , sizeof(struct sprint));
	for(i=0;i<n;i++)
	{
		printf("Enter player %d name: ",i+1);
		scanf("%s",(player+i)->name);
		printf("Enter %s's player ID: ",(player+i)->name);
		scanf("%d",&(player+i)->id);
		printf("Country name: ",i+1);
		scanf("%s",(player+i)->country);
	}
	for(i=0;i<5;i++)
	{
	  	for(j=0;j<n;j++)
	   	{
	        printf("Enter distance covered by %s(%d) in %d seconds: ",(player+j)->name,(player+j)->id,(i+1)*2);
	        scanf("%f",&(player+j)->meters[i]);
	        (player+j)->dist += (player+j)->meters[i]; 
	    }
	}
	
 	for(i=0;i<n;i++) 
	 {
        for(j=0;j<n-1;j++) 
		{
            if((player+j)->dist<(player+j+1)->dist)
			{
                temp=*(player+j);
                *(player+j)=*(player+j+1);
                *(player+j+1)=temp;
            }
        }
    }
	system("cls");
	printf("\n\nPlayer name\tPlayer id\tDistance\tPosition\tCountry\n");
	printf("----------------------------------------------------------------------\n");
	int p=0;
	for(i=0;i<n;i++) 
	{
        (player+i+1)->dist==(player+i)->dist?p:p++;
        printf("%s\t\t%d\t\t%.2f\t\t%d\t\t%s\n", (player + i)->name, (player + i)->id, (player + i)->dist, p, (player + i)->country);
    }
    strcpy(name,(player)->country);
    anthem(name);
    free(player);
}

void javelinthrow(void)
{
	//Javelin Throw Module
	struct javelin
	{
		char name[30];
		char country[20];
		int id;
		float meters[6];
		float top;
	};
	struct javelin *player,temp;
	int i,n,j,max,p;
	char name[20];
	printf("\nHere's to a big welcome for our guests;Judges javelin throw....");
	printf("\n\n                                          -Team Olympics 2023\n\n");
	printf("Press any key to start the sport...\n");
	getch();
	printf("Enter total count of player: ");
	scanf("%d",&n);
	player = (struct javelin *)calloc(n , sizeof(struct javelin));
	for(i=0;i<n;i++)
	{
		printf("Enter player %d name: ",i+1);
		scanf("%s",(player+i)->name);
		printf("Enter player ID of %s: ",player[i].name);
		scanf("%d",&(player+i)->id);
		printf("Country name: ");
		scanf("%s",(player+i)->country);
	}
	
	for(i=0;i<6;i++)
	{
		for(j=0;j<n;j++)
		{
			printf("Enter distance covered by %s's javelin in trial-%d: ",(player+j)->name,i+1);
			scanf("%f",&(player+j)->meters[i]);
		}
	}
	for(i=0;i<n;i++)//player ctr
	{
		(player+i)->top=(player+i)->meters[0];
		for(j=0;j<6;j++)//trial ctr
		{
			if((player+i)->meters[j]>(player+i)->top)
				(player+i)->top=(player+i)->meters[j];
		}
	}
	for(i=0;i<n;i++)
	{
		for(j=0;j<n-1;j++)
		{
			if((player+j)->top<(player+j+1)->top)
			{
				temp=*(player+j);
				*(player+j)=*(player+j+1);
				*(player+j+1)=temp;
			}
		}
	}
	system("cls");
	printf("\n\nPlayer name\tPlayer id\tMaximum\t\tPositon\t\tCountry\n");
	printf("--------------------------------------------------------\n");
	for(i=0;i<n;i++) 
	{
        p=i+1;
		if(i>0&&(player+i)->top==(player+i-1)->top)
	        p=(player+i-1)->top==(player+i)->top?i:i+1;
        printf("%s\t\t%d\t\t%.2f\t\t%d\t\t%s\n", (player + i)->name, (player + i)->id, (player + i)->top, p, (player + i)->country);
    }
    strcpy(name,(player)->country);
    anthem(name);
    free(player);
}

void discusthrow(void)
{
	//DiscusThrow Module
	struct discus
	{
		char name[30];
		char country[20];
		int id;
		float meters[6];
		float top;
	};
	struct discus *player, temp;
	int i,n,j,max,p;
	printf("\nWe look around the stage and are are awe with the collected expertise gathered here.\n");
	printf("Olympics are deeply honored to welcome the judges of Discus Throw...\n\n");
	printf("Press any key to start the sport...\n");
	getch();
	printf("Enter total count of player: ");
	scanf("%d",&n);
	player = (struct discus *)calloc(n , sizeof(struct discus));
	for(i=0;i<n;i++)
	{
		printf("Enter player %d name: ",i+1);
		scanf("%s",(player+i)->name);
		printf("Enter player ID of %s: ",player[i].name);
		scanf("%d",&(player+i)->id);
		printf("Country name: ");
		scanf("%s",(player+i)->country);
	}
	
	for(i=0;i<2;i++)//i<6
	{
		for(j=0;j<n;j++)
		{
			printf("Enter distance covered by %s's discus in trial-%d: ",(player+j)->name,i+1);
			scanf("%f",&(player+j)->meters[i]);
		}
	}
	for(i=0;i<n;i++)//player ctr
	{
		(player+i)->top=(player+i)->meters[0];
		for(j=0;j<2;j++)//trial ctr
		{
			if((player+i)->meters[j]>(player+i)->top)
				(player+i)->top=(player+i)->meters[j];
		}
	}
	for(i=0;i<n;i++)
	{
		for(j=0;j<n-1;j++)
		{
			if((player+j)->top<(player+j+1)->top)
			{
				temp=*(player+j);
				*(player+j)=*(player+j+1);
				*(player+j+1)=temp;
			}
		}
	}
	system("cls");
	printf("\n\nPlayer name\tPlayer id\tMaximum\t\tPositon\t\tCountry\n");
	printf("--------------------------------------------------------\n");
	for(i=0;i<n;i++) 
	{
		p=i+1;
		if(i>0&&(player+i)->top==(player+i-1)->top)
	        p=(player+i-1)->top==(player+i)->top?i:i+1;
        printf("%s\t\t%d\t\t%.2f\t\t%d\t\t%s\n", (player + i)->name, (player + i)->id, (player + i)->top, p, (player + i)->country);
    }
    free(player);
}

void swim(void)
{
	//Swimming module
	struct swim
	{
		char name[30];
		char country[20];
		int id;
		float time[20];
		float seconds;
	};	
	struct swim *player,temp;
	int i,n,j;
	char name[20];
	printf("\nTo our Judges of swimming; look around. See the smiles of everyonce's face.\n");
	printf("We are truly delighted to welcome you here today\n");
	printf("\n                                    -Team Olympics 2023\n\n");
	printf("Press any key to start the sport...\n");
	getch();
	printf("Enter total number of players: ");
	scanf("%d",&n);
	player = (struct swim *)calloc(n , sizeof(struct swim));
	for(i=0;i<n;i++)
	{
		printf("Enter player %d name: ",i+1);
		scanf("%s",(player+i)->name);
		printf("Enter %s's ID: ",(player+i)->name);
		scanf("%d",&(player+i)->id);
		printf("Country name: ",i+1);
		scanf("%s",(player+i)->country);
	}
	for(i=0;i<4;i++)
	{
		for(j=0;j<n;j++)
		{
			printf("Time taken to cover %d meters by %s(%d): ",(i+1)*100,(player+j)->name,(player+j)->id);
			scanf("%f",&(player+j)->time[i]);
			(player+j)->seconds += (player+j)->time[i]; 
		}
	}
	for(i=0;i<n;++i) 
	 {
        for(j=i+1;j<n;++j) 
		{
            if((player+i)->seconds>(player+j)->seconds)
			{
                temp=*(player+i);
                *(player+i)=*(player+j);
                *(player+j)=temp;
            }
        }
    }
	system("cls");
	printf("\n\nPlayer name\tPlayer id\tSeconds\t\tPositon\t\tCountry\n");
	printf("------------------------------------------------------------------------\n");
	for(i=0;i<n;i++)
	{
        int p=i+1;
        if(i>0&&(player+i)->seconds==(player+i-1)->seconds)
		{
            p=(player+i-1)->id<(player+i)->id?i:i+1;
        }
        printf("%s\t\t%d\t\t%.2f\t\t%d\t\t%s\n", (player + i)->name, (player + i)->id, (player + i)->seconds, p, (player + i)->country);
    }
    strcpy(name,(player)->country);
    anthem(name);
    free(player);
}

void anthem(char name[])
{
	//Natinal anthem module
	strlwr(name);
	if(strcmp("india",name)==0)
	{
		printf("\n\nPress any key to Start India's National Anthe....\n");
		getch();
		system("cls");
		printf("\n-----------CONGRATULATING INDIA-----------\n\n");
		printf("Playing India's National Anthe...\n");
		PlaySound(TEXT("india.wav"),NULL,SND_ASYNC); 
	    system("Pause");
	}
	else if(strcmp("china",name)==0)
	{
		printf("\n\nPress any key to Start China's National Anthe....\n");
		getch();
		system("cls");
		printf("\n-----------CONGRATULATING CHINA-----------\n\n");
		printf("Playing China's National Anthe...\n");
		PlaySound(TEXT("china.wav"),NULL,SND_ASYNC); 
	    system("Pause");
	}
	else if(strcmp("australia",name)==0)
	{
		printf("\n\nPress any key to Start Australia's National Anthe....\n");
		getch();
		system("cls");
		printf("\n-----------CONGRATULATING AUSTRALIA-----------\n\n");
		printf("Playing australia's National Anthe...\n");
		PlaySound(TEXT("australia.wav"),NULL,SND_ASYNC); 
	    system("Pause");
	}
	else if(strcmp("france",name)==0)
	{
		printf("\n\nPress any key to Start France's National Anthe....\n");
		getch();
		system("cls");
		printf("\n-----------CONGRATULATING FRANCE-----------\n\n");
		printf("Playing France's National Anthe...\n");
		PlaySound(TEXT("france.wav"),NULL,SND_ASYNC); 
	    system("Pause");
	}
	else if(strcmp("germany",name)==0)
	{
		printf("\n\nPress any key to Start Germany's National Anthe....\n");
		getch();
		system("cls");
		printf("\n-----------CONGRATULATING GERMANY-----------\n\n");
		printf("Playing Germany's National Anthe...\n");
		PlaySound(TEXT("germany.wav"),NULL,SND_ASYNC); 
	    system("Pause");
	}
	else if(strcmp("italy",name)==0)
	{
		printf("\n\nPress any key to Start Italy's National Anthe....\n");
		getch();
		system("cls");
		printf("\n-----------CONGRATULATING ITALY-----------\n\n");
		printf("Playing Italy's National Anthe...\n");
		PlaySound(TEXT("italy.wav"),NULL,SND_ASYNC); 
	    system("Pause");
	}
	else if(strcmp("japan",name)==0)
	{
		printf("\n\nPress any key to Start Japan's National Anthe....\n");
		getch();
		system("cls");
		printf("\n-----------CONGRATULATING JAPAN-----------\n\n");
		printf("Playing Japan's National Anthe...\n");
		PlaySound(TEXT("japan.wav"),NULL,SND_ASYNC); 
	    system("Pause");
	}
	else if(strcmp("russia",name)==0)
	{
		printf("\n\nPress any key to Start Russia's National Anthe....\n");
		getch();
		system("cls");
		printf("\n-----------CONGRATULATING RUSSIA-----------\n\n");
		printf("Playing Russia's National Anthe...\n");
		PlaySound(TEXT("russia.wav"),NULL,SND_ASYNC); 
	    system("Pause");
	}
	else if(strcmp("uk",name)==0)
	{
		printf("\n\nPress any key to Start UK's National Anthe....\n");
		getch();
		system("cls");
		printf("\n-----------CONGRATULATING U.K.-----------\n\n");
		printf("Playing UK's National Anthe...\n");
		PlaySound(TEXT("uk.wav"),NULL,SND_ASYNC); 
	    system("Pause");
	}
	else if(strcmp("usa",name)==0)
	{
		printf("\n\nPress any key to Start USA's National Anthe....\n");
		getch();
		system("cls");
		printf("\n-----------CONGRATULATING U.S.A.-----------\n\n");
		printf("Playing USA's National Anthe...\n\n\n");
		PlaySound(TEXT("usa.wav"),NULL,SND_ASYNC); 
	    system("Pause");
	}
	
	else
		printf("\n\n%s's National anthem file not found\n",name);
	PlaySound(NULL,NULL,SND_ASYNC);
}
