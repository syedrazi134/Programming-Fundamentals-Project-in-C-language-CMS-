#include<stdio.h>
#include<string.h>
#include<stdlib.h>

//Structures definition sections:

typedef struct TeamsDetails
{
	char Players[11][50];
}STTD;


typedef struct Team
{
    char players[11][50];
    char teamname[50];
    int PlayerRuns[11];
    int Balls[11];
    char OutPlayer[11];
    int Bowlers[11];
    int Total_Runs;
    int CountOutPlayers;
    
}STT;


	//---<<<Ftns definition sections:>>>---//
	
	
void PRINT_TITLE(){
	printf("\t\t\t**         **  *******  **        ******    ****    **         **  *******\n");
	printf("\t\t\t**         **  **       **       **       **    **  ** *     * **  **   \n");
	printf("\t\t\t**    *    **  **       **       **       **    **  **  *   *  **  **\n");
	printf("\t\t\t**   * *   **  ******   **       **       **    **  **   * *   **  ******\n");
	printf("\t\t\t**  *   *  **  **       **       **       **    **  **    *    **  **\n");
	printf("\t\t\t** *     * **  **       **   **  **       **    **  **         **  **   \n");
	printf("\t\t\t *         *   *******  *******   ******    ****    **         **  *******\n");
	printf("\t\t<<<<<<<<<<<<<<<<<<<<<<------------------------------------------->>>>>>>>>>>>>>>>>>>>>>\n");
	printf("\t\t                      ///////////////////////////////////////////                      ");
	printf("\n");
	
}	
	
	
	
	
	
	
	
//ftn used to write all the data of selected teams in a files.
	
void WriteTeam(const char *filename, STTD team){
     	
    FILE *file = fopen(filename, "wb");
    if (file == NULL) 
    {
        printf("-_-_-_-_-_-_-_-_-_-<<<<<<<<<<Error in writing %s>>>>>>>>>>-_-_-_-_-_-_-_-_-_-\n", filename);
        return;
    }

    fwrite(&team, sizeof(struct Team), 1, file);
    fclose(file);
    
}
	
	
// ftn to store all the teams data in a structure and calling ftns from here to store all the data in a files.	
void TeamsDataManuallyWrittenAndFunctionsCalltoCreatFile(){
	
	STTD australia = 
    {
        {
            "Mchl. Marsh(c)",
			"David Warner",
            "Travis Head",
            "Mathew Wade(WK)",
            "Glenn Maxwell",
            "Marcus Stoinis",
            "Tim David",
            "Josh Hazlewood",
            "Pat Cummins",
            "Mitchell Starc",
            "Adam Zampa"
        }
    };

    STTD india = 
    {
        {
            "Rohit Sharma(c)",
            "Virat Kohli",
            "Rishb Pant(WK)",
            "Suryakumar Ydv",
            "Hardik Pandya",
            "Ravindra Jadeja",
            "Shivam Dube",
            "Axar Patel",
            "Jasprit Bumrah",
            "Arshdeep Singh",
            "Mohd. Siraj"
        }
    };

    STTD pakistan = 
    {
        {
            "Babar Azam(c)",
            "Mohd.Rizwan(WK)",
            "Fakhar Zaman",
            "Saim Ayub",
            "Shadab Khan",
            "Imad Waseem",
            "Iftikhar Ahmed",
            "Haris Rauf",
            "Naseem Shah",
            "Shaheen Afridi",
            "Muhammad Amir"
        }
    };

    WriteTeam("australia", australia);
    WriteTeam("india", india);
    WriteTeam("pakistan", pakistan);
	
}	
	
	
//ftn used to read the team players name.
void ReadTeam(STT *team, const char *filename, const char *team_name) 
{
	    FILE *file = fopen(filename, "rb");
	    if (file == NULL) 
	    {
	        printf("-_-_-_-_-_-_-_-_-_-<<<<<<<<<<Error in reading %s>>>>>>>>>>-_-_-_-_-_-_-_-_-_-\n", filename);
	        return;
	    }
			
	    fread(team, sizeof(STT), 1, file);
	    fclose(file);
	
	    printf("%s", team_name);
	    
	//    for (int i = 0; i < 11; i++) 
	//    {
	//        printf("\t%d. %s\n", i + 1, (*team).players[i]);
	//    }
	//    printf("\n");
	    
	    strcpy((*team).teamname, team_name);
	    
	    
}



