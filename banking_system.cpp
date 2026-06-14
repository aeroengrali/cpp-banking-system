#include <iostream>
#include <string>

using namespace std;

void logInOptions();
void policy();
void securityThreats();
void termsAndConditions();
string space(int);
void starline(int);

class bankAccount
{
	private:
		int MPIN;
		string name;
		int regno;
		double balance;
	public:
		bankAccount(string name,int regno,int MPIN)
		{
			this->balance=50;
			this->name=name;
			this->regno=regno;
			this->MPIN=MPIN;
			cout<<"\n\nCongrats! Your account has been successfully created!"<<endl;
			cout<<"And Rs.50 has been successfully credited in your account!"<<endl;
		}
		
		double getbalance()
		{
			return balance;
		}
		
		int getAccount()
		{
			return regno;
		}
		
		int getAccountMPIN()
		{
			return MPIN;
		}
		void deposit(double amount)
		{
			balance+=amount;
		}
		
		void withdraw(double amount)
		{
			balance-=amount;
		}
		
		void displayAccountDetails()
		{
			cout<<"Enter MPIN to check details: "<<endl;
			int p;
			cin>>p;
			if (p==this->MPIN)
			{
				cout<<"Your Account details"<<endl;
				cout<<"Name: "<<name<<endl;
				cout<<"Reg No: "<<regno<<endl;
				cout<<"Balance: "<<balance<<endl;
				cout<<"MPIN: "<<MPIN<<endl;
			}
			else
			{
				int ans;
				cout<<"Do you forgot and want to change MPIN!"<<endl;
				cout<<"1. Yes"<<endl;
				cout<<"2. No"<<endl;
				cout<<"Your response >> ";
				cin>>ans;
				if (ans==1)
				{
					cout<<"Enter a new MPIN: ";
					cin>>this->MPIN;
				}
				if (ans==2)
				{
					cout<<"Ok!";
				}
			}
		}
		
		void changeMPIN(int MPIN)
		{
			this->MPIN=MPIN;
		}
		
	 ~bankAccount()
	 {
	 	cout<<"Your account has been successfully deleted!"<<endl;
	 }
};

class Bank
{
	private:
	bankAccount* accounts[100];
	int numAccounts;
	public:
	Bank()
	{
		numAccounts=0;
	}
	
	void createAccount(string n,int reg,int pass)
	{
		bankAccount* ba=new bankAccount(n,reg,pass);
		accounts[numAccounts]=ba;
		numAccounts++;
	}
	
	bankAccount* getAccountByNumber(int regno)
	{
		for(int i=0;i<numAccounts;i++)
		{
			if(accounts[i]->getAccount()==regno)
			return accounts[i];
		}
		cout<<"Sorry, we couldn't find the account with these credentials!"<<endl;
		cout<<"Redirecting to main menu..."<<endl;
		return 0;
	}
	
		bankAccount* getAccountByMPIN(int MPIN)
	{
		for(int i=0;i<numAccounts;i++)
		{
			if(accounts[i]->getAccountMPIN()==MPIN)
			return accounts[i];
		}
		cout<<"Sorry, it's incorrect!"<<endl;
		cout<<"Redirecting to main menu!"<<endl;
		return NULL;
	}
	
	void transfer(int fromAccountNumber,int toAccountNumber,double amount)
	{
		bankAccount* fromAccount=getAccountByNumber(fromAccountNumber);
		bankAccount* toAccount=getAccountByNumber(toAccountNumber);
		
		fromAccount->withdraw(amount);
		toAccount->deposit(amount);
	}
};

