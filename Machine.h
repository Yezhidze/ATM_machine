#pragma once
#include <iostream>
#include <string>
#include "Client.h"
#include "ATM_machine_Helper.h"
using namespace std;

class Bankomat
{
	string password;
	Client* currentClient;
	bool checkMoneyWithdrawal;

public:
	Bankomat() {};
	explicit Bankomat(Client* client)
		: currentClient(client), checkMoneyWithdrawal(false) {
		password = client->getPassword();
	};

	string getPassword() const { return password; }
	int getBalance() const { return currentClient->getBalance(); }
	bool getCheckMoneyWithdrawal() const { return checkMoneyWithdrawal; }

	void setPassword(string _password) { password = _password; }
	void setCheckMoneyWithdrawal(bool check) { checkMoneyWithdrawal = check; }

	bool CheckPassword()
	{
		string input{};
		int attempts{ 5 };

		do 
		{
			cout << ATMMessages::ENTER_PASSWORD;
			cin >> input;
			attempts--;

			if (input != password && attempts > 0)
				cout << ATMMessages::WARNING << attempts << endl;

			else if (input != password && attempts == 0)
			{
				cout << ATMMessages::CARD_BLOCKED << endl;
				exit(1);
			}
			else
			{
				cout << ATMMessages::PASSWORD_OK << endl;
				return true;
			}

		} while (input != password);
	}
	bool CheckBalance(int summ)
	{
		if (currentClient->getBalance() >= summ)
		{
			double newBalance = currentClient->getBalance() - summ;
			currentClient->setBalance(newBalance);
			checkMoneyWithdrawal = true;
			cout << ATMMessages::ISSUED << summ 
				<< ATMMessages::REMAINS << newBalance 
				<< ATMMessages::RUB << endl;
			return true;
		}
		else
		{
			checkMoneyWithdrawal = false;
			cout << ATMMessages::INSUFFICIENT_FUNDS << summ 
				<< ATMMessages::AVAILABLE << currentClient->getBalance() << ATMMessages::RUB << endl;
			return false;
		}
	}

};