//ftn used to chose the user required team.
int ChoseTeam(){
		char tm[100];
		scanf("%s",&tm);
		if(strcmp(tm,"Australia")==0 || strcmp(tm, "australia")==0 || strcmp(tm, "AUSTRALIA")==0 || strcmp(tm, "AUS")==0 || strcmp(tm, "aus")==0)
		return 0;
		else if(strcmp(tm,"Pakistan")==0 || strcmp(tm, "pakistan")==0 || strcmp(tm, "PAKISTAN")==0 || strcmp(tm, "PAK")==0 || strcmp(tm, "pak")==0)
		return 1;
		else if(strcmp(tm,"India")==0 || strcmp(tm, "india")==0 || strcmp(tm, "INDIA")==0 || strcmp(tm, "IND")==0 || strcmp(tm, "ind")==0)
		return 2;
		else
		return 5;
}


//ftn used to chose the user required player.
int ChosePlayer(STT Team[], int CInd,int flag){
		char player[100];
		scanf("%s",&player);
		int r=0;
		if(flag==0){
			int i=0;
			for(; i<11; i++){
				if(strstr(Team[CInd].players[i],player)!=0){
					r=1;
					break;
				}
				else
				continue;
			}
			if(r==1){
				return i;
			}
			else
			return 'z';
		}
		else{
			int i=4;
			for(; i<11; i++){
				if(strstr(Team[CInd].players[i],player)!=0){
					//printf("Bowler Name is %s",Team[CInd].players[i],player);
					r=1;
					break;
					//return i;
				}
				else
				continue;
			}
			if(r==1)
			return i;
			else
			return 'z';
		}
	
}


//ftn used to input striker name and assign it as strik
int WhoIsStriker(STT Team[], int CInd, int F_B, int S_B){
		char striker[100];
		scanf("%s",&striker);
		
		if(strstr(Team[CInd].players[F_B] , striker)!=0)
		return F_B;
		else if(strstr(Team[CInd].players[S_B] , striker)!=0)
		return S_B;
		else
		printf("\nInvaled Input...");
			
}


// ftn used to input player name after wicket...
void inputPlayerName(STT *team){
		printf("Enter team name:");
		gets((*team).teamname);
		printf("Enter player name:");
		for(int i=0;i<11; i++){
			gets((*team).players[i]);
		}
}


//ftn used to swap the batsman position after runs.
void swap_player(int run, int *player1index, int *player2index){

		if(run==1||run==3){
			*player1index=*player1index+ *player2index;
			*player2index=*player1index- *player2index;
			*player1index=*player1index- *player2index;
		}
}



//ftn used to manage overs and bowl bowled...

