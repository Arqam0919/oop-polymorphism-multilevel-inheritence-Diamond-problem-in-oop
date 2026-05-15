//#include<iostream>
//#include<string>
//using namespace std;
//class BankAccount {
//protected:
//	double balance;
//	string status;
//	int transaccount;
//	double interestrate;
//	double servicefee;
//public:
//	BankAccount(double bal,double interest,double servicefee) {
//		this->balance = bal;
//		transaccount = 0;
//		status = "active";
//		this->interestrate = interest;
//		this->servicefee = servicefee;
//	}
//	virtual double calinterest() = 0;
//	virtual void display() = 0;
//
//	void useaccount(int n = 1) {
//		transaccount += n;
//		status = "opened";  
//	}
//
//	void closeaccount() {
//		status = "inactive";
//	}
//	
//	int getusecount(){
//		return transaccount;
//	}
//	virtual ~BankAccount() {}
//
//};
//
//class SavingsAccount:virtual public BankAccount {
//
//public:
//	SavingsAccount(double bal,double interest,double serfee):BankAccount(bal,interest,serfee){}
//	double calinterest() {
//		double rateonbalance = (balance * interestrate) / 100;
//		return rateonbalance;
//	}
//	void display()override {
//		cout << "\t\tSAVING ACCOUNT DETAILS\n";
//		cout << "account status is= " << status << endl;
//		cout << "balance in account is= " << balance << endl;
//		cout << "interest on amount is= " << calinterest() << endl;
//		cout << "total amount remaining is= " << balance - (calinterest() + servicefee) << endl;
//	}
//};
//class CurrentAccount:virtual public BankAccount {
//
//public:
//CurrentAccount(double bal, double interest, double transactionfee)
//	:BankAccount(bal, interest, transactionfee) {}
//double calinterest()override {
//	double amount = 0;
//	return amount;// as current account has zero interest,it is here just to overload and polymorphism
//}
//void display()override {
//	cout << "\t\t CURRENT ACCOUNT DETAILS\n";
//	cout << "account status is= " << status << endl;
//	cout << "balance in account is= " << balance << endl;
//	cout << "interest on amount is= " << calinterest() << endl;
//	cout << "total amount remaining is= " << balance<< endl;
//	
//}
//};
//class  PremiumAccount :public SavingsAccount, public CurrentAccount {
//	// amountmaximum between above two
//public:
//	PremiumAccount(double bal, double i, double t)
//		: BankAccount(bal, i, t), SavingsAccount(bal, i, t), CurrentAccount(bal, i, t) {
//	}
//
//	double calinterest()override {
//
//	double	sinterest = SavingsAccount::calinterest();
//	double cinterest = CurrentAccount::calinterest();
//
//	if (sinterest > cinterest) {
//		return sinterest;
//	}
//	else {
//		return cinterest;
//	}
//	}
//	void display()override {
//		cout << "\t\tPREMIUM ACCOUNT DETAILS\n";
//		cout << "account status is= " << status << endl;
//		cout << "balance in account is= " << balance << endl;
//		cout << "interest on amount is= " << calinterest() << endl;
//		cout << "total amount remaining is= " << balance - (calinterest() + servicefee) << endl;
//	}
//};
//
//int main() {
//	double bal[3], rate[3], fees[3];
//	int transactions[3];
//
//	for (int i = 0; i < 3; i++) {
//		cout << "enter initial balance for account " << i + 1 << "= " << endl;
//		cin >> bal[i];
//
//		cout << "enter interest rate for account " << i + 1 << "= " << endl;
//		cin >> rate[i];
//
//		cout << "enter transaction fee for account " << i + 1 << "= " << endl;
//		cin >> fees[i];
//
//		cout << "enter number of transactions for account " << i + 1 << "= " << endl;
//		cin >> transactions[i];
//	}
//
//	BankAccount* acc[3];
//	acc[0] = new SavingsAccount(bal[0], rate[0], fees[0]);
//	acc[1] = new CurrentAccount(bal[1], rate[1], fees[1]);
//	acc[2] = new PremiumAccount(bal[2], rate[2], fees[2]);
//
//	for (int i = 0; i < 3; i++) {
//		if (transactions[i] > 0) {
//			acc[i]->useaccount(transactions[i]); 
//		}
//		else {
//			acc[i]->closeaccount(); 
//		}
//	}
//
//	cout << "\t\t_______ACCOUNT DETAILS__________\n";
//	for (int i = 0; i < 3; i++) {
//		acc[i]->display();
//		cout << "transaction performed are= " << acc[i]->getusecount() << endl;
//		cout << "-----------------------------\n";
//	}
//
//	for (int i = 0; i < 3; i++) {
//		delete acc[i];
//	}
//
//	return 0;
//}
//
//
