#include <iostream>
#include <iomanip>  // for setw()
using namespace std;

// Class to represent a menu item
class MenuItem
{
  public:
    int id;
    string name;
    float price;

    MenuItem() {}
    MenuItem(int i, string n, float p)
    {
        id = i;
        name = n;
        price = p;
    }

    void display()
    {
        cout << setw(5) << id << setw(20) << name << setw(10) << price << endl;
    }
};

// Class to handle ordering and billing
class FoodOrder
{
  private:
    MenuItem menu[5];  // fixed menu of 5 items
    float totalAmount;

  public:
    FoodOrder()
    {
        // Initialize the menu items
        menu[0] = MenuItem(1, "Pizza", 250.00);
        menu[1] = MenuItem(2, "Burger", 120.00);
        menu[2] = MenuItem(3, "Sandwich", 80.00);
        menu[3] = MenuItem(4, "Pasta", 180.00);
        menu[4] = MenuItem(5, "Cold Drink", 50.00);
        totalAmount = 0.0;
    }

    void showMenu()
    {
        cout << "\n========= MENU =========\n";
        cout << setw(5) << "ID" << setw(20) << "Food Item" << setw(10) << "Price\n";
        for (int i = 0; i < 5; i++)
        {
            menu[i].display();
        }
        cout << "----------------------------\n";
    }

    void takeOrder()
    {
        int choice, qty;
        char continueOrder;
        do
        {
            showMenu();
            cout << "Enter your choice (Food ID): ";
            cin >> choice;

            // Use switch-case to handle different menu items
            switch (choice)
            {
                case 1:
                case 2:
                case 3:
                case 4:
                case 5:
                    cout << "Enter quantity for " << menu[choice - 1].name << ": ";
                    cin >> qty;
                    totalAmount += menu[choice - 1].price * qty;
                    cout << qty << " x " << menu[choice - 1].name << " added to your order.\n";
                    break;
                default:
                    cout << "Invalid choice! Please choose a valid food item.\n";
            }

            cout << "Do you want to order more? (Y/N): ";
            cin >> continueOrder;

        } while (continueOrder == 'Y' || continueOrder == 'y');

        generateBill();
    }

    void generateBill()
    {
        cout << fixed << setprecision(2);
        cout << "\n========= BILL =========\n";
        cout << "Total Amount: Rs. " << totalAmount << endl;
        cout << "------------------------\n";
    }
};

// Main function
int main()
{
    string customerName;
    char repeat;

    cout << "Welcome to Simple Food Ordering System!\n";
    cout << "Please enter your name: ";
    getline(cin, customerName);

    do
    {
        FoodOrder order;
        order.takeOrder();

        cout << "\nDo you want to place another order? (Y/N): ";
        cin >> repeat;
        cin.ignore(); // To consume newline character before next input

    } while (repeat == 'Y' || repeat == 'y');

    cout << "\nThank you for ordering with us, " << customerName << "! Have a great day!\n";
    return 0;
}
