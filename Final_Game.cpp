#include <iostream>
#include <fstream>
#include <ctime>   // for randomness
#include <string>
#include <thread>
#include <chrono>  // for string usage
using namespace std;

// Function Declarations 
int tossForTeams(string t1, string t2);
void saveMatchResults(string t1, string t2, int s1, int s2);
void TypeWriter(string x){
    for(int i=0;x[i]!='\0';i++){
        cout<<x[i]<<flush;
        this_thread :: sleep_for(chrono::milliseconds(40));
    }
 this_thread :: sleep_for(chrono::seconds(1));
   
}
void commentary_1(){
    string commentry[26] = {
    "Quick single taken, excellent awareness!",
    "That's a sharp run, barely made it!",
    "A clever push to the off-side, just one!",
    "They scamper through for a single, good running!",
    "Single added, the fielder was quick to react!",
    "Smart placement, easy one run!",
    "Tight single, but safely home!",
    "Good call between the wickets, one run!",
    "The batsmen are alert, taking a single!",
    "Fast feet, they complete a run!",
    "A nice tip to the leg side, one run!",
    "Just nudged it past the fielder, single!",
    "They read the field well, one run!",
    "Pressure on the field, single taken!",
    "Careful running, they avoid a run-out!",
    "Well timed shot, one run for the scoreboard!",
    "The fielder had to dive, single made!",
    "Quick thinking, one run added!",
    "A safe single, no risks taken!",
    "Nifty footwork, they steal a run!",
    "Fielder was quick, but they made it!",
    "Batsmen communicate well, single completed!",
    "Just a nudge, the run is there!",
    "The gap was tiny, but one run gained!",
    "They stretch for the run, safely home!",
    
};

cout<<"\n------------------------------------------"<<endl;
cout<<"commentary"<<endl;
int index=rand()%25;
TypeWriter((commentry[index]));
cout<<"\n--------------------------------------------"<<endl;

}
void  commentary_2(){
    string commentry2[26] = {
    "They push it wide, and take two runs!",
    "Smart running between the wickets, two added!",
    "Quick thinking, the batsmen complete a double!",
    "Excellent placement, they scamper through for two!",
    "Fielder had to dive, but the batsmen make two!",
    "Well judged, a quick double for the team!",
    "Two runs taken, brilliant running!",
    "They stretch and get two, good awareness!",
    "The batsmen are alert, adding two runs!",
    "A clever shot, they steal a couple of runs!",
    "Nice maneuver, two runs completed!",
    "Fast feet, and they make it back safely for two!",
    "They push past the field, two runs on the board!",
    "Quick decision, the double is taken!",
    "A risky but successful two-run attempt!",
    "The gap was tiny, but they made it for two!",
    "Excellent communication, batsmen complete two!",
    "Fielder reacts late, two runs taken!",
    "Good running under pressure, two added!",
    "Smart shot, they run two cleverly!",
    "They read the field well, double completed!",
    "The batsmen call quickly, two runs added!",
    "Nice placement, two runs safely home!",
    "They rotate the strike with a quick double!",
    "A subtle push, and they manage two runs!",
   
};
cout<<"\n------------------------------------------"<<endl;
cout<<"commentary"<<endl;
int index=rand()%25;
TypeWriter((commentry2[index]));
cout<<"\n--------------------------------------------"<<endl;

}
void commentary_3(){
    string commentry3[26] = {
    "They sprint hard and manage three runs, narrowly escaping a run-out!",
    "Excellent running, three runs added under immense pressure!",
    "A risky run, the fielder dives but they complete three safely!",
    "The batsmen push for three, can they make it? Yes, just in time!",
    "Quick thinking and fast feet, three runs on the board as fielder misses the throw!",
    "They stretch all the way, completing a thrilling triple!",
    "The fielder was lightning fast, but the batsmen scamper three!",
    "Brilliant running under pressure, three added, heart-stopping moment!",
    "Alert call between wickets, they make three with inches to spare!",
    "They rotate the strike cleverly, three runs gained amidst tight fielding!",
    "Smart shot placement, and a triple completed just before the fielder reaches!",
    "They read the field perfectly, three completed in a nail-biting sprint!",
    "The batsmen judge the gap well, adding three while fielder races in!",
    "Fielder reacts late, three runs safely home after a tense chase!",
    "Clever running, they push for three, barely avoiding a run-out!",
    "They take advantage of the field, triple completed with a thrilling dash!",
    "Fast sprint, they make it for three as the fielder dives for the stumps!",
    "Risky but successful, three runs added, crowd holding their breath!",
    "Quick reflexes and good coordination, three completed despite close call!",
    "Excellent awareness, batsmen complete a triple, just escaping danger!",
    "The fielder had to dive, but they manage three under pressure!",
    "They stretch and push through, three runs gained, heart-pounding action!",
    "A bold attempt, successfully completed for three, fielder barely misses!",
    "They read the ball well, three runs added in a thrilling sprint!",
    "Superb running, a triple safely home with the fielder almost breaking the stumps!",
   
};

cout<<"\n------------------------------------------"<<endl;
cout<<"commentary"<<endl;
int index=rand()%25;
TypeWriter((commentry3[index]));
cout<<"\n--------------------------------------------"<<endl;


}
void commentary_4(){
    string commentry4[26] = {
    "What a beautiful shot! That races to the boundary for four!",
    "Perfect placement, four runs added with ease!",
    "The crowd goes wild as the ball reaches the rope, four runs!",
    "A cracking shot, the fielder had no chance, four!",
    "Batsman times it perfectly, and it's four runs!",
    "Elegant drive through the covers, four runs!",
    "The ball skims past the fielder, and it's four!",
    "Powerful hit! The rope cannot stop this one, four runs!",
    "Perfect timing, four runs to the scoreboard!",
    "Beautifully placed, the ball crosses the boundary, four!",
    "A delightful shot, four runs added to the total!",
    "The fielder runs, but it's too late, four!",
    "Splendid stroke, the ball races to the rope, four!",
    "A crisp hit, four runs for the batting side!",
    "Fantastic placement, the ball beats everyone and reaches four!",
    "The crowd cheers as the ball crosses the boundary, four!",
    "A textbook shot, and four runs for the batsman!",
    "The batsman plays it with finesse, four runs!",
    "What a timing! Four runs added beautifully!",
    "The fielder dives in vain, the ball has reached four!",
    "Perfect shot under pressure, four runs safely!",
    "The ball races past the fielders, four runs!",
    "A classy stroke, four runs to the total!",
    "The bat meets the ball perfectly, and it's four!",
    "Through the gap and down to the boundary, four runs!",
 
};
cout<<"\n------------------------------------------"<<endl;
cout<<"commentary"<<endl;
int index=rand()%25;
TypeWriter((commentry4[index]));
cout<<"\n--------------------------------------------"<<endl;


}
 void  commentary_6(){

string commentry6[26] = {
    "What a monstrous hit! It's going, going and over the boundary, six!",
    "A thunderous strike! The fielder was almost there, but it's six!",
    "Pure power! The ball flies over the ropes for six runs!",
    "The batsman unloads! The crowd erupts as the ball clears the boundary, six!",
    "Can anyone stop this? Nope! Six runs for the batsman!",
    "A colossal hit! The fielder leaps but can't reach it, six!",
    "That's a massive strike! Over the fence it goes, six runs!",
    "The crowd jumps to their feet! That's a six!",
    "Incredible timing! The ball sails high and far, six runs!",
    "A shot of sheer power! The fielders can only watch, six!",
    "The bat explodes on the ball! Into the stands, six!",
    "The fielder ran, dived but it's gone! Six runs!",
    "A stunning hit! The ball clears the boundary with ease, six!",
    "What a shot! The fielder was close, but it's a six!",
    "The batsman lifts it perfectly, six runs!",
    "The ball rockets into the crowd, six!",
    "Pure brilliance! That's a six-run smash!",
    "The crowd is on fire as the ball clears the rope, six!",
    "Power and precision! Six runs added in style!",
    "The fielder stretched, but it's gone! Six!",
    "A gigantic hit! The boundary is crossed, six runs!",
    "What a strike! The ball soars over everyone, six!",
    "The shot was fierce! Can anyone stop it? No! Six!",
    "The batsman unleashes his power! It's six!",
    "Spectacular! The ball flies out of the park, six runs!",
    
};
cout<<"\n------------------------------------------"<<endl;
cout<<"commentary"<<endl;
int index=rand()%25;
TypeWriter((commentry6[index]));
cout<<"\n--------------------------------------------"<<endl;
 }


 void dot_ball(){
    string commentryDot[26] = {
    "Good delivery! No run this time.",
    "The batsman stays put, dot ball.",
    "No run! Tight fielding keeps the pressure on.",
    "Dot ball! The bowler is on top.",
    "Nothing off this one! Excellent line and length.",
    "The batsman defends well. Dot ball!",
    "No run! The fielders are alert.",
    "Tense dot ball! The batsman can't find the gap.",
    "Dot! The bowler applies pressure.",
    "Well bowled! No run this delivery.",
    "The batsman watches it go. Dot ball.",
    "No run! The fielders close every angle.",
    "The batsman tries to attack, but no run.",
    "Dot! Tight bowling and smart fielding.",
    "No run! Another dot to build pressure.",
    "The batsman nudges it but can't run.",
    "Dot ball! The crowd holds their breath.",
    "The bowler dominates this over. No run!",
    "No run! Smart placement of fielders.",
    "Dot! The batsman is pinned down.",
    "The batsman fends it off. Dot ball.",
    "No run! Excellent tactical bowling.",
    "Dot! Pressure building on the batsman.",
    "The ball skids through, but no run.",
    "Dot ball! The bowler is ruthless.",
    
};
cout<<"\n------------------------------------------"<<endl;
cout<<"commentary"<<endl;
int index=rand()%25;
TypeWriter((commentryDot[index]));
cout<<"\n--------------------------------------------"<<endl;

 }
 void commentary_out(){

  string commentryOut[26] = {
    "Bowled! What a perfect delivery!",
    "LBW! The umpire doesn't hesitate!",
    "Caught at the slips! What a sharp catch!",
    "Edge to the fielder! That's gone!",
    "Caught in the covers! Another wicket down!",
    "Bowled him! The stumps are shattered!",
    "LBW! The batsman couldn't read that ball!",
    "Caught at mid-on! Brilliant fielding!",
    "The ball finds the fielder! Out!",
    "Bowled! Right through the gate!",
    "Caught at point! Excellent anticipation!",
    "LBW! That was straight and deadly!",
    "The batsman mistimed the shot! Out!",
    "Caught at long-off! What a diving effort!",
    "Edge and gone! The fielder doesn't drop it!",
    "Bowled! The batsman underestimated the pace or spin!",
    "LBW! The appeal was strong and it's given!",
    "Caught in the deep! Incredible effort!",
    "The batsman swings and edges it! Out!",
    "Caught at third man! A beauty of a catch!",
    "Bowled him! The stumps are rattled!",
    "The batsman is out! A key wicket!",
    "Direct hit! The batsman can't make it!",
    "Caught at mid-off! Another crucial wicket!",
    "The batsman misjudged the line! Out!",
    
};
cout<<"\n------------------------------------------"<<endl;
cout<<"commentary"<<endl;
int index=rand()%25;
TypeWriter((commentryOut[index]));
cout<<"\n--------------------------------------------"<<endl;
 }
