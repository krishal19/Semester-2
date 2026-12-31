#include<iostream>
#include<conio.h>
#include<cstdio>
#include<cstdlib>
#include<windows.h>
#include<fstream>
#include "color.cpp"
using namespace std;
class Account
{
	protected:
		int pin;
		string username,accno,status,type;
		double balance,deposit,withdraw;
	
	public:
		Account ()
		{
			pin=0;
			accno="";
			username="";
			status="Active";
			balance=0;
			type="";
		}
		
		void setdata(int p,string a,string u,double b,string s,string t)
		{
			pin=p;
			accno=a;
			username=u;
			balance=b;
			status=s;
			type=t;
		}
		
		void Balance()
		{
			system("cls");
			blue();cout<<"\n===================================================\n";
			white();cout<<"                     Balance\n";
			blue();cout<<"===================================================\n";
			white();cout<<"  Username: "<<username<<endl;
			cout<<"  Account No: "<<accno<<endl;
			cout<<"  Type: "<<type<<endl;
			blue();cout<<"---------------------------------------------------\n";
			white();cout<<"  Current Balance: Rs "<<balance<<endl;normal();
		}
		
		void Deposit()
		{
			system("cls");
			blue();cout<<"\n===================================================\n";
			white();cout<<"                     Deposit Cash\n";
			blue();cout<<"===================================================\n";
			white();cout<<"  Username: "<<username<<endl;
			cout<<"  Account No: "<<accno<<endl;
			cout<<"  Type: "<<type<<endl;
			blue();cout<<"---------------------------------------------------\n";
			white();cout<<"  Current Balance: Rs "<<balance<<endl;
			cout<<"  Deposit Amount: Rs ";normal();
			cin>>deposit;
			try
			{
				if(deposit > 0)
				{
				    balance = balance + deposit;
				    updateFile();
				    addHistory("Deposit",deposit);
					yellow();cout<<"  Initializing deposit";
					Sleep(700);
					cout<<".";
					Sleep(700);
					cout<<".";
					Sleep(700);
					cout<<".\n";
					Sleep(700);
				    green();cout <<"  Deposit Successful!";normal();
				    Balance();
				}
				else
				{
				    throw 505;
				}
			}
			catch (int n)
			{
				red();cout<<"Error: "<<n<<" Please enter a valid amount"<<endl;normal();
			}
		}
		
		virtual void Withdraw()
		{
			withdraw:
			system("cls");
	        blue();cout << "\n===================================================\n";
	        white();cout << "                    Withdraw Cash\n";
	        blue();cout << "===================================================\n";
	        white();cout << "  Username: " << username << endl;
	        cout << "  Account No: " << accno << endl;
	        cout << "  Type: " << type << endl;
	        blue();cout << "---------------------------------------------------\n";
	        white();cout << "  Current Balance: Rs " << balance << endl;
	        cout << "  Withdraw Amount: Rs ";normal();
	        cin >> withdraw;
			try
			{			
				if(withdraw <= 0)
			    {
			        throw 505;
			    }
			    else if(withdraw > balance)
			    {
			        throw 303;
			    }
			    else
			    {
			        balance = balance - withdraw;
			
			        updateFile();
			        addHistory("Withdraw", withdraw);
					yellow();cout<<"  Initializing Withdraw";
					Sleep(700);
					cout<<".";
					Sleep(700);
					cout<<".";
					Sleep(700);
					cout<<".\n";
					Sleep(700);
			        green();cout<<"  Withdrawal Successful!";normal();
			        Balance();
			    }
			}
			catch (int error)
			{
				if (error==505)
				{
					red();cout<<"Error: "<<error<<"\nPlease enter a valid amount"<<endl;normal();
					system("pause");
					goto withdraw;
				}
				else if (error==303)
				{
					red();
					cout<<"Error: "<<error<<"\nInsufficient balance!"<<endl;normal();
					system("pause");
					goto withdraw;
				}
			}
		}
		