int Overs (int k, STT Team[], int countryindex, int countryindex1, int *player1index, int *player2index, int Bowler, int Outplayer[], int* total_Runs, int Total_Runs, int inning){

		int i=0;
		int j=0;
		int ballstatus;
		int run = 0;
		int NotOut=0;
		
		
		printf("\n\t*%s\t%d(%d)",Team[countryindex].players[*player1index], Team[countryindex].PlayerRuns[*player1index], Team[countryindex].Balls[*player1index]);
		printf("\n\t%s\t%d(%d)\t\t%s\t//%d (%d)",Team[countryindex].players[*player2index], Team[countryindex].PlayerRuns[*player2index], Team[countryindex].Balls[*player2index], Team[countryindex].teamname, *total_Runs , Team[countryindex].CountOutPlayers );
		
		
		while(i!=6){
			
			
			printf("\n\n>>%s is Bowling...", Team[countryindex1].players[Bowler]);
			printf("\n>>>%s is On Strike...\n\n",Team[countryindex].players[(*player1index)]);
			
			
			//to prompt user which ball is going to bowled...
			if(i<3){
				if(i==0)
				printf("%dst Ball of the %d Over:",i+1,k);
				else if(i==1)
				printf("%dnd Ball of the %d Over:",i+1,k);
				else if(i==2)
				printf("%drd Ball of the %d Over:",i+1,k);
			}
			else{
				printf("%dth Ball of the %d Over:",i+1,k);
			}
			
			printf("\n\t\tWhat is the Ball Status:");
			printf("\n\t\tEnter 1: Wide Ball \n\t\t      2: Normal Ball \n\t\t      3: Wicket Ball \n\t\t      4: No Ball\t");
			scanf("%d",&ballstatus);
			
			if(ballstatus==1){
				j=1;
				run=0;
				printf(">>Enter Extra Runs If Occours:");
				scanf("%d",&run);
				*total_Runs += run+1;
				swap_player(run, player1index, player2index);
				if(inning==1){
					if(*total_Runs > Total_Runs)
					return 11;
				}
			}
			
			else if(ballstatus==2){
				run=0;
				j=1;
				i++;
				printf(">>Enter runs:");
				scanf("%d",&run);
				*total_Runs += run;
				Team[countryindex].PlayerRuns[(*player1index)] += run;
				Team[countryindex].Balls[(*player1index)] += j++;
				swap_player(run, player1index, player2index);
				
				if(inning==1){
					if(*total_Runs > Total_Runs)
					return 11;
				}
			}
			
			else if(ballstatus==3){
				if(NotOut==0){
					Team[countryindex].CountOutPlayers++;
					
					Team[countryindex].OutPlayer[(*player1index)] = 'O';
					
					printf("\n%s Is Out...\n\n",Team[countryindex].players[*player1index]);
				
					printf(">>%s Team Squad\n",Team[countryindex].teamname);
					for(int i=0; i<11; i++){
						if(*player1index == i){
							Outplayer[i]=*player1index;
						}
						if(i==Outplayer[i]){
							continue;
						}
						else
							printf("\t%s\n",Team[countryindex].players[i]);
					}	
					                  
					printf("\n>>>Who is the New Batsman:");
					
					*player1index=ChosePlayer(Team, countryindex,0);
					
					printf("\n>>%s is the Next Batsman\n",Team[countryindex].players[*player1index]);
					
					Team[countryindex].PlayerRuns[*player1index] = 0;
						
				} 
				j=1;
				i++;
				NotOut=0;
				
				if(Team[countryindex].CountOutPlayers == 9)
					return 11;
				
				if(inning==1){
					if(*total_Runs > Total_Runs)
					return 11;
				}
				
				
			}
			
			else if(ballstatus==4){
				run=0;
				printf(">>Enter Extra Runs If Occours:");
				scanf("%d",&run);
				swap_player(run, player1index, player2index);
				*total_Runs += run+1;
				NotOut=1;
				
				if(inning==1){
					if(*total_Runs > Total_Runs)
					return 11;
				}
			}
			
			else{
				printf("\n\tInvaled Input...");
			}
			
			printf("\n***********************************************************************************************\n");
			printf("\n\t*%s\t%d(%d)",Team[countryindex].players[*player1index], Team[countryindex].PlayerRuns[*player1index], Team[countryindex].Balls[*player1index]);
			printf("\n\t%s\t%d(%d)\t\t%s\t//%d (%d)",Team[countryindex].players[*player2index], Team[countryindex].PlayerRuns[*player2index], Team[countryindex].Balls[*player2index], Team[countryindex].teamname, *total_Runs , Team[countryindex].CountOutPlayers );	
			
		}
		
		Team[countryindex].OutPlayer[(*player1index)] = 'N';
		Team[countryindex].OutPlayer[(*player2index)] = 'N';
		
		for(int i=0; i<11; i++){
					if(*player1index == i)
					Outplayer[i] = *player1index;
					else if(*player2index == i)
					Outplayer[i] = *player2index;
					else
					continue;
			}

		
}


//used to display match summary...
void DisplayMatchSummary(STT Team[], int TossLosser_i, int TossWinner_i, int flag, int Runs[]){
	
	printf("\n\t------((((%s:\n",Team[TossWinner_i].teamname);
	for(int i=0; i<11; i++){
		if(Team[TossWinner_i].OutPlayer[i] == 'O' || Team[TossWinner_i].OutPlayer[i] == 'N'){
			
			printf("\t\t\t\t%s  %d(%d)  ",Team[TossWinner_i].players[i] ,Team[TossWinner_i].PlayerRuns[i], Team[TossWinner_i].Balls[i]);
			if(Team[TossWinner_i].OutPlayer[i] == 'O')
				printf("<<Out>>\n");
			else
				printf("<<Not Out>>\n");
						
		}
	}
	if(flag==0)
	printf("\n\t\t\t\t>>>%s\t%d (%d)\n\n\n",Team[TossWinner_i].teamname, Runs[1], Team[TossWinner_i].CountOutPlayers);
	else
	printf("\n\t\t\t\t>>>%s\t%d (%d)\n\n\n",Team[TossWinner_i].teamname, Runs[0], Team[TossWinner_i].CountOutPlayers);
	
	printf("\n\n");
	
	
	printf("\n\t------((((%s:\n",Team[TossLosser_i].teamname);
	for(int i=0; i<11; i++){
		if(Team[TossLosser_i].OutPlayer[i] == 'O' || Team[TossLosser_i].OutPlayer[i] == 'N'){
			
			printf("\t\t\t\t%s  %d(%d)  ",Team[TossLosser_i].players[i] ,Team[TossLosser_i].PlayerRuns[i], Team[TossLosser_i].Balls[i]);
			if(Team[TossLosser_i].OutPlayer[i] == 'O')
				printf("<<Out>>\n");
			else
				printf("<<Not Out>>\n");
						
		}
	}
	if(flag==0)
	printf("\n\t\t\t\t>>>%s\t%d (%d)\n\n\n",Team[TossLosser_i].teamname, Runs[0], Team[TossLosser_i].CountOutPlayers);
	else
	printf("\n\t\t\t\t>>>%s\t%d (%d)\n\n\n",Team[TossLosser_i].teamname, Runs[1], Team[TossLosser_i].CountOutPlayers);
	
	printf("\n\n\n");
	
	
	
}



