#include <iostream>
#include <iomanip> // For formatting output
#include <vector>

using namespace std;

// Define a struct for menu items
struct MenuItem
{
    string name;
    double price;
};

// Display the menu
void displayMenu(const vector<MenuItem> &menu)
{
    cout << "===== MENU =====" << endl;
    for (size_t i = 0; i < menu.size(); ++i)
    {
        cout << i + 1 << ". " << menu[i].name << " -Ksh" << fixed << setprecision(2) << menu[i].price << endl;
    }
    cout << "================" << endl;
}

// Take the user's order
void takeOrder(const vector<MenuItem> &menu, vector<int> &order)
{
    int choice;
    cout << "Enter the number of the item you want to order (0 to finish): ";

    while (true)
    {
        cin >> choice;
        if (choice == 0)
        {
            break;
        }
        else if (choice > 0 && choice <= menu.size())
        {
            order.push_back(choice - 1); // Store index of ordered item
            cout << menu[choice - 1].name << " added to your order!" << endl;
        }
        else
        {
            cout << "Invalid choice, please select a valid item." << endl;
        }
    }
}

// Calculate the total cost
double calculateTotal(const vector<MenuItem> &menu, const vector<int> &order)
{
    double total = 0.0;
    for (int index : order)
    {
        total += menu[index].price;
    }
    return total;
}

// Display the receipt
void displayReceipt(const vector<MenuItem> &menu, const vector<int> &order)
{
    cout << "\n===== RECEIPT =====" << endl;
    for (int index : order)
    {
        cout << menu[index].name << " - Ksh" << fixed << setprecision(2) << menu[index].price << endl;
    }
    cout << "===================" << endl;
    cout << "Total: Ksh" << fixed << setprecision(2) << calculateTotal(menu, order) << endl;
}

int main()
{
    // Initialize the menu
    vector<MenuItem> menu = {
        {"Burger", 5.99},
        {"Pizza", 8.99},
        {"Fries", 2.49},
        {"Salad", 4.99},
        {"Soda", 1.99}};

    vector<int> order; // To store the user's order

    // Display the menu and take the order
    displayMenu(menu);
    takeOrder(menu, order);

    // If the order is not empty, display the receipt
    if (!order.empty())
    {
        displayReceipt(menu, order);
    }
    else
    {
        cout << "No items ordered. Thank you!" << endl;
    }

    return 0;
}
