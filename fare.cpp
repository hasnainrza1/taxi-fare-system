#include <iostream>
using namespace std;
int main(){
	int cid1=101,cid2=102,p1=1111,p2=2222,b1=800,b2=1200,cho1,admid=100,admpass=1234;
		
		
		
	while(true){								//loop used for the repeated selection in the main menu
		
		cout<<"1. Admin"<<endl;
		cout<<"2. User"<<endl;
		cout<<"3. Exit"<<endl<<endl;
			
		while(true){									//loop usewd for the validation of the choice in the main menu
			cout<<"Enter a choice: ";
		cin>>cho1;
		if(cho1==1||cho1==2||cho1==3){
			break;
		}else{
			cout<<"Enter a valid choice!"<<endl;	
		}	}
		
		if(cho1==1){
			int log1,pass1;
			while(true){
			
			cout<<"Enter Admin ID: ";
			cin>>log1;
			cout<<"Enter Password: ";
			cin>>pass1;
			if(log1==admid && pass1==admpass){
				break;
			}else{
				cout<<"Enter a valid Admin ID or password!"<<endl<<endl;
			}
		
		
		
		}
		cout<<"Login successful!"<<endl;
			
			cout<<"---- Registered Customers ----"<<endl<<endl;
			cout<<"Customer ID: "<<cid1<<"    "<<"Balance: "<<b1<<endl;
			cout<<"Customer ID: "<<cid2<<"    "<<"Balance: "<<b2<<endl<<endl;
			
			cout<<"------------------------------"<<endl;
			cout<<"Returning to Main Menu..."<<endl<<endl;
		}
		else if(cho1==2){
			int cidtry,cpass,addbal,i;
			for( i=2;i>=0;i-=1){
			
				cout<<"Enter Customer ID: ";
				cin>>cidtry;
				cout<<"Enter pin: ";
				cin>>cpass;
				if((cidtry==cid1&&cpass==p1)||(cidtry==cid2&&cpass==p2)){
						cout<<"Login successful!"<<endl<<endl;;
						break;
									}else{
										cout<<"Wrong PIN! Attempts left: "<<i<<endl;
									}
				
				
			}
			if(i>=0){
			
			cout<<"---- Taxi Fare Menu -----"<<endl;
			cout<<"1. Check Balance"<<endl;
			cout<<"2. Enter Kilometers"<<endl;
			cout<<"3. Calculate Fare"<<endl;
			cout<<"4. Deduct Fare"<<endl;
			cout<<"5. Recharge Balance"<<endl;
			cout<<"6. Exit"<<endl<<"--------------------------"<<endl;
				int cho2,km=0,fare=0;
		while(true){
		
			while(true){											//loop used for the validation of the selection in the taxi fare menu
			
		
			cout<<"Enter your choice: ";
			cin>>cho2;
			if(cho2>=1&&cho2<=6){
				break;
			}else{
				cout<<"Enter a valid choice!"<<endl;
			}
		}
			
			if(cho2==1){
				cout<<"Your current balance is: ";
				if(cidtry==cid1){
					cout<<b1<<endl;
				}else{
					cout<<b2<<endl;
				}
			}else if(cho2==2){
				
				cout<<"Enter kilometers traveled: ";
				cin>>km;
				
			}else if(cho2==3){
				
				fare=50*km;
				cout<<km<<"*"<<"50 = "<<fare<<endl;;
				
			}else if(cho2==4){
				
				if(cidtry==cid1){
					if(b1>=fare){
					
					b1=b1-fare;
					cout<<"Fare deducted! Updated balance: "<<b1<<endl;
				}else{
					cout<<"Insufficient Balance!"<<endl<<endl;
				}
				}
				else{
					if(b2>=fare){
					
					b2=b2-fare;
					cout<<"Fare deducted! Updated balance: "<<b2<<endl;
				}else{
					cout<<"Insufficient Balance!"<<endl<<endl;	
				}
				}
			
				
				
			}else if(cho2==5){
				cout<<"Enter amount to add: ";
				cin>>addbal;
				if(cidtry==cid1){
				b1+=addbal;
				cout<<"Updated balance: "<<b1<<endl;
				
				}else{
					b2+=addbal;
					cout<<"Updated balance: "<<b2<<endl;
							}
				
				
			}else if(cho2==6){
				cout<<"Returning to Main Menu..."<<endl<<endl;
				break;
				
			}
			
		}
	}else{
		cout<<"Too many wrong attempts. Login denied!"<<endl;
		cout<<"(Main Menu is displayed again)"<<endl;
		
	}
	}
		else if(cho1==3){
		
			cout<<"Exiting... Goodbye!"<<endl;
			break;		

		}
		
	}
		
	return 0;
}