//ftn used to identify who is the winner of match...
int WhoIsWinner(STT Team[], int TossLoss_i, int TossWinn_i, int flag, int Runs[]){
	
	if(flag == 1){
			
			if(Runs[0] < Runs[1]){
				printf("\n\t\t\t\t\t*#*%s WON THE MATCH*#\n",Team[TossLoss_i].teamname);
				Team[TossLoss_i].Total_Runs = Runs[1];
				return TossLoss_i;
			}
			else if(Runs[0] > Runs[1]){
				printf("\n\t\t\t\t\t*#*%s WON THE MATCH*#\n",Team[TossWinn_i].teamname);
				Team[TossWinn_i].Total_Runs = Runs[0];
				return TossWinn_i;
			}
			else{
				printf("\n\t\t\t\t\t---->>>>>NO RESULT, MATCH IS TIE...\n");
			}
				
		}
		
		else{
			
			if(Runs[0] > Runs[1]){
				printf("\n\t\t\t\t\t*#*%s WON THE MATCH*#\n",Team[TossLoss_i].teamname);
				Team[TossLoss_i].Total_Runs = Runs[0];
				return TossLoss_i;
			}
			else if(Runs[0] < Runs[1]){
				printf("\n\t\t\t\t\t*#*%s WON THE MATCH*#\n",Team[TossWinn_i].teamname);
				Team[TossWinn_i].Total_Runs = Runs[1];
				return TossWinn_i;
			}
			else{
				printf("\n\t\t\t---->>>>>NO RESULT, MATCH IS TIE...\n");
			}
				
		}
	
}




//ftn used to store the data of winner team
void StoringDataOfTheWinnerTeam(STT Team[], int mWinner_i, const char *filename){
	
			
			
				FILE* file;
			file = fopen(filename , "wb");
			if(file == NULL){
					printf("\n\t\t\tERROR IN WRITING DATA...\n\n\n");
				}
				
				//printf("\n\t\t\t\t\t*#*%s WON THE MATCH*#\n",Team[*TossLoss_i].teamname);
			fwrite(&Team[mWinner_i] , sizeof(STT), 1 , file);
				
			fclose(file);
		
	
}


// FTN USED TO RETREIVE DATA FROM FILE OF THE WINNER TEAM..
void READINGDATAOFWINNERTEAM(const char *filename){
	
	STT Team;
	FILE*  fp = fopen(filename, "rb");
	
	if(fp == NULL){
		printf("\n\tThere is no any previous performance...");
	}
	else{
		
		fread(&Team, sizeof(STT), 1, fp);
	
		printf("\n\t------((((%s:\n",Team.teamname);
		for(int i=0; i<11; i++){
			if(Team.OutPlayer[i] == 'O' || Team.OutPlayer[i] == 'N'){
			
				printf("\t\t\t\t%s  %d(%d)  ",Team.players[i] ,Team.PlayerRuns[i], Team.Balls[i]);
				if(Team.OutPlayer[i] == 'O')
					printf("<<Out>>\n");
				else
					printf("<<Not Out>>\n");
						
			}
		}
		
		printf("\n\n\t\t\t\tTotal Runs were: %d (%d)",Team.Total_Runs, Team.CountOutPlayers);
	
	}
	
	fclose(fp);
	
}



//User defined ftns section ended here...







	//------<<<Main Function Section>>>------//
