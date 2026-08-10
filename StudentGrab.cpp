#include <fstream>
#include <iostream>
#include <cstring>
#include <iomanip>
#include <string>
using namespace std;
char cName[50], shop;
int sid, select1 , select2 , select3 , select4;
int j = 0; int k = 0; int o = 0; int orderC1 = 0; int orderC2 = 0 ; int orderC3 = 0;
int gg1 = 0; int gg2 = 0; int gg3 = 0;

// structs
struct agpg { // for variation
	string ayam; // biasa, crispy
	string sambal; // biasa, pedas, xtra
	string beverage; // Iced Lemon Tea, Honeydew Latte, Orange Fizz, Bali Blues, Green Van Java
};

struct category { // input file to display
	int code;
	string name; // combo or package name
	float price; // set price
	bool agpgVar = false;
	agpg variation;
};

// function prototypes
void cust();
void orderSum(int , int  , int , category cate[]);
float orderTot();
void agpgSelect(int , category cate[]);

// arrays
char shopName[3][20] = {"Zus Coffee" , "Mixue" , "Ayam Gepuk PG" };
float shopCart[3] = { 0.0,  0.0 , 0.0 }; // cart
				//     zus, mixue, agpg
string zusOrd[100];
string mixueOrd[100];
string agpgOrd[100];

category cate[30];
const string DATA_DIR = "data/";

int main() {
	cust();
	ifstream menu1;
	menu1.open(DATA_DIR + "ZusCoffee.txt");	
	ifstream menu2;
	menu2.open(DATA_DIR + "Mixue.txt");
	ifstream menu3;
	menu3.open(DATA_DIR + "AyamGepukPG.txt");
	
	while (true){ // main menu interface
		cout << "\n  ^-^ ^-^ ^-^ Select Shop ^-^ ^-^ ^-^" << endl;
		cout << "  [ a ] Zus Coffee    ||  [ b ] Mixue" << endl;
		cout << "  [ c ] Ayam Gepuk PG ||  [ x ] EXIT and SUMMARIZE" << endl;
		cout << "  --> "; cin >> shop;
		cin.ignore(1000, '\n');
		cout << setprecision(2) << fixed;
		
		if (shop == 'a' || shop == 'A'){ // Zus Coffee [0][j][zus]
			cout << "\n	 << [ " << shopName[0] << " ] >>" << endl;
			while (!menu1.eof()){
				menu1 >> cate[j].code;
				getline(menu1 , cate[j].name , ';');
				menu1 >> cate[j].price;
				cout << cate[j].code << " : " << cate[j].name << " : RM" << cate[j].price << endl;
				j++;
			}
			while (true){
				cout << " - Order " << orderC1 + 1 << " (0 to EXIT): ";
				cin >> select1;
				if (select1 == 0){
					break;
				}
				else {
					for (int i = 0 ; i < 30 ; i++){
						if (cate[i].code == select1){
							shopCart[0] += cate[i].price;
							zusOrd[gg1] = cate[i].name;
							gg1++;
						}
					}
					orderC1++;
				}
			}
		}
		
		else if (shop == 'b' || shop == 'B'){ // Mixue [1][k][mixue]
			cout << "\n	 << [ " << shopName[1] << " ] >>" << endl;
			while (!menu2.eof()){
				menu2 >> cate[k].code;
				getline(menu2 , cate[k].name , ';');
				menu2 >> cate[k].price;
				cout << cate[k].code << " : " << cate[k].name << " : RM" << cate[k].price << endl;
				k++;
			}
			while (true){
				cout << " - Order " << orderC2 + 1 << " (0 to EXIT): ";
				cin >> select1;
				if (select1 == 0){
					break;
				}
				else {
					for (int i = 0 ; i < 30 ; i++){
						if (cate[i].code == select1){
							shopCart[1] += cate[i].price;
							mixueOrd[gg2] = cate[i].name;
							gg2++;
						}
					}
					orderC2++;
				}
			}
		}
		
		else if (shop == 'c' || shop == 'C'){ // Ayam Gepuk PG [2][o][agpg]
			cout << "\n	 << [ " << shopName[2] << " ] >>" << endl;
			while (!menu3.eof()){
				menu3 >> cate[o].code;
				getline(menu3 , cate[o].name , ';');
				menu3 >> cate[o].price;
				cout << cate[o].code << " : " << cate[o].name << " : RM" << cate[o].price << endl;
				o++;
			}
			while (true){
				cout << " - Order " << orderC3 + 1 << " (0 to EXIT): ";
				cin >> select1;
				if (select1 == 0){
					break;
				}
				else {
					for (int i = 0 ; i < 30 ; i++){
						if (cate[i].code == select1){
							shopCart[2] += cate[i].price;
							agpgOrd[gg3] = cate[i].name;
							gg3++;
						}
					}
					if (select1 == 301 || select1 == 302 || select1 == 303 || select1 == 304){
						cate[orderC3].agpgVar = true;
						agpgSelect(orderC3 , cate);
					}
					orderC3++;
				}
			}
		}
		
		else if (shop == 'x' || shop == 'X'){ // EXIT and SUMMARIZE
			break;
		}
		
		else {
			cout << "\n--- Error 401: Invalid shop code ---" << endl;
		}		
	}
	
	orderSum(orderC1 , orderC2 , orderC3 , cate);
	menu1.close();
	menu2.close();
	menu3.close();
	return 0;
}

