#include<iostream>
#include<string>
using namespace std;
struct Product
{
	string name;
	int id = 0;
	int stock = 0;
	double price = 0;
};
void Inventory(Product storeInventory[], int count);
void AddNewProduct(Product storeInventory[], int& count);
int main() {
	int choice = 0;
	int currentItemcount = 2;
	Product storeInventory[10] = {
		{"Bat", 9911, 3, 2500},
		{"Ball", 8080, 4, 500}
	};
	while (true) {
		cout << "1. View All Products" << endl << "2. Add New Product" << endl << "3. Exit" << endl;
		cin >> choice;
		switch (choice) {
		case 1:
			Inventory(storeInventory, currentItemcount);
			break;
		case 2:
			AddNewProduct(storeInventory, currentItemcount);
			break;
		case 3:
			cout << "Exiting System Good Bye!";
			break;
		default:
			cout << "Invalid Option! Please try agin";
		}
	}
}
	void Inventory(Product storeInventory[], int count) {
		for (int i = 0; i < count; i++) {
			cout << "Product Name:" << storeInventory[i].name << endl << "Product Id" << storeInventory[i].id << endl << "Stock:" << storeInventory[i].stock << endl << "Price Rs." << storeInventory[i].price << endl;
		}
	}
void AddNewProduct(Product storeInventory[], int& count) {
	if (count >= 10) {
		cout << "Store full! We cannot take more item" << endl;
		return;
	}
	cout << "///Enter New Product details///" << endl;

	cout << "Enter Product Name:" << endl;
	cin >> storeInventory[count].name;

	cout << "Enter Product ID:" << endl;
	cin >> storeInventory[count].id;

	cout << "Enter Product Stock:" << endl;
	cin >> storeInventory[count].stock;

	cout << "Enter Product Price Rs." << endl;
	cin >> storeInventory[count].price;

	count++;
	cout << "Product add successfullt to backend" << endl;
}

