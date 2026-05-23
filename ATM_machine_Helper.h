#pragma once
#include <string>
using namespace std;

namespace ATMMessages {
	const string ENTER_PASSWORD = "Введите пароль: ";
	const string WARNING = "Неверный пароль. Осталось попыток: ";
	const string CARD_BLOCKED = "Неверный пароль. Ваша карта заблокирована!";
	const string PASSWORD_OK = "Пароль введён верно!";

	const string ENTER_AMOUNT = "Введите сумму для снятия: ";
	const string ISSUED = "Выдано ";
	const string REMAINS = " руб. Остаток: ";
	const string RUB = " руб.";
	const string INSUFFICIENT_FUNDS = "Недостаточно средств. Запрошено ";
	const string AVAILABLE = " руб, доступно ";
}