		void Transfer()
		{
		    system("cls");
		
		    string receiverAcc;
		    int p;
		    string a,u,s,t;
		    double b;
		    double amount;
		    bool receiverFound = false;
		
		    blue();cout<<"\n===================================================\n";
		    white();cout<<"                   Transfer Funds\n";
		    blue();cout<<"===================================================\n";
		    white();cout<<"  Sender: "<<username<<endl;
		    cout<<"  Account No: "<<accno<<endl;
		    blue();cout<<"---------------------------------------------------\n";normal();
		
		    cout<<"  Receiver Account No: ";
		    cin>>receiverAcc;
		
		    ifstream infile("user.txt");
		
		    while(infile>>p>>a>>u>>b>>s>>t)
		    {
		        if(a == receiverAcc)
		        {
		            receiverFound = true;
		            break;
		        }
		    }
		
		    infile.close();
		
		    if(!receiverFound)
		    {
		        red();cout<<"\n  Account not found!";normal();
		        return;
		    }
		
		    if(receiverAcc == accno)
		    {
		        yellow();cout<<"\n  You cannot transfer money to your own account!";normal();
		        return;
		    }
		
		    cout<<"  Receiver: "<<u<<endl;
		    cout<<"  Transfer Amount: Rs ";
		    cin>>amount;
		
		    if(amount <= 0)
		    {
		        red();cout<<"\n  Invalid amount!";normal();
		        return;
		    }
		
		    if(amount > balance)
		    {
		        red();cout<<"\n  Insufficient balance!";normal();
		        return;
		    }
		
		    ifstream oldfile("user.txt");
		    ofstream newfile("temp.txt");
		
		    while(oldfile >> p >> a >> u >> b >> s >> t)
		    {
		        if(a == accno)
		        {
		            b = b - amount;
		        }
		
		        if(a == receiverAcc)
		        {
		            b = b + amount;
		        }
		
		        newfile << p << " "
		                << a << " "
		                << u << " "
		                << b << " "
		                << s << " "
						<< t <<endl;
		    }
		
		    oldfile.close();
		    newfile.close();
		
		    remove("user.txt");
		    rename("temp.txt", "user.txt");
		
		    balance = balance - amount;
		
		    addTransferHistory("TransferTo", receiverAcc, amount);
		
		    ofstream history("history.txt", ios::app);
		
		    history << receiverAcc << " "
		            << "TransferFrom" << " "
		            << accno << " "
		            << amount << endl;
		
		    history.close();
		    
			yellow();cout<<"  Initializing Transfer";
			Sleep(700);
			cout<<".";
			Sleep(700);
			cout<<".";
			Sleep(700);
			cout<<".\n";
			Sleep(700);	
		    blue();cout<<"\n---------------------------------------------------\n";
		    white();cout<<"  Transfer Successful!\n";
		    cout<<"  Amount: Rs "<<amount<<endl;
		    cout<<"  To Account: "<<receiverAcc<<endl;
		    cout<<"  Remaining Balance: Rs "<<balance<<endl;
		    blue();cout<<"---------------------------------------------------\n";normal();
		}
		
		void updateFile()
		{
		    ifstream infile("user.txt");
		    ofstream outfile("temp.txt");
		
		    int p;
		    string a,u,s,t;
		    double b;
		
		    while(infile >>p>>a>>u>>b>>s>>t)
		    {
		        if(p == pin)
		        {
		            outfile << pin << " "<< accno << " "<< username << " "<< balance << " "<< status <<" "<<type<< endl;
		        }
		        else
		        {
		            outfile << p << " "<< a << " "<< u << " "<< b << " "<< s <<" "<< t<< endl;
		        }
		    }
		
		    infile.close();
		    outfile.close();
		    remove("user.txt");
		    rename("temp.txt", "user.txt");
		}
		
		void addHistory(string type, double amount)
		{
		    ofstream history("history.txt", ios::app);
		
		    history << accno << " "<< type << " "<< amount << endl;
		    history.close();
		}
		
		void addTransferHistory(string type, string otherAccount, double amount)
		{
		    ofstream history("history.txt", ios::app);
		
		    history << accno << " "<< type << " "<< otherAccount << " "<< amount << endl;
		    history.close();
		}
		
