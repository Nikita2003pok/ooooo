
#include <iostream>
#include <vector>
//
struct product {

	std::string name;
	int quantity;//кол-во
	int price;// цена
};


int main()
{
	setlocale(LC_ALL, "Russian");
	std::vector<product>shop;

	std::string player;
	int a = 500;
	int col;
	int nam;

	shop.push_back({ "milk",6,149 });
	shop.push_back({ "cheese",3,250 });
	shop.push_back({ "yogurt",0,75 });
	shop.push_back({ "glazed_cheese",10,25 });
	shop.push_back({ "condensed_milk",0,86 });
	shop.push_back({ "milkshake.name",4,45 });


	for (int i = 0; i < shop.size(); i++) {

		std::cout << shop[i].name << " " << shop[i].quantity << " " << shop[i].price << "\n";
	}

	while (a > 0) {
		std::cout << "Введи число товара" << "\n";
		std::cin >> nam;
		std::cout << "Введи кол-во товара" << "\n";
		std::cin >> col;

		if (col <= shop[nam].quantity)
		{

			if (a >= shop[nam].price * col)
			{
				a = a - (shop[nam].price * col);
				std::cout << "Я купил " << shop[nam].name << "\n";
				std::cout << "У меня осталось денег " << a << "\n";
			}
			else
			{
				std::cout << "Нехватает средств! " << "\n";
			}
		}
		else
		{
			std::cout << "Выбери другое кол-во товара! " << "\n";
		}
	}

}