void agpgSelect(int orderC3 , category cate[]){
	cout << "Choose your variation:" << endl;
	cout << "[ 1 - Ayam Bumbu Ori || 2 - Ayam Bumbu Crispy ]" << endl;
	cout << " -> ";
	cin >> select2;
	if (select2 == 2){
		cate[orderC3].variation.ayam = "Ayam Crispy";
	}
	else {
		cate[orderC3].variation.ayam = "Ayam Bumbu Ori";
	}
	cout << "[ 1 - Bumbu Kacang || 2 - Sambal Biasa      ]" << endl;
	cout << "[ 3 - Sambal Pedas || 4 - Sambal Xtra Pedas ]" << endl;
	cout << " -> ";
	cin >> select3;
	if (select3 == 1){
		cate[orderC3].variation.sambal = "Bumbu Kacang";
	}
	else if (select3 == 3){
		cate[orderC3].variation.sambal = "Sambal Pedas";
	}
	else if (select3 == 4){
		cate[orderC3].variation.sambal = "Sambal Xtra Pedas";
	}
	else {
		cate[orderC3].variation.sambal = "Sambal Biasa";
	}
	cout << "[ 1 - Iced Lemon Tea || 2 - Honeydew Latte ]" << endl;
	cout << "[ 3 - Orange Fizz    || 4 - Bali Blues     ]" << endl;
	cout << "[ 5 - Green Van Java ]  -> ";
	cin >> select4;
	if (select4 == 2){
		cate[orderC3].variation.beverage = "Honeydew Latte";
	}
	else if (select4 == 3){
		cate[orderC3].variation.beverage = "Orange Fizz";
	}
	else if (select4 == 4){
		cate[orderC3].variation.beverage = "Bali Blues";
	}
	else if (select4 == 5){
		cate[orderC3].variation.beverage = "Green Van Java";
	}
	else {
		cate[orderC3].variation.beverage = "Iced Lemon Tea";
	}
}