int main()
{
	Bank bank;
 for (int j=0;j<=100;j++)
 {
 	if (j>0)
	starline(45);
	string name;
	int MPIN,option;
	int regno;
	int balance;
	cout<<"Choose the option below: \n";
	if(j>0)
	cout<<"1. Log in"<<endl;
	if(j==0)
	cout<<"1. Create Account"<<endl;
	if(j>0)
	cout<<"2. Create Account"<<endl;
	cout<<"Your response >> ";
	cin>>option;
	if(j==0)
	option=2;
		if(option==1)
		{
	{
		cout<<"Enter registration number: ";
		cin>>regno;
		cout<<"Enter MPIN: ";
		cin>>MPIN;
		bankAccount* ba=bank.getAccountByNumber(regno);
		if(ba->getAccountMPIN()==MPIN)
		{
				logInOptions();
				int ans4;
				cin>>ans4;
				if(ans4==1)
				{
					cout<<"Enter the money: ";
					int amount;
					cin>>amount;
					bankAccount* ba=bank.getAccountByNumber(regno);
					ba->deposit(amount);
				}
				if(ans4==2)
				{
					cout<<"Enter the money: ";
					double amount;
					cin>>amount;
					bankAccount* ba=bank.getAccountByNumber(regno);
					ba->withdraw(amount);
					cout<<"Your remaining balance: ";
					cout<<ba->getbalance();
				}
				if(ans4==3)
				{
					cout<<"Enter the registration number of recepient: ";
					int toAccount;
					double amount;
					cin>>toAccount;
					cout<<"Enter the money you want to send: ";
					cin>>amount;
					bank.transfer(regno,toAccount,amount);
				}
				if(ans4==4)
				{
					
					ba->displayAccountDetails();
				}
				if(ans4==5)
				{
					ba->changeMPIN(MPIN);
				}
				if(ans4==6)
				{
					;
				}
			}
		}
	}
	if(option==2)
	{
		int ans1,ans2,ans3;
		termsAndConditions();
		cin>>ans1;
		if (ans1==1)
		{
			policy();
			cin>>ans2;
			if(ans2==1)
			{
				securityThreats();
				cin>>ans3;
				if(ans3==1)
				{
					cout<<"Welcome to the bank of Programming Knights!"<<endl;
					cout<<"Enter your first name only: ";
					cin>>name;
					cout<<"Enter your registration number: ";
					cin>>regno;
					cout<<"Enter MPIN: ";
					cin>>MPIN;
					bank.createAccount(name,regno,MPIN);
				}
				else if(ans3==2)
				{
					cout<<"Sorry, but need to accept the \"security threats\" to proceed."<<endl;
					cout<<"Redirecting to main menu...";
					;
				}
				else
				{
					cout<<"Sorry, invalid command."<<endl;
					cout<<"Redirecting to main menu...";
					;
				}
			}
			else if(ans2==2)
			{
				cout<<"Sorry, but need to accept the \"privacy policy\" to proceed."<<endl;
				cout<<"Redirecting to main menu...";
				;
			}
			else
			{
				cout<<"Sorry, invalid command."<<endl;
				cout<<"Redirecting to main menu...";
				;
			}
		}
		else if(ans1==2)
		{
			cout<<"Sorry, but need to accept the \"terms and conditions\" to proceed."<<endl;
			cout<<"Redirecting to main menu...";
			;
		}
		else
		{
			cout<<"Sorry, invalid command."<<endl;
			cout<<"Redirecting to main menu...";
			;
		}
	}
	continue;
	}
	return 0;
}

void starline(int size)
{
	cout<<"\n";
	for(int i=0;i<size;i++)
	cout<<"*";
	cout<<'*';
	cout<<endl;
}

string space(int n)
{
	string space=" ";
	for(int i=0;i<n;i++)
	space+=" ";
	return space;
}

void policy()
{
	starline(119);
	cout<<endl<<space(52)<<"Privacy policy\n\n"<<endl;
	cout<<"1. As of now if you create account, your information will not be used any where on internet.";
	cout<<endl<<"2. We keep our users safe and sound by providing them good facilities.";
	cout<<"\n\nDo you accept"<<endl;
	cout<<"1. Yes"<<endl;
	cout<<"2. No"<<endl;
	cout<<"Your response (i.e. 1 or 2) >> ";
}

void securityThreats()
{
	starline(119);
	cout<<endl<<space(51)<<"Security Threats\n\n"<<endl;
	cout<<"1. Don't share your MPIN with anyone."<<endl;
	cout<<"2. Always remember your MPIN.";
	cout<<"\n\nDo you accept"<<endl;
	cout<<"1. Yes"<<endl;
	cout<<"2. No"<<endl;
	cout<<"Your response (i.e. 1 or 2) >> ";
}

void termsAndConditions()
{
	starline(119);
	cout<<endl<<space(47)<<"Our terms & conditions\n\n"<<endl;
	cout<<"1. Appreciate the developers with good words."<<endl;
	cout<<"2. Our bank accepts good and nice users."<<endl;
	cout<<"3. You should be careful of every word written on screen while using our application."<<endl;
	cout<<"\n\nDo you accept"<<endl;
	cout<<"1. Yes"<<endl;
	cout<<"2. No"<<endl;
	cout<<"Your response (i.e. 1 or 2) >> ";
}

void logInOptions()
{
	starline(119);
	cout<<endl<<endl<<space(45)<<"Welcome back to your account!\n\n"<<endl;
	cout<<"1. Deposit money"<<endl;
	cout<<"2. Withdraw money"<<endl;
	cout<<"3. Send money"<<endl;
	cout<<"4. Check balance"<<endl;
	cout<<"5. Change MPIN"<<endl;
	cout<<"6. Log out"<<endl;
}
