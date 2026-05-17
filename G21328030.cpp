//Name:Prabaran Akash
//Uclan Registration number:G21328030

# include<iostream>
using namespace std ;

// credit prizes for sizes kept constant throughout the process
const float small= 5.0;
const float medium= 8.50;
const float large = 10.25;

// credits prizes for toppings  kept constant throughout the process
const float cheese= 1.0;
const float butter= 0.40;
const float garlicButter= 0.50;
const float beans= 0.75;
const float currySauce= 1.20;
const float mushrooms= 0.80;
const float onion= 0.40;
const float extraSpecial= 1.50;

// credits prizes for Extras kept constant throughout the process
const float salad= 1.50;
const float hotDog= 4.0;
const float fizzyDrink= 1.20;
const float water= 0.80;
const float tea= 1.0;
const float coffee= 1.20;

void mainMenu() // Function to display the Main menu of the system
{
	cout<<"Welcome to Hot Potato(HP)"<<endl;
	cout<<"Menu"<<endl;
	cout<<"======================"<<endl;
	cout<<"1.Add the credits"<<endl;
	cout<<"2.Place order"<<endl;
	cout<<"3.Exit menu"<<endl;
	cout<<"To proceed forward please pick a number corresponding to the option:\t"<<endl;
}
void sizeMenu() // Function to display the size menu of the system
{
	cout<<"____________________________"<<endl;
	cout<<"You can choose from 3 sizes "<<endl;
	cout<<"1.Small (5.0 Credits)"<<endl;
	cout<<"2.Medium (8.50 Credits)"<<endl;
	cout<<"3.Large (10.25 Credits)"<<endl;	
	cout<<"____________________________"<<endl;
	cout<<"Please enter a number:"<<endl;
}
void toppinMenu() // Function to display the toppin menu of the system
{
	cout<<"Please Choose from the below Toppins"<<endl;
	cout<<"____________________________"<<endl;
	cout<<"1.Cheese(1.00 Credits)"<<endl;
	cout<<"2.Butter(0.40 Credits)"<<endl;
	cout<<"3.Garlic Butter(0.50 Credits)"<<endl;
        cout<<"4.Beans(0.75 Credits)"<<endl;	
	cout<<"5.Curry sauce(1.20 Credits)"<<endl;
	cout<<"6.Mushrooms(0.80 Credits)"<<endl;
        cout<<"7.Onions(0.40 Credits)"<<endl;
	cout<<"8.Extra Cheese(1.50 Credits)"<<endl;
	cout<<"____________________________"<<endl;
	cout<<"Please enter a number:"<<endl;
}
void extrasMenu() // Function to display the toppin menu of the system
{
	cout<<"____________________________"<<endl;
	cout<<"Please Choose from the below Extras"<<endl;
	cout<<"1.Salad Box (1.50 Credits)"<<endl;
	cout<<"2.Hot Dog(4.00 Credits)"<<endl;
	cout<<"3.Can of fizzy drinks(1.20 Credits)"<<endl;
	cout<<"4.Bottle of water(0.80 Credits) "<<endl;	
  	cout<<"5.Tea(1.00 Credits)"<<endl;
	cout<<"6.Coffee(1.20 Credits)"<<endl;
	cout<<"____________________________"<<endl;
	cout<<"Please enter a number:"<<endl;
}

	

