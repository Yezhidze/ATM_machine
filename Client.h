#pragma once
#include <iostream>
#include <string>
using namespace std;

class Client
{
	int id;
	string password;
	double balance;

public:
	Client() {};
	Client(int _id, string _password, double _balance) 
		: id(_id), password(_password), balance(_balance) {};

	string getPassword() const { return password; }
	double getBalance() const { return balance; }

	void setBalance(double newBalance) { balance = newBalance; }
};