void orderSum(int orderC1 , int orderC2 , int orderC3 , category cate[]){
	ofstream receipt;
	receipt.open(DATA_DIR + "OrderSummary.txt");
	receipt << setprecision(2) << fixed;
	cout << "\n -   -  - -------| Order Summarize |------- -  -   -" << endl;
	receipt << "\n -   -  - -------| Order Summarize |------- -  -   -" << endl; // print out receipt
	cout << "[=] Customer: " << cName << "     [=] Student ID: " << sid;
	receipt << "[=] Customer: " << cName << "     [=] Student ID: " << sid;

	if (orderC1 != 0){ // zus [0]
		cout << "\n >-< " << shopName[0] << " >-< " << endl;
		receipt << "\n >-< " << shopName[0] << " >-< " << endl;
		for (int y = 0 ; y < orderC1 ; y++){
			cout << "  -> Item " << y + 1 << " : " << zusOrd[y] << endl;
			receipt << "  -> Item " << y + 1 << " : " << zusOrd[y] << endl;
		}
		cout << " Total Prices: RM" << shopCart[0] << " | Total Charges: RM" << orderC1 * 2.0 << endl;
		receipt << " Total Prices: RM" << shopCart[0] << " | Total Charges: RM" << orderC1 * 2.0 << endl;
	}
	
	if (orderC2 != 0){ // mixue [1]
		cout << "\n >-< " << shopName[1] << " >-< " << endl;
		receipt << "\n >-< " << shopName[1] << " >-< " << endl;
		for (int y = 0 ; y < orderC2 ; y++){
			cout << "  -> Item " << y + 1 << " : " << mixueOrd[y] << endl;
			receipt << "  -> Item " << y + 1 << " : " << mixueOrd[y] << endl;
		}
		cout << " Total Prices: RM" << shopCart[1] << " | Total Charges: RM" << orderC2 * 2.0 << endl;
		receipt << " Total Prices: RM" << shopCart[1] << " | Total Charges: RM" << orderC2 * 2.0 << endl;
	}
	
	if (orderC3 != 0){ // agpg [2]
		cout << "\n >-< " << shopName[2] << " >-< " << endl;
		receipt << "\n >-< " << shopName[2] << " >-< " << endl;
		for (int y = 0 ; y < orderC3 ; y++){
			cout << "  -> Item " << y + 1 << " : " << agpgOrd[y] << endl;
			receipt << "  -> Item " << y + 1 << " : " << agpgOrd[y] << endl;
			if (cate[y].agpgVar == true){
				cout << "[ " << cate[y].variation.ayam << " | " << cate[y].variation.sambal << " | " << cate[y].variation.beverage << " ]" << endl;
				receipt << "[ " << cate[y].variation.ayam << " | " << cate[y].variation.sambal << " | " << cate[y].variation.beverage << " ]" << endl;
			}
		}
		cout << " Total Prices: RM" << shopCart[2] << " | Total Charges: RM" << orderC3 * 2.5 << endl;
		receipt << " Total Prices: RM" << shopCart[2] << " | Total Charges: RM" << orderC3 * 2.5 << endl;
	}
	
	cout << "\n Total Item(s): " << orderC1 + orderC2 + orderC3 << endl; // last summarization
	cout << " <-> Grand Charges: RM" << (orderC1 + orderC2) * 2.0 + orderC3 * 2.5 << endl;
	cout << " <-> Grand Total: RM" << orderTot() << endl;
	receipt << "\n Total Item(s): " << orderC1 + orderC2 + orderC3 << endl;
	receipt << " <-> Grand Charges: RM" << (orderC1 + orderC2) * 2.0 + orderC3 * 2.5 << endl;
	receipt << " <-> Grand Total: RM" << orderTot() << endl;
	receipt.close();
}

void cust() { // application UI introduction
	cout << " ------- Your Personal Shopper (Rider) -------" << endl;
	cout << "   Customer: ";
	cin.getline(cName, 50);
	cout << "   Student ID (no spaces!): ";
	cin >> sid;
}

float orderTot(){ // sum up all charges and shop cart
	float result = 0;
	for (int x = 0 ; x < 3 ; x++){
		result += shopCart[x];
	}
	result += (orderC1 + orderC2) * 2.0 + orderC3 * 2.5;
	return result;
}



