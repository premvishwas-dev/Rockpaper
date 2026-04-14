#include<iostream>
#include<cstdlib>
#include<ctime>
using namespace std;
        // iostream = input and output 
            // cstdlib = random number banane ke liye 
                // ctime = time use karne ke liyee (random ko change karne ke liye )
                    // using namespace std = baar baar std:: likhna se bachata hai 

int main(){
    int userchoice ,computerchoice ;
                    // userchoioce = user ka choice store krerga 
                        // computerchoice = computer ka choice store krega

                                                    // The next step was game ka menu dikhana 

    cout<<"rock paper scissors game \n";
    cout<<" choose =\n";
    cout<<"1. rock\n 2. paper \n 3. scissors \n" ;
    cout<<"enter your choice =";

    //Screen par game ka naam aur options print ho rahe hain
            //User ko bataya ja raha hai:
                    //1 = Rock
                        //2 = Paper
                            //3 = Scissors

                            // user se input lene ke liyee 

    cin>>userchoice;

            //User jo number enter karega (1, 2 ya 3)
                //Wo userChoice variable me store ho jayega
    
                                    // random number ke liye time set krna 

    srand(time(0));
          //Ye line computer ko bolti hai:
                 //har baar naya random number bana
                     //Iske bina computer har baar same choice karega

                     // computer ka choice banana hai ab apan ko 

    computerchoice= rand()%3+1;

                    //rand() → random number deta hai
                            //%3 = sirf 0,1,2 aayega
                                 //+1 = 1,2,3 ban jata hai
                                        // Matlab computer randomly choose karega
                //1 = Rock
                //2 = Paper
                //3 = Scissors

    // computer ko choice dikhana 

    cout<<"\n computer chose=";
    if (computerchoice == 1)cout<<"rock";
    else if  (computerchoice == 2)cout<<"paper";
    else cout<<"scissors";

     //Agar computerChoice = 1 = Rock
                         // Agar = 2 = Paper
                                 //Warna = Scissors
                                      // Ye sab screen par print hota hai

    // for draw match condition 

    if (userchoice==computerchoice){
        cout<<"its a draw !=";
                 
        // Agar user aur computer dono ka choice same hai
                    //Toh game draw hoga
    }

    // user ki wining ki condition 

    else if ((userchoice == 1 && computerchoice ==3)||
            (userchoice == 2 && computerchoice ==1)||
            (userchoice == 3 && computerchoice ==2))
            {
                cout<<"winner winner chicken dinner!";
            }

                    // User jeetega jab:
                        //Rock  beats Scissors 
                            //Paper  beats Rock 
                                //Scissors beats Paper 


                                //ab computer wining case 

    else {
        cout<<"computer!";
    }

    return 0;


    
    
}