void commentary_review(){
string commentryReview[15] = {
    "Huge shout for LBW! The umpire's finger goes up instantly!",
    "It's on the pads, and the umpire has given it out!",
    "Loud appeal for LBW, and the umpire agrees  that's out!",
    "Straight on the pads, finger raised! The batsman looks stunned!",
    "Full delivery strikes the pad  umpire doesn't hesitate, out given!",
    "That looked close, and the umpire says OUT!",
    "Hit on the pads! Big appeal, and the finger goes up!",
    "Right in front! Umpire thinks it's out  batsman shakes his head!",
    "The bowler appeals with confidence, and umpire's finger goes skyward!",
    "Trapped in front! That's a big wicket, umpire gives it straightaway!",
    "On the pads, strong appeal, umpire raises the finger!",
    "What a delivery! The umpire signals OUT without hesitation!",
    "Big moment! Umpire says out after a loud shout from the bowler!",
    "That struck the pad clean  the umpire takes no time to give it out!",
    "Appeal for LBW, umpire's finger goes up  batsman can't believe it!",
};

cout<<"\n------------------------------------------"<<endl;
cout<<"commentary"<<endl;
int index=rand()%15;
TypeWriter((commentryReview[index]));
cout<<"\n--------------------------------------------"<<endl;
}
void commentary_not_out(){
string commentryNotOut[10] = {
    "UltraEdge shows a clear spike  there's bat involved! Decision: Not Out!",
    "Ball Tracking shows impact outside off stump  Not Out!",
    "Wickets missing! The batsman survives  Not Out!",
    "There's a clear inside edge  the crowd erupts! Not Out!",
    "The replay confirms bat before pad, decision overturned  Not Out!",
    "Impact outside the line of off stump  umpire's call, Not Out!",
    "Ball passes just over the stumps  umpire's decision reversed, Not Out!",
    "Snicko confirms a faint edge, that saves the batsman  Not Out!",
    "Pitching outside leg stump, that's safe  Not Out!",
    "Close call, but technology says Not Out! Huge relief for the batsman!",
};

cout<<"\n------------------------------------------"<<endl;
cout<<"commentary"<<endl;
int index=rand()%10;
TypeWriter((commentryNotOut[index]));
cout<<"\n--------------------------------------------"<<endl;
}
void third_umpire_out(){
    
string commentryThirdOut[10] = {
    "Ball Tracking shows all three reds  that's hitting the stumps! Decision: OUT!",
    "No bat involved, impact in line, wickets crashing  OUT!",
    "UltraEdge shows nothing, and Ball Tracking confirms it's hitting  OUT!",
    "Pitching in line, impact in line, wickets hitting  OUT it is!",
    "No spike on UltraEdge, ball clipping the top of off  Decision stays OUT!",
    "Ball Tracking says crashing into middle stump  the batsman has to go!",
    "Impact and wickets both in line  the umpire's call is upheld, OUT!",
    "No inside edge, and it's hitting full on  the finger stays up! OUT!",
    "All red on the big screen! Umpire's decision confirmed  OUT!",
    "That's plumb! Ball hitting leg stump halfway down  Decision: OUT!",
};

cout<<"\n------------------------------------------"<<endl;
cout<<"commentary"<<endl;
int index=rand()%10;
TypeWriter((commentryThirdOut[index]));
cout<<"\n--------------------------------------------"<<endl;

}