		void History()
		{
		    system("cls");
		
		    blue();cout<<"\n===================================================\n";
		    white();cout<<"                  Account History\n";
		    blue();cout<<"===================================================\n";
		    white();cout<<"  Account: "<<username<<endl;
		    cout<<"  Account No: "<<accno<<endl;
		    blue();cout<<"---------------------------------------------------\n";normal();
		
		    ifstream history("history.txt");
		
		    string account, type, otherAccount;
		    double amount;
		
		    bool found = false;
		
		    while(history >> account >> type)
		    {
		        if(type == "Deposit" || type == "Withdraw")
		        {
		            history >> amount;
		
		            if(account == accno)
		            {
		                found = true;
		                if(type == "Deposit")
		                {
		                    green();cout<<"  Deposit       : +Rs "<<amount<<endl;
		                }
		                else
		                {
		                   red();cout<<"  Withdraw      : -Rs "<<amount<<endl;normal();
		                }
		            }
		        }
		        else if(type == "TransferTo" || type == "TransferFrom")
		        {
		            history >> otherAccount >> amount;
		
		            if(account == accno)
		            {
		                found = true;
		
		                if(type == "TransferTo")
		                {
		                    red();cout<<"  Transfer to "<<otherAccount<<" : -Rs "<<amount<<endl;normal();
		                }
		                else
		                {
		                    green();cout<<"  Transfer from "<<otherAccount<<" : +Rs "<<amount<<endl;normal();
		                }
		            }
		        }
		    }
		
		    history.close();
		
		    if(!found)
		    {
		        yellow();cout<<" No transactions found.\n";
		    }
		
		    blue();cout<<"===================================================\n";normal();
		}
			
};
class CurrentAccount : public Account
{
	public:
	    void Withdraw()
	    {
	    	withdraw:
	        system("cls");
	        blue();cout << "\n===================================================\n";
	        white();cout << "                    Withdraw Cash\n";
	        blue();cout << "===================================================\n";
	        white();cout << "  Username: " << username << endl;
	        cout << "  Account No: " << accno << endl;
	        cout << "  Type: " << type << endl;
	        blue();cout << "---------------------------------------------------\n";
	        white();cout << "  Current Balance: Rs " << balance << endl;
	        cout << "  Withdraw Amount: Rs ";normal();
	        cin >> withdraw;
	        try
			{			
				if(withdraw <= 0)
			    {
			        throw 505;
			    }
			    else if(withdraw > balance)
			    {
			        throw 303;
			    }
			    else if(withdraw > balance + 5000)
		        {
		            throw 102;
		        }
			    else
			    {
			        balance = balance - withdraw;
			
			        updateFile();
			        addHistory("Withdraw", withdraw);
					yellow();cout<<"  Initializing Withdraw";
					Sleep(700);
					cout<<".";
					Sleep(700);
					cout<<".";
					Sleep(700);
					cout<<".\n";
					Sleep(700);
			        green();cout<<"  Withdrawal Successful!";normal();
			        Balance();
			    }
			}
			catch (int error)
			{
				if (error==505)
				{
					red();cout<<"Error: "<<error<<"\nPlease enter a valid amount"<<endl;normal();
					system("pause");
				}
				else if (error==303)
				{
					red();cout<<"Error: "<<error<<"\nInsufficient balance!"<<endl;normal();
					system("pause");
				}
				else if (error==102)
				{
					red();cout <<"Error: "<<error<<"\nOverdraft limit exceeded!"<<endl;normal();
				}
			}
		}
};
class SavingsAccount : public Account
{
	public:
	    void Withdraw()
	    {
	    	withdraw:
	    	system("cls");
	        blue();cout << "\n===================================================\n";
	        white();cout << "                    Withdraw Cash\n";
	        blue();cout << "===================================================\n";
	        white();cout << "  Username: " << username << endl;
	        cout << "  Account No: " << accno << endl;
	        cout << "  Type: " << type << endl;
	        blue();cout << "---------------------------------------------------\n";
	        white();cout << "  Current Balance: Rs " << balance << endl;
	        cout << "  Withdraw Amount: Rs ";normal();
	        cin >> withdraw;
	        try
			{			
				if(withdraw <= 0)
			    {
			        throw 505;
			    }
			    else if(balance - withdraw < 1000)
		        {
		            throw 202;
		        }
			    else if(withdraw > balance)
			    {
			        throw 303;
			    }
			    else
			    {
			        balance = balance - withdraw;
			
			        updateFile();
			        addHistory("Withdraw", withdraw);
					yellow();cout<<"  Initializing Withdraw";
					Sleep(700);
					cout<<".";
					Sleep(700);
					cout<<".";
					Sleep(700);
					cout<<".\n";
					Sleep(700);
			        green();cout<<"  Withdrawal Successful!";normal();
			        Balance();
			    }
			}
			catch (int error)
			{
				if (error==505)
				{
					red();cout<<"Error: "<<error<<"\nPlease enter a valid amount"<<endl;normal();
					system("pause");
					goto withdraw;
				}
				else if (error==303)
				{
					red();cout<<"Error: "<<error<<"\nInsufficient balance!"<<endl;normal();
					system("pause");
					goto withdraw;
				}
				else if (error==202)
				{
					red();cout <<"Error: "<<error<<"\nMinimum balance of Rs 1000 required!"<<endl;normal();
				}
			}
		}
};
int getMaskedPin()
{
    string input = "";
    char ch;

    while (true)
    {
        ch = _getch();         

        if (ch == 13)            
        {
            cout << endl;
            break;
        }
        else if (ch == 8)        
        {
            if (!input.empty())
            {
                input.erase(input.size()-1);
                cout << "\b \b"; 
            }
        }
        else
        {
            input += ch;
            cout << '*';
        }
    }

    return atoi(input.c_str());   
}
int main()
{
	int pin,storedpin,choice,attempt=3;
	string username,accno,status,type;
	double balance,withdraw;
	bool loginstatus=false;
	Account *user;
	SavingsAccount saving;
	CurrentAccount current;
	pin:
	blue();
	cout<<"===================================================\n";
	white();cout<<"              WELCOME TO PRABHU BANK\n";
	blue();cout<<"===================================================\n";normal();
	cout<<"Pin: ";
	pin=getMaskedPin();
	ifstream pinfile("user.txt");
	while(pinfile>>storedpin>>accno>>username>>balance>>status>>type)
	{
		if (pin==storedpin)
		{
			loginstatus=true;
			break;
		}
	}
	pinfile.close();
		if (loginstatus)
		{
		    if(type == "Savings")
		    {
		        saving.setdata(storedpin,accno,username,balance,status,type);
		        user = &saving;
		    }
		    else if(type == "Current")
		    {
		        current.setdata(storedpin,accno,username,balance,status,type);
		        user = &current;
		    }
		
		    yellow();cout<<"Verifying pin";
		    Sleep(700);
		    cout<<".";
		    Sleep(700);
		    cout<<".";
		    Sleep(700);
		    cout<<".\n";
		    Sleep(700);
		
		    green();cout<<"Access Granted!";normal();
		    Sleep(700);
		
			while (true)
			{
				system("cls");
				blue();cout<<"===================================================\n";
				white();cout<<"              WELCOME TO PRABHU BANK\n";
				blue();cout<<"===================================================\n";
				white();cout<<"  Username: "<<username<<"                  Status: "<<status<<"\n";
				cout<<"  Type: "<<type<<"\n";
				blue();cout<<"---------------------------------------------------\n";
				cyan();cout<<"  [1] View Balance        |  [4] Transfer Funds\n";
				cout<<"  [2] Deposit Cash        |  [5] Account History\n";
				cout<<"  [3] Withdraw Cash       |  [6] Exit\n";
				blue();cout<<"---------------------------------------------------\n";
				white();cout<<"  [System Status]: Ready for selection...";
				blue();cout<<"\n===================================================\n";
				white();cout<<"  Enter choice [1-6]: ";
				cin>>choice;
			
				switch(choice)
				{
					case 1:
						user->Balance();
						system("pause");
						break;
					
					case 2:
						user->Deposit();
						system("pause");
						break;
					
					case 3:
						user->Withdraw();
						system("pause");
						break;
					
					case 4:
						user->Transfer();
						system("pause");
						break;
					
					case 5:
						user->History();
						system("pause");
						break;
					
					case 6:
						cout<<"\nThank You for using Prabhu Bank!";
						return 0;
						break;
					
					default:
						cout<<"Invalid choice!";
				}
			}
		}
		else
		{
			yellow();cout<<"Verifying pin";
			Sleep(700);
			cout<<".";
			Sleep(700);
			cout<<".";
			Sleep(700);
			cout<<".\n";
			Sleep(700);
			red();cout<<"Access Denied!\n";normal();
			attempt--;
			yellow();cout<<"Attempt remaining: "<<attempt<<endl;normal();
			if (attempt==0)
			{
				red();cout<<"\nToo many wrong attempts!...\n";normal();
				return 0;
			}
			system("pause");
			system("cls");
			goto pin;
		}
	return 0;
}