int main()
{
	
	//to print welcome etc.
	PRINT_TITLE();
	
	//ftn used to create files of all the teams..
	TeamsDataManuallyWrittenAndFunctionsCalltoCreatFile();
	
	
	//Declare 3 structures (in a array) for each team to save the players name.
	STT Teams[3];
	
	//to print intro..
	printf("\t\t\t_-_-_-_-_-_-####TO CRICKET SCORE MANAGEMENT SYSTEM####_-_-_-_-_-_-\n\n");
	printf("\n\t\t\t\t\t------<<<Total Teams Are>>>-------\n");
	
	//To print the selected teams name and their players. It reads the team data and store it in a structure.
	printf("\n\n\t\t---<<TEAM A: ");
    ReadTeam(&Teams[0], "australia", "AUSTRALIA");
    printf("\t\t---<<TEAM B: ");
    ReadTeam(&Teams[2], "india", "INDIA");
    printf("\t\t---<<TEAM C: ");
    ReadTeam(&Teams[1], "pakistan", "PAKISTAN");
    
    //to prompt user to select any two teams...
    printf("\n\n\n\n\t\t\t\t    >>>>>Select 2 Teams, Which are Going to Play:\n\n");
    
    //	CHOOSE TEAM
	int countryIndex1=5, countryIndex2=5;   //countryIndex (variable) used to save the index of user required team.//
	
	Label:
	printf("\nEnter the Name of 1st Team:");
	countryIndex1 = ChoseTeam();
	
	if(countryIndex1==5){
		printf("\t\t---------Invaled Team Name is Inputted, So Reinput...----------\n\n");
		goto Label;
	}
	
	Label0:
	printf("\nEnter the Name of 2nd Team:");
	countryIndex2 = ChoseTeam();
	
	if(countryIndex2==5){
		printf("\t\t---------Invaled Team Name is Inputted, So Reinput...----------\n\n");
		goto Label0;
	}
	
	printf("\n\t\t\t\t\t---<<Teams Want To Play>>---\n");
	printf("\t\t\t\t\t_______________________________\n");
	printf("\n\n\t\t\t---<<%s>>---\t\tVS\t\t---<<%s>>---\n\n\n",Teams[countryIndex1].teamname,Teams[countryIndex2].teamname);
	for(int j=0; j<11; j++){
		Teams[countryIndex1].PlayerRuns[j] = 0;
		Teams[countryIndex2].PlayerRuns[j] = 0;
		Teams[countryIndex1].Balls[j] = 0;
		Teams[countryIndex2].Balls[j] = 0; 
		Teams[countryIndex1].Bowlers[j] = 0;
		Teams[countryIndex2].Bowlers[j] = 0; 
		printf("\t\t\t%s\t",Teams[countryIndex1].players[j]);
		printf("\t\t\t\t%s\n",Teams[countryIndex2].players[j]);
	}
	
	//	SELECT OVER
	int Over=0;
	printf("\nEnter Number Of Overs:");
	scanf("%d",&Over);
	int OverArr[Over][6];
	
	//	TOSS
	int TossWinnerTeam_i;
	Label1:
	printf("\nEnter Which Team Win The Toss:");
	TossWinnerTeam_i=ChoseTeam();
	if(TossWinnerTeam_i != countryIndex1 && TossWinnerTeam_i != countryIndex2){
		printf("\n- - - ->>>Error: Incorrect Team Name is Inputed...Reinput\n\n");
		goto Label1;
	}
	printf("\n\n");
	printf("\t\t\t\t     -----<<<%s WON THE TOSS>>>-----\n",Teams[TossWinnerTeam_i].teamname);
	printf("\t\t\t\t\t     ----------------------\t\n");
	
	//---<<CHOOSING BATTING OR BOWLING>>---\\
	
//	TOSS WINNER
	char chooseBatOrBowl[100];
	int F_bats, S_bats, flag=0, flag1=0;       //First Batter (F_bats) &&& Second Batter(S_bats)//
	int Striker;
	int Bowler=0;
	Label2:
	printf("\n\n%s Choose Batting OR Bowling:",Teams[TossWinnerTeam_i].teamname);
	scanf("%s",&chooseBatOrBowl);
	
	//int f=0,p=0;
	char choose[100];
	int TOOSS;										// this is for swap the team and start 2nd inning
	int tosslosser_i;
	if(countryIndex1==TossWinnerTeam_i)
	tosslosser_i = countryIndex2;
	else
	tosslosser_i = countryIndex1;
	
	int total_Runs[2];
	total_Runs[0]=0;
	total_Runs[1]=0;
	
	// Loop for innings...
	for(int innings=0; innings<2; innings++){
		
		int OutPlayer[11];
		int BowlersIndex[11];
		BowlersIndex[0] = 12;
	    OutPlayer[0] = 12;
	    
	    if(innings == 0){
	    	Teams[tosslosser_i].CountOutPlayers = 0;
	    	Teams[TossWinnerTeam_i].CountOutPlayers = 0;
		}
		
		//To check which innings is going to start(1st or 2nd).
			if(innings>0){
				if(flag!=0)
				printf("\n\n>>>%s Team Inning is Completed....",Teams[tosslosser_i].teamname);
				else
				printf("\n>>>%s Team Inning is Completed....",Teams[TossWinnerTeam_i].teamname);
				
				labelpress:
				printf("\n\n\n");
				printf("\t\t\t----------<<<<NOW SECOND TEAM INNING IS START>>>>----------\n\n");
				TOOSS=TossWinnerTeam_i+tosslosser_i;
	
				TossWinnerTeam_i=TOOSS-TossWinnerTeam_i;
				tosslosser_i=TOOSS-TossWinnerTeam_i;
				
				int press;
				printf("Enter 1 to Continue...");
				scanf("%d",&press);
				if(press==1)
				press=0;
				else
				goto labelpress;
			}
			
		
		if(strcmp(chooseBatOrBowl,"Batting")==0  || strcmp(chooseBatOrBowl,"batting")==0 || strcmp(chooseBatOrBowl,"BAT")==0 || strcmp(chooseBatOrBowl,"bat")==0){
			flag=0;
			printf("\n\n>>>%s Team Squad:\n",Teams[TossWinnerTeam_i].teamname);
				
			for(int j=0; j<11; j++){
				OutPlayer[j+1]=0;
				printf("\t%s\n",Teams[TossWinnerTeam_i].players[j]);
			}
			
			Labelx0:
			printf("\nEnter 1st Batsman:");
			F_bats=ChosePlayer(Teams,TossWinnerTeam_i,flag);
			if(F_bats == 'z'){
				printf("\n- - -<<No such player is present in the team...\n\n");
				goto Labelx0;
			}
			
			Labelx1:
			printf("\nEnter 2nd Batsman:");
			S_bats=ChosePlayer(Teams,TossWinnerTeam_i,flag);
			if(S_bats == 'z'){
				printf("\n- - -<<No such player is present in the team...\n\n");
				goto Labelx1;
			}
			
			printf("\nFirst Opener is %s",Teams[TossWinnerTeam_i].players[F_bats]);
			OutPlayer[F_bats] = F_bats;
			printf("\nSecond Opener is %s\n",Teams[TossWinnerTeam_i].players[S_bats]);
			OutPlayer[S_bats] = S_bats;
		
			
		}
		
		else if(strcmp(chooseBatOrBowl,"Bowling")==0 || strcmp(chooseBatOrBowl,"bowling")==0 || strcmp(chooseBatOrBowl,"BOWL")==0 || strcmp(chooseBatOrBowl,"bowl")==0){
			flag=1;
			printf("\n\n>>>%s Team Bowlers:\n",Teams[TossWinnerTeam_i].teamname);
			for(int j=4; j<11; j++){
				printf("\t%s\n",Teams[TossWinnerTeam_i].players[j]);
			}
			
			Labelx2:
			printf("\nEnter Bowler Name:");
			Bowler = ChosePlayer(Teams,TossWinnerTeam_i,flag);
			if(Bowler == 'z'){
				printf("\n\n- - - ->>>Invaled Name is Entered...Enter Again...\n\n");
				goto Labelx2;
			}
			else
				printf("\nBowler Name is %s",Teams[TossWinnerTeam_i].players[Bowler]);
		}
		
		else{
			printf("\nCan not Identify...Bat or Ball...Select one...So, reinput.....\n\n");
			goto Label2;
		}
		
		//	TOSS LOSSER
		
	
		if(flag==0){
			//int flag1=1;
			printf("\n\n>>>%s Team Bowlers:\n",Teams[tosslosser_i].teamname);
			for(int j=4; j<11; j++){
				if(Bowler==j){
					 
				}
				else
				printf("\t%s\n",Teams[tosslosser_i].players[j]);
			}
			Labelx3:
			printf("\nEnter Bowler Name:");
			Bowler=ChosePlayer(Teams,tosslosser_i,1);
			if(Bowler == 'z'){
				printf("\n\n- - - ->>>Invaled Name is Entered...Enter Again...\n\n");
				goto Labelx3;
			}
			else
				printf("\nBowler Name is %s\n\n",Teams[tosslosser_i].players[Bowler]);
		}
		else{
			//int flag1=0;
			
			printf("\n\n>>>%s Team Squad:\n",Teams[tosslosser_i].teamname);	
			for(int j=0; j<11; j++){
				OutPlayer[j+1]=0;
				printf("\t%s\n",Teams[tosslosser_i].players[j]);
			}
			
			Labelx4:
			printf("\nEnter 1st Batsman:");
			F_bats=ChosePlayer(Teams,tosslosser_i,0);
			if(F_bats == 'z'){
				printf("\n- - -<<No such player is present in the team...\n\n");
				goto Labelx4;
			}
			
			Labelx5:
			printf("\nEnter 2nd Batsman:");
			S_bats=ChosePlayer(Teams,tosslosser_i,0);
			if(S_bats == 'z'){
				printf("\n- - -<<No such player is present in the team...\n\n");
				goto Labelx5;
			}
			
			printf("\nFirst Opener is %s",Teams[tosslosser_i].players[F_bats]);
			OutPlayer[F_bats] = F_bats;
			printf("\nSecond Opener is %s\n",Teams[tosslosser_i].players[S_bats]);
			OutPlayer[S_bats] = S_bats;
			
			
		}
		
		
		//-----<<<START MATCH>>>-----\\
		
		int start;
		printf("\n\t\t\t\t     ----<<ENTER 1 TO START MATCH>>----");
		scanf("%d",&start);
		printf("\n\n");
		//int Run;
		if(flag!=0){
			//to check who is on strike....
			printf(">>Who is on Strike:");
			Striker = WhoIsStriker(Teams, tosslosser_i, F_bats, S_bats);
			if(Striker == S_bats){
				S_bats = F_bats;
				F_bats = Striker;
			}
				
				int i=0;
				for(; i<Over; i++){
					//printf("\n\n>>%s is Bowling...\n", Teams[TossWinnerTeam_i].players[Bowler]);
					int x = Overs(i+1, Teams,tosslosser_i, TossWinnerTeam_i, &F_bats,&S_bats, Bowler, OutPlayer, &total_Runs[innings], total_Runs[0], innings);
					if(x==11){
						break;
					}
					F_bats=F_bats+S_bats;
					S_bats=F_bats-S_bats;
					F_bats=F_bats-S_bats;
					
					Teams[TossWinnerTeam_i].Bowlers[Bowler]++;
					BowlersIndex[Bowler] = Bowler;
					
					printf("\t%d Over is Completed...\n",i+1);
		
					if(Over-1!=i){
						printf("\nSelect New Bowler:");
						printf("\n>>>%s Bowlers\n",Teams[TossWinnerTeam_i].teamname);
						for(int j=4; j<11; j++){
							if(j==Bowler){
							}
							else
								printf("\t%s\n",Teams[TossWinnerTeam_i].players[j]);
			
						}
						
						printf("\nEnter Bowler Name:");
		
						Bowler=ChosePlayer(Teams,TossWinnerTeam_i,1);
					
		
				 }
					
				//	total_Runs[innings] += Run;
				}
						
			printf("\n\n\t------------<<<<<<<<<<(((((((((((SUMMARY OF THE INNING))))))))))))>>>>>>>>>>>>--------------\n\n");
			
			printf("\t\t   -------<<<<BATTING>>>>--------\t\t-------<<<<BOWLING>>>>--------\n\n\t\tPlayers  Runs(Balls) O/N-O\t\t   Players (No of Overs)\n\n");
			
			int print;
			for(int i=0; i<11; i++){
				int print=0;
				if(OutPlayer[i]==i /*|| Teams[tosslosser_i].OutPlayer[i] == 'O'*/){
					printf("\t\t%s  %d(%d)  ",Teams[tosslosser_i].players[i] ,Teams[tosslosser_i].PlayerRuns[i], Teams[tosslosser_i].Balls[i]);
					if(Teams[tosslosser_i].OutPlayer[i] == 'O')
					printf("<<Out>>");
					else
					printf("<<Not Out>>");
					print=1;
				}
				
				if(print){
					if(BowlersIndex[i+4] == i+4  && i< 7){
					printf("\t\t\t%s  %d Overs  \n",Teams[TossWinnerTeam_i].players[i+4] ,Teams[TossWinnerTeam_i].Bowlers[i+4]);
					}
					else
						printf("\n");
				}
				
				else{
					if(BowlersIndex[i+4] == i+4  && i< 7){
						printf("\t\t\t\t\t\t\t\t%s  %d Overs\n",Teams[TossWinnerTeam_i].players[i+4] ,Teams[TossWinnerTeam_i].Bowlers[i+4]);
					}
					else
						printf("\n");
				}
				
			}
			
			printf("\n\n\n\t\t\t\t     >>>>Total Runs of %s are %d (%d)\n",Teams[tosslosser_i].teamname,total_Runs[innings], Teams[tosslosser_i].CountOutPlayers);
	
		}
		
		
		else{
			
			printf(">>Who is on Strike:");
			Striker = WhoIsStriker(Teams, TossWinnerTeam_i, F_bats, S_bats);
			if(Striker == S_bats){
				S_bats = F_bats;
				F_bats = Striker;
			}
			
		
				int i=0;
			for(; i<Over; i++){
				//printf("\n\n>>%s is Bowling...\n", Teams[tosslosser_i].players[Bowler]);
				int x = Overs(i+1,Teams,TossWinnerTeam_i, tosslosser_i, &F_bats,&S_bats, Bowler, OutPlayer, &total_Runs[innings], total_Runs[0], innings);
				if(x==11){
					break;
				}
				F_bats=F_bats+S_bats;
				S_bats=F_bats-S_bats;
				F_bats=F_bats-S_bats;
				
				Teams[tosslosser_i].Bowlers[Bowler] = Teams[tosslosser_i].Bowlers[Bowler] + 1;
				BowlersIndex[Bowler] = Bowler;
				
				
				printf("\t%d Over is Completed...\n",i+1);
				
				if(Over-1!=i){
					printf("\nSelect New Bowler:");
					printf("\n>>>%s Bowlers\n",Teams[tosslosser_i].teamname);
					for(int j=4; j<11; j++){
						if(j==Bowler){
							
						}
						else
							printf("\t%s\n",Teams[tosslosser_i].players[j]);
					
					}
					printf("\nEnter Bowler Name:");
					Bowler=ChosePlayer(Teams,tosslosser_i,1);

				}
				//total_Runs[innings] += Run;	
				
			}
			
			printf("\n\n\t------------<<<<<<<<<<(((((((((((SUMMARY OF THE INNING))))))))))))>>>>>>>>>>>>--------------\n\n");
			
			printf("\t\t   -------<<<<BATTING>>>>--------\t\t-------<<<<BOWLING>>>>--------\n\n\t\tPlayers  Runs(Balls)  out/notout\t\t  Players (No of Overs)\n\n");
			
			int print1;
			for(int i=0; i<11; i++){
				print1=0;
				if(OutPlayer[i]==i /*|| Teams[tosslosser_i].OutPlayer[i] == 'O'*/){
					printf("\t\t%s  %d(%d)  ",Teams[TossWinnerTeam_i].players[i] ,Teams[TossWinnerTeam_i].PlayerRuns[i], Teams[TossWinnerTeam_i].Balls[i]);
					if(Teams[TossWinnerTeam_i].OutPlayer[i] == 'O')
					printf("<<Out>>");
					else
					printf("<<Not Out>>");
					
					print1=1;
				}
				
				if(print1){
					if(BowlersIndex[i+4] == i+4  && i< 7){
					printf("\t\t\t%s  %d Overs  \n",Teams[tosslosser_i].players[i+4] ,Teams[tosslosser_i].Bowlers[i+4]);
					}
					else
						printf("\n");
				}
				
				else{
					if(BowlersIndex[i+4] == i+4  && i< 7){
						printf("\t\t\t\t\t\t\t\t%s  %d Overs\n",Teams[tosslosser_i].players[i+4] ,Teams[tosslosser_i].Bowlers[i+4]);
					}
					else
						printf("\n");
				}
			
			
			}
			
			printf("\n\n\n\t\t\t\t     >>>>Total Runs of %s are %d (%d)\n",Teams[TossWinnerTeam_i].teamname,total_Runs[innings], Teams[TossWinnerTeam_i].CountOutPlayers);
			
		}
		
			
	}//inning loop is ended here.
	
	
	printf("\n\n\t\t\t_-_-_-_-_-_-_-_-&&&&&&MATCH IS ENDED&&&&&&_-_-_-_-_-_-_-_-\n\n");
	
	//to display overall match details of both the teams...
	DisplayMatchSummary(Teams, tosslosser_i, TossWinnerTeam_i, flag, total_Runs);
	
	//to check who is winner...
	int MatchWinner_i = WhoIsWinner(Teams, tosslosser_i, TossWinnerTeam_i, flag, total_Runs);
	
	
	
	//To store the name winner team as TeamnameWin....
	char A[50];
		int j=0;
		while(Teams[MatchWinner_i].teamname[j] != '\0'){
			A[j] = Teams[MatchWinner_i].teamname[j];
			j++;
		}
		A[j] = '\0';
		strcat(A, "Win");
		
		
	//to display the team previous performance...	
	char choice[10];
	printf("\n\n>>>Do you want to check previous perfomance of winner Team?(yes/no) ");
	scanf("%s",&choice);
	
	if(strstr (choice, "yes") != 0 || strstr(choice, "YES") != 0){
		READINGDATAOFWINNERTEAM(A);
	}
	else{
	//sorry....	
	}
	
	
	//to store the data of team currently win tha match
	StoringDataOfTheWinnerTeam(Teams, MatchWinner_i, A);
	
	//to print greeting sentence..... 
	printf("\n\n\t\t\t\t\tTHANKS FOR USING OUR SYSTEM...\n\n");
	
	
    
    
	return 0;	
}