void Swap_players(int *player_at_crease){
    if(*player_at_crease==1){
        *player_at_crease=0;
    }
    else{
        *player_at_crease=1;
    }
}

void Out(int *total_wickets,int *player_at_crease,string batters[4],int *keep_data_of_z,
    int *keep_data_of_g,int *bowlers_wickets,int *current_bolwer, bool* check_rec,int review_res){
   if(review_res!=-1) {
       commentary_out();
   }   
    (*total_wickets)++;
    if((*player_at_crease)==0){
        *(check_rec+*keep_data_of_z)=false;
         cout<<"-------------------------"<<endl;
        TypeWriter("| "+ string(" out! ") + *(batters+*keep_data_of_z)+" |");
         cout<<"\n-------------------------"<<endl;
        (*(bowlers_wickets+*current_bolwer))++;
        for(int h=0;h<11;h++){
            if(batters[h]!=*(batters+*keep_data_of_g) &&check_rec[h]==true){ 
                *keep_data_of_z=h;
                 cout<<"-------------------------"<<endl;
                 TypeWriter("| " +*(batters+*keep_data_of_z)+" Comes to bat"+" |");
                  cout<<"\n-------------------------"<<endl;
                break;
            }
        }
    }
    else{
        *(check_rec+*keep_data_of_g)=false;
       cout<<"-------------------------"<<endl;
        TypeWriter("| "+ string(" out! ") + *(batters+*keep_data_of_g)+" |");
        cout<<"\n-------------------------"<<endl;
        (*(bowlers_wickets+*current_bolwer))++;
        for(int h=0;h<11;h++){
            if(batters[h]!=*(batters+*keep_data_of_z) && check_rec[h]==true){
                *keep_data_of_g=h;
                 cout<<"-------------------------"<<endl;
                TypeWriter("| " +*(batters+*keep_data_of_g)+" Comes to bat"+" |");
                cout<<"\n-------------------------"<<endl;
                break;
            }
        }
    }

}
void DisplayScores(const int *total_score,const int *total_wickets, const string batters[4],const int *keep_data_of_z,const int *keep_data_of_g,
     const int *current_bolwer,const int *bowlers_wickets,int scores_of_player[],string bowlers[4],int bowler_scores[])
     {   
cout<<"\n---------------------Score-Board---------------------\n";
 TypeWriter( "Team stats : " + to_string(*total_score)+ " / " +to_string(*total_wickets));
 cout<<endl;
 
 cout<<"-------------------------"<<endl; 
 cout<<"| "<<*(batters+*keep_data_of_z)<<" scores : ";
 TypeWriter(to_string(*(scores_of_player+*keep_data_of_z)));
 cout<<" | "<<endl;
 cout<<"-------------------------"<<endl; 
 cout<<"-------------------------"<<endl;
 cout<<"| "<<*(batters+*keep_data_of_g)<<" score : ";
 TypeWriter(to_string(*(scores_of_player+*keep_data_of_g)));
 cout<<" | "<<endl; 
 cout<<"-------------------------"<<endl; 
 cout<<"\n-------------------------"<<endl;
 cout<<"| "<<*(bowlers+*current_bolwer)<<" : "<<*(bowler_scores+*current_bolwer)<<" / "<<*(bowlers_wickets+*current_bolwer)<<" | "<<endl;
cout<<"-------------------------"<<endl; 

}