int main() 
{
	int minimumValue=0; // The variable used to store the samllest value for the credits
	double creditsAdded; // The credits that will be added 
	double creditAmount=0; // The credits that will be displayed at the begining.
	int decisionNumber; // The variable used for user input for numerical decisions
	char decisionLetter;//The character variable used for user input for yes or no decisions
	char toppinDecision; 
	char extraDecision;
	char finalDecision;
	double total=0;// The variable used to calculate the total price of the order
	
	// The main infinite loop for the whole system
	for(;;)
	{	
		mainMenu(); //notation to call the mainMenu function 
		cin>>decisionNumber; // to identity user input
		
		// first decision in main menu- adding credits
		if(decisionNumber==1||decisionLetter=='y')
		{
			cout<<"How much credits you want to add:"<<endl;
			cin>>creditsAdded;
			creditAmount+=creditsAdded;	
		}
		// To exit the system completely
		if(decisionNumber==3)
		{
			cout<<"Thank you for visiting HP"<<endl;
			break;
		}	
		// ensures user has to have credits to place an order
		if (creditAmount<minimumValue)
		{	
			cout<<"You do not enough credits to place an order"<<endl;
			cout<<"Do you like to add more Yes(y)/No(n):";
			cin>>decisionLetter;
		}
	
		if(decisionLetter=='y')
		{
			cout<<"How much credits do want to add:"<<endl;
			cin>>creditAmount;
		}
		
		// proceed to the order menu
		if(creditAmount>minimumValue)
		{
			cout<<"You are eligible to place an order"<<endl;
			cout<<"Do you like to place an order Yes(y)/No(n):"<<endl;
			cin>>decisionLetter;		
		}
		else
		{
			cout<<"Please try again"<<endl;
			cout<<"============"<<endl;
			cout<<"___________________"<<endl;
			continue;
		}// the main menu cycle stops here
			
		// placing a new order section starts below
		if(decisionNumber==2||decisionLetter=='y')
		{
			 cout<<"================================= "<<endl;
 			 cout<<"New Order"<<"\tCredits available:"<<creditAmount<<endl;
			 sizeMenu(); // notation to call the size menu function
			 cin>>decisionNumber;	// to identity user input
			 
			// size decision and calculation depending on the size price and decision    
	 		if(decisionNumber==1)
			{
				total+=small;
				cout<<"You have chosen Small Potato"<<endl;
			}
			else if(decisionNumber==2)
			{
				total+=medium;
				cout<<"You have chosen Medium Potato"<<endl;
			}
			else if(decisionNumber==3)
			{
				total+=large;
				cout<<"You have chosen Large Potato"<<endl;
			}
			// Negates invalid user input and stops the program
			else
			{
				cout<<"Character not recognised"<<endl;
				break;		 	
			}
			
		}
		
		// topping menu cycle starts 	
		cout<<"Do you want toppins y/n:"<<endl; 
		cin>>toppinDecision;
			
		if(toppinDecision=='y')// toppin menu starts
		{
			cout<<"================================= "<<endl;
			cout<<"Toppings"<<endl;
			toppinMenu(); // notation to call the toppin menu function
			cin>>decisionNumber;     // to identity user input
					   	  	
			// Toppin decision and calculation depending on the toppin price and decision		   	  	   	  	
			if(decisionNumber==1)
			{
				total+=cheese; 
				cout<<"You have chosen Cheese"<<endl;
			}
			else if(decisionNumber==2)
			{
				total+=butter;
				cout<<"You have chosen Butter"<<endl;
			}
			else if(decisionNumber==3)
			{
				total+=garlicButter;
				cout<<"You have chosen Garlic Butter"<<endl;
			}	
			else if(decisionNumber==4)
			{
				total+=beans;
				cout<<"You have chosen Beans"<<endl;
			}
			else if(decisionNumber==5)
			{
				total+=currySauce;
				cout<<"You have chosen Curry Sauce"<<endl;
			}
			else if(decisionNumber==6)
			{
				total+=mushrooms;
				cout<<"You have chosen Mushrooms"<<endl;
			}
			else if(decisionNumber==7)
			{
				total+=onion;
				cout<<"You have chosen onions"<<endl;
			}
			else if(decisionNumber==8)
			{
				total+=extraSpecial;
				cout<<"You have chosen Extra Cheese"<<endl;
			}
			// Negates invalid user input and stops the program
			else
			{
				cout<<"Character not recognised"<<endl;
				break;
			} 
			// the toppin condition ends here			 		 	
						 			
			cout<<"Do you want to add Extras Yes(y)/No(n):"<<endl;
			cin>>extraDecision;			   	  			
		}
				
                // Extras Section
		if(extraDecision=='y') // extra cycle will start here if user wants extras menu 
		{
			cout<<"================================= "<<endl;
			cout<<"Extras"<<endl;
			extrasMenu();		// notation to call the extras menu 
			cin>>decisionNumber;    // to identity user input 
			
			switch(decisionNumber) // switch case for extras decision and calculating prices
			{		    		
				case 1:
				{
					total+=salad;
					cout<<"You have chosen Salad Box"<<endl;
					break;
				}
				case 2:
				{
					total+=hotDog;
					cout<<"You have chosen Hot Dog"<<endl;
					break;
				}
				case 3:
				{
					total+=fizzyDrink;
					cout<<"You have chosen fizzy drink"<<endl;
					break;
				}	
				case 4:
				{
					total+=water;
					cout<<"You have chosen water bottle"<<endl;
				}
				case 5:
				{
					total+=tea;
					cout<<"You have chosen Tea"<<endl;
				}
				case 6:
				{
					total+=coffee;
					cout<<"You have chosen Coffee"<<endl;
				}
				
			}   // extra loop ends here
			
			if(extraDecision='n')//if user is not interested in toppins
			{
				cout<<"---------------------"<<endl;
			}
						 			
						 		
		}
						 		
						
		cout<<"Do you want to finalise the order y/n:"<<endl; // the finalisation of the order
		cin>>finalDecision;
						 					
		if(finalDecision=='y')
		{
			cout<<"-------------------"<<endl;
			cout<<"Order price:"<<total<<endl;
			cout<<"Avaiable credits:"<<creditAmount<<endl;
			
			
			if(creditAmount<total) // aids when the user does not have enough credits to complete the order.
			{
				while(creditAmount<total)
				{		
		 			cout<<"you have insufficient credits"<<endl;
		 			cout<<"The credit amount required:"<<total-creditAmount<<endl;
		 			cout<<"Would you like to add credits Yes(y) or No(n):"<<endl;
		 			cin>>decisionLetter;
		 			cout<<"How much would you like to add:"<<endl;
		 			cin>>creditsAdded;
		 			creditAmount+=creditsAdded; // the credit that the user have will be updated
		 					
		 			if(decisionLetter=='n')
		 			{
		 				cout<<"Thank you for visiting HP"<<endl;
		 				cout<<"Your credits will be transfered to you"<<endl;
		 				break;		
		 			}	
			 					
			 	}
			 					
			 }
			  
		}
		
		if(creditAmount>=total) // successfully finished the purchase
		{	 				   	
			cout<<"You have sufficient credits"<<endl;
			creditAmount-=total;
			cout<<"The balance:"<<creditAmount<<endl;
			cout<<"Will be transfered to your account"<<endl;
			cout<<"Thank you for purchasing from HP"<<endl;
			break;
			
		}
		if (finalDecision=='n') //aids the user to cancel the purchase
		{
			cout<<"Thank you for purchasing from HP"<<endl;
			cout<<"Your total credits will be sent to your account"<<endl;
			break;
		}
		
	
												    					                                        									
	}// infinite loop for the main system ends here 
}


