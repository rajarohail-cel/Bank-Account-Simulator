
#include<iostream>
#include<fstream>
#include<cstdlib>
#include<ctime>
#include<limits>
using namespace std;

// This function is to ensure valid input value is taken from the user.
double get(string prompt){
	double value;
	while(true){
		cout<<prompt;
		cin>>value;
		
		if(cin.fail()){
			cout<<"\nInvalid characters detected. Enter numbers only!"<<endl;
			cin.clear();
			cin.ignore(numeric_limits<streamsize>::max(),'\n');
		}
		else{
			cin.ignore(numeric_limits<streamsize>::max(),'\n');
			return value;
		}
	}
}

class Account{
	double balance;
	double min_balance = 0.0;
	string acc_no;
	void gen_rand_acc_no(){
		acc_no = "";
		for(int i = 0; i < 8; i++){
			acc_no += to_string(rand()%10);
		}
	}
	public:
		Account(double deposit){
			gen_rand_acc_no();
			if(deposit >= min_balance){
				balance = deposit;
				cout<<"Account "<<acc_no<<" created with balance: $"<<balance<<endl;
			}
			else{
				balance = min_balance;
				cout<<"Deposit cannot be negative. Starting balance set to $0.00"<<endl;
			}
			
		}
		void deposit(double d){
			if(d > 0){
				balance += d;
				cout<<"Amount has been deposited."<<endl;
			}
			else{
				cout<<"The amount to be deposited must be greater than 0."<<endl;
			}
		}
		void withdraw(double w){
			if(w > 0 && w <= balance){
				balance -= w;
			}
			else if(w > balance){
				cout<<"Transaction failed due to insufficient balance. "<<endl;
			}
			else{
				cout<<"Withdrawal failed. The withdrawal amount must be greater than 0. "<<endl;
			}
		}
		void display(){
			cout<<"\n-----Account Details-----"<<endl;
			cout<<"Account Number: "<<acc_no<<endl;
			cout<<"Available Balance: $"<<balance<<endl;
		}
		string getacc_no(){
			return acc_no;
		}
		double getbalance(){
			return balance;
		}
};

int main(){
	srand(time(0));
	double initial_d;
	cout<<"Welcome to Banking Simulator."<<endl;
	initial_d = get("Enter initial deposit to open account: $");
	Account A(initial_d);
	int choice = 0;
	double amount = 0;
	
	while(choice != 4){
		cout<<"Enter 1 to Deposit Money."<<endl;
		cout<<"Enter 2 to Withdraw Money."<<endl;
		cout<<"Enter 3 to display Account Details. "<<endl;
		cout<<"Enter 4 to exit program. "<<endl;
		choice = (int)get("\nEnter your choice (1-4): ");
		switch(choice){
			case 1:
				amount = get("Enter deposit amount: $");
				A.deposit(amount);
				break;
			case 2:
				amount = get("Enter withdraw amount: $");
				A.withdraw(amount);
				break;
			case 3:
				A.display();
				break;
			case 4:
				char save;
				while(true){
					cout<<"\nWould you like to save your account details to a text file? (y/n): ";
					cin>>save;
					cin.ignore(numeric_limits<streamsize>::max(), '\n');
					save = tolower(save);
					if(save == 'y' || save == 'n'){
						break;
					}
					else{
						cout<<"Input is invalid. Type 'y' or 'n'. "<<endl;
					}
				}
				if(save == 'y'){
					ofstream outfile("account_details.txt",ios::trunc);
					if(outfile.is_open()){
						outfile<<"-----Account Details-----"<<endl;
						outfile<<"Account Number: "<<A.getacc_no()<<endl;
						outfile<<"Available Balance: $"<<A.getbalance()<<endl;
						outfile.close();
						cout<<"Details saved to account_details.txt."<<endl;
					}
					else{
						cout<<"Unable to open the file for writing. "<<endl;
					}
				}
				cout<<"\nThank you for using this bank simulator program! "<<endl;
				break;
			default:
				cout<<"Invalid choice! Please select an option between 1 and 4."<<endl;
		}
	}
	return 0;
	
}