int  review(int *t_reviews){
    char challenge;
     int Tumpirecall=0;
     if(*t_reviews>=2){
        cout<<"---------------------------\n";
        cout<<"All Reviews have been taken!\n";
        cout<<"---------------------------\n";
        return -1;
     }
     else{
            (*t_reviews)++;
     
    commentary_review();
    cout<<"Do you want to challenge Umpires Call (Y/N) ? "<<endl;
    cin>>challenge;
    while(challenge!='Y' && challenge!='N' && challenge!='n'  && challenge!='y'){
        cout<<"Please Enter correct chracter (Y/N) :";
        cin>>challenge;
        

    }
    if(challenge=='N' || challenge=='n'){
        return -1;
    }
    
    else{
        cout<<"\n-------------------------------------------"<<endl;
        TypeWriter("Going to third umpire.....");
        cout<<endl;
        TypeWriter("Decision pending.....");
        cout<<"\n-------------------------------------------"<<endl;
        Tumpirecall=rand()%2;
        if(Tumpirecall==0){
            commentary_not_out();
            return 1;
        }
        if(Tumpirecall==1){
            third_umpire_out();
            return -1;

        }
    }
return 0;
     }

}
int mainLogicCalling(string batters[11],string bowlers[5]){
    cout<<"-------------------\n";
    TypeWriter("| 10 overs match: |");
       cout<<"\n-------------------";
    cout<<endl;
    
    cout<<endl;
    TypeWriter("| count Down: |");
    cout<<endl;
        for(int i=10;i>=1;i--){
            cout<<"----------\n";
        TypeWriter("| "+to_string(i)+"      |");
         cout<<"\n----------";
        cout<<endl;
    }
    bool check_rec[11]={false,false,true,true,true,true,true,true,true,true,true};
    int review_result=10;
    int previos_bolwer=-1;
    int current_bolwer;
    int total_score=0;
    int player_score=0;
    char ball='0';
    int probablity_to_out=11;
    int current_run=0;
    int total_wickets=0;
    int player_no=0;
    int keep_data_of_z=0;                                                             
    int keep_data_of_g=1;
    int total_reviews=0;
    int scores_of_player[20]={0,};
    int overs[2][6];
    int bowlers_wickets[5]={0,};
    int bowler_scores[5]={0,};
    int player_at_crease=0;
    int bowlers_T_overs[5]={0,};
    cout << "\n-----------------------------";
    cout<<endl;
    TypeWriter(string("| ") + batters[keep_data_of_z] + " Comes to one end |");
    cout<<endl;
    cout << "-----------------------------";
    this_thread::sleep_for(chrono::seconds(1));
    cout<<endl;
    TypeWriter(string("| ") + batters[keep_data_of_g] + " Comes to other end |");
    cout<<endl;
    cout << "-----------------------------";
    this_thread::sleep_for(chrono::seconds(1));
    scores_of_player[keep_data_of_z]=0;
    scores_of_player[keep_data_of_g]=0;
    cout << "\n-----------------------------";
    cout<<endl;
    TypeWriter(batters[keep_data_of_z] + string(" is opening"));
    cout<<endl;
    cout << "-----------------------------";

    for(int i=0;i<11;i++){
        if(total_wickets==10){
            TypeWriter("All team out!");
            break;
        }
        do{
            current_bolwer=0+rand()%5;
        }while(current_bolwer==previos_bolwer || (bowlers_T_overs[current_bolwer]>=2));
        bowlers_T_overs[current_bolwer]+=1;
        previos_bolwer=current_bolwer;
    cout<<endl;
        TypeWriter(bowlers[current_bolwer] + string(" to bowl ") + to_string(i+1) + " over");
        cout<<endl;
        if(i!=0){
            if(player_at_crease==1){
                player_at_crease=0;
            }
            else{
                player_at_crease=1;
            }
        }

        for(int j=0;j<6;j++){
            if(total_wickets==10){
                break;
            }
            cout<<("press (1) for ball :");         
            cin>>ball;
            while(ball!='1'){
                TypeWriter("please enter (1): ");
                cin>>ball;
            } int review_chances=3;
             int check_out=rand()%100;
            if(check_out<=probablity_to_out){
                if(check_out<review_chances){
                   review_result= review(&total_reviews);
                
                if(review_result==-1){
                    review_chances+=2;
                    Out(&total_wickets,&player_at_crease,batters,&keep_data_of_z,&keep_data_of_g,bowlers_wickets
                        ,&current_bolwer,check_rec,review_result);
                probablity_to_out+=3;
                }
            }
              else if(check_out>=review_chances){
        Out(&total_wickets,&player_at_crease,batters,&keep_data_of_z,&keep_data_of_g,bowlers_wickets,&current_bolwer,check_rec,review_result);
                probablity_to_out+=3;
              }
              if(review_result==1){
                // no need to do anything as batsman remains not outtt!!!....
              }
                
            }
            else{
  
                current_run=rand()%7;
                if(current_run==5){                                    
                    current_run++;
                }
                if(current_run==1){
                    commentary_1();
                }
                else if(current_run==2){
                    commentary_2();
                }
                else if(current_run==3){
                     commentary_3();
                }
                else if(current_run==4){
                    commentary_4();
                }
                else if(current_run==6){
                    commentary_6();
                }
                else{
                    dot_ball();

                }

                bowler_scores[current_bolwer]+=current_run;
               
                total_score+=current_run; 
           
                if(player_at_crease==1){
                    scores_of_player[keep_data_of_g]+=current_run;
                }
                else{
                    scores_of_player[keep_data_of_z]+=current_run;
                }
                if(current_run==1 || current_run==3){
                    Swap_players(&player_at_crease);
                }
            
            }

            DisplayScores(&total_score,&total_wickets,batters,&keep_data_of_z,&keep_data_of_g,
                &current_bolwer,bowlers_wickets,scores_of_player,bowlers,bowler_scores);

            if(j+1==6){
                TypeWriter(string(" Overs ") + to_string(i+1) + " . 0");
            }else{
                TypeWriter(string(" Overs ") + to_string(i) + " . " + to_string(j+1));
            }   
            cout<<"\n__________________________________________________________\n";    
        }
    }
    return total_score;
}


