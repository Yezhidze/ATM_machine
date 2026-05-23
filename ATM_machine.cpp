#include <iostream>
#include "Machine.h"
#include "Client.h"
#include "ATM_machine_Helper.h"


int main()
{
	setlocale(LC_ALL, "ru_RU.UTF-8");

    Client client1{ 0, "0000", 1000 };
	Client client2{ 1, "1111", 500 };

    Bankomat bankomat{&client1};
	if (bankomat.CheckPassword())
	{
		int enter_summ{};
		cout << ATMMessages::ENTER_AMOUNT;
		cin >> enter_summ;
		bankomat.CheckBalance(enter_summ);
	}

    
	bankomat = Bankomat{ &client2 };
	if (bankomat.CheckPassword())
	{
		int enter_summ{};
		cout << ATMMessages::ENTER_AMOUNT;
		cin >> enter_summ;
		bankomat.CheckBalance(enter_summ);
	}
    return 0;
}