void viewMatchHistory();

//Main Function 
int main()
{
    srand(time(0));  // generate random number every time

    string pakPlayers[17] = {
        "Sarfraz ahmad", "Sharjeel khan","Fakhar zaman","Babar azam" ,
        "Mohammad hafeez","Shoaib malik","shahid afridi","Haris sohail" 
        "Imad  wasim","Asif ali","Mohammad amir","Hasan ali","Umar gull",
        "Saeed ajmal","Wahab riaz","shaheen afridi","muhammad asif"};

    string indiaPlayers[17] = {
        "Ms dhoni","Virat kohli","Rohit sharma","Shikhar dhawan",
        "Yuvraj Singh","Sheras iyer","Risabh pant","Hardik pandya", 
        "Shubman gill","Kl Rahul","Jasprit bhumbra","Mohammad shami",
        "Mohammad siraj","Bhumweshwer kumar","Kuldeep yadav","Yzi chahal","arshadeep singh"};

    int choice; // taken by user for menu selection

    while (true)
    {
        cout << "\n=================================================\n";
        cout << "\t    WELCOME TO CRICKET GAME   \n";
        cout << "=================================================\n";
        cout << "1. Start Match\n";
        cout << "2. View Match History\n";
        cout << "3. Exit\n";
        cout << "-------------------------------------------------\n";
        cout << "Enter your choice (1-3): ";

        cin >> choice;

        // Validation for invalid non-numeric input
        if (cin.fail())
        {
            cin.clear();
            while (cin.get() != '\n');
            cout << "\n Invalid input! Please enter a number (1-3).\n";
            continue;
        }

        if (choice < 1 || choice > 3)
        {
            cout << "\n Invalid choice! Please select between 1 and 3.\n";
            continue;
        }

        if (choice == 1) // will toss and call the mainlogic part and save result
        {
            string team1 = "PAKISTAN (";   
            string team2 = "INDIA (";
            string team1Players[11];
            string team2Players[11];
            string bowlers1[5];
            string bowlers2[5];
            bool pakSelected[17] = {false};
            bool indSelected[17] = {false};
            int playerChoice;

            cout << "\n========== TEAM SELECTION ==========\n";

            // Pakistan Team           
            cout << "\n\t TEAM 1: PAKISTAN\n";
            cout << "------------------------------------\n";
            for (int i = 0; i < 17; ++i)
                cout << i + 1 << ". " << pakPlayers[i] << endl;

            // Hardcoded wicketkeeper (Sarfraz Ahmad)
            team1Players[0] = "Sarfraz Ahmad";
            pakSelected[5] = true; // mark Sarfraz Ahmad as selected (index 5)

            // Choose 5 more batsmen (only from 1–10, excluding Sarfraz Ahmad)
            cout << "\nSelect 5 batsmen for Team Pakistan (Sarfraz Ahmad is  wicketkeeper & captain):\n";
            for (int i = 1; i <= 5; ++i)
            {
                cout << "Select batsman #" << i << " (1_10 only): ";
                cin >> playerChoice;

                if (cin.fail())
                {
                    cin.clear();
                    while (cin.get() != '\n');
                    cout << "Invalid input! Please enter a number between 1 and 10.\n";
                    --i;
                    continue;
                }

                if (playerChoice < 1 || playerChoice > 10)
                {
                    cout << "Invalid choice. Please enter between 1 and 10.\n";
                    --i;
                    continue;
                }

                if (pakSelected[playerChoice - 1])  // nichy hmny pakSelected ko true mark kiya hai tak position mark rhy
                {
                    cout << " Player already selected! Choose another.\n";
                    --i;
                    continue;
                }

                team1Players[i] = pakPlayers[playerChoice - 1];   //bcz there is difference of 1 between player and i
                pakSelected[playerChoice - 1] = true;
            }

            // Choose 5 bowlers (only from 11–17)
            cout << "\nSelect 5 bowlers for Team Pakistan (11_17 only):\n";
            for (int i = 0; i < 5; ++i)
            {
                cout << "Select bowler #" << (i + 1) << ": ";
                cin >> playerChoice;

                if (cin.fail())
                {
                    cin.clear();
                    while (cin.get() != '\n');
                    cout << "Invalid input! Please enter a number between 11 and 17.\n";
                    --i;
                    continue;
                }

                if (playerChoice < 11 || playerChoice > 17)
                {
                    cout << "Invalid choice. Bowlers can only be selected from 11_17.\n";
                    --i;
                    continue;
                }

                if (pakSelected[playerChoice - 1])
                {
                    cout << " Player already selected! Choose another.\n";
                    --i;
                    continue;
                }

                bowlers1[i] = pakPlayers[playerChoice - 1];
                team1Players[i + 6] = bowlers1[i]; // add to full team
                pakSelected[playerChoice - 1] = true;
            }

            // India Team
            cout << "\n\t TEAM 2: INDIA\n";
            cout << "------------------------------------\n";
            for (int i = 0; i < 17; ++i)
                cout << i + 1 << ". " << indiaPlayers[i] << endl;

            // Hardcoded wicketkeeper (Ms Dhoni)
            team2Players[0] = "Ms Dhoni";
            indSelected[6] = true; // index of Ms dhoni in indiaPlayers

            // Choose 5 batsmen (1–10)
            cout << "\nSelect 5 batsmen for Team India (Rishabh Pant is  wicketkeeper & captain):\n";
            for (int i = 1; i <= 5; ++i)
            {
                cout << "Select batsman #" << i << " (1_10 only): ";
                cin >> playerChoice;

                if (cin.fail())
                {
                    cin.clear();
                    while (cin.get() != '\n');
                    cout << "Invalid input! Please enter a number between 1 and 10.\n";
                    --i;
                    continue;
                }

                if (playerChoice < 1 || playerChoice > 10)
                {
                    cout << "Invalid choice. Please enter between 1 and 10.\n";
                    --i;
                    continue;
                }

                if (indSelected[playerChoice - 1])
                {
                    cout << " Player already selected! Choose another.\n";
                    --i;
                    continue;
                }

                team2Players[i] = indiaPlayers[playerChoice - 1];
                indSelected[playerChoice - 1] = true;
            }

            // Choose 5 bowlers (11–17)
            cout << "\nSelect 5 bowlers for Team India (11_17 only):\n";
            for (int i = 0; i < 5; ++i)
            {
                cout << "Select bowler #" << (i + 1) << ": ";
                cin >> playerChoice;

                if (cin.fail())
                {
                    cin.clear();
                    while (cin.get() != '\n');
                    cout << "Invalid input! Please enter a number between 11 and 17.\n";
                    --i;
                    continue;
                }

                if (playerChoice < 11 || playerChoice > 17)
                {
                    cout << "Invalid choice. Bowlers can only be selected from 11_17.\n";
                    --i;
                    continue;
                }

                if (indSelected[playerChoice - 1])
                {
                    cout << " Player already selected! Choose another.\n";
                    --i;
                    continue;
                }

                bowlers2[i] = indiaPlayers[playerChoice - 1];
                team2Players[i + 6] = bowlers2[i];
                indSelected[playerChoice - 1] = true;
            }

            // Categorization of players
            cout << "\n========== TEAM ROLES ==========\n";

            // Pakistan team roles
            cout << "\nPAKISTAN TEAM:\n";
            cout << "------------------------------------\n";
            cout << " Captain & Wicketkeeper: " << team1Players[0] << endl;
            cout << "Batsmen:\n";
            for (int i = 1; i < 6; ++i)
                cout << " - " << team1Players[i] << endl;
            cout << "Bowlers:\n";
            for (int i = 0; i < 5; ++i)
                cout << " - " << bowlers1[i] << endl;

            // India team roles
            cout << "\nINDIA TEAM:\n";
            cout << "------------------------------------\n";
            cout << " Captain & Wicketkeeper: " << team2Players[0] << endl;
            cout << "Batsmen:\n";
            for (int i = 1; i < 6; ++i)
                cout << " - " << team2Players[i] << endl;
            cout << "Bowlers:\n";
            for (int i = 0; i < 5; ++i)
                cout << " - " << bowlers2[i] << endl;

            // Combine player names into team strings
            for (int i = 0; i < 11; ++i)
            {
                team1 += team1Players[i];
                if (i != 10)
                    team1 += ", ";
            }
            team1 += ")";

            for (int i = 0; i < 11; ++i)
            {
                team2 += team2Players[i];
                if (i != 10)
                    team2 += ", ";
            }
            team2 += ")";

            cout << "\n====================================\n";
            cout << "\t MATCH STARTS NOW!\n";
            cout << "====================================\n";
            cout << "\t Conducting Toss...\n\n";

            int tossWinner = tossForTeams(team1, team2);
            int score1, score2;

            if (tossWinner == 1) //pak won toss
            {
                score1 = mainLogicCalling(team1Players,bowlers2); //pak plays 1st
                score2 = mainLogicCalling(team2Players,bowlers1);
            }
            else //india won toss
            {
                score2 = mainLogicCalling(team2Players, bowlers1); //india plays 1st
                score1 = mainLogicCalling(team1Players, bowlers2);
            }

            cout << "\n============= MATCH RESULT =============\n";
            cout << team1 << " = " << score1 << " runs\n";
            cout << team2 << " = " << score2 << " runs\n";

            if (score1 > score2)
                cout << "\n PAKISTAN WON THE MATCH!\n";
            else if (score2 > score1)
                cout << "\n INDIA WON THE MATCH!\n";
            else
                cout << "\n MATCH TIED!\n";

            saveMatchResults(team1, team2, score1, score2); //storing the results
        }

        else if (choice == 2)
        {
            viewMatchHistory();
        }

        else if (choice == 3)
        {
            cout << "\n Exiting the game... Goodbye!\n";
            break;
        }
    }

    return 0;
}

// Functions 

// Toss function
int tossForTeams(string t1, string t2)
{
    int toss = rand() % 2; // will generate 0 or 1 , pak or india
    if (toss == 0)
    {
        cout << "Pakistan won the toss!\n";
        return 1;
    }
    else
    {
        cout << "India won the toss!\n";
        return 2;
    }
}

// Save match results by file handling
void saveMatchResults(string t1, string t2, int s1, int s2)
{
    ofstream file("match_results.txt", ios::app);
    if (!file) // file opening check
    {
        cout << "Error saving result!\n";
        return;
    }

    if (s1 > s2)
        file << "PAKISTAN won: " << s1 << " - " << s2 << endl;
    else if (s2 > s1)
        file << "INDIA won: " << s1 << " - " << s2 << endl;
    else
        file << "Match Tied: " << s1 << " - " << s2 << endl;

    file.close();
    cout << "\n Result saved successfully!\n";
}

// View match history
void viewMatchHistory()
{
    ifstream file("match_results.txt");
    if (!file)
    {
        cout << "\n No match history found yet!\n";
        return;
    }

    string line;
    cout << "\n========== PAST MATCH RESULTS ==========\n";
    while (getline(file, line))
        cout << line << endl;

    file.close();
    cout << "----------------------------------------\n";
}


