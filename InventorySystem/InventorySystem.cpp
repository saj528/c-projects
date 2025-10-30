#include <iostream>
#include <string>
#include <vector>

class Item {
public:
    Item(std::string name, std::string description, int value, int weight)
        : name_(name), description_(description), value_(value), weight_(weight) {}

    // Getters
    std::string getName() const { return name_; }
    std::string getDescription() const { return description_; }
    int getValue() const { return value_; }
    int getWeight() const { return weight_; }

private:
    std::string name_;
    std::string description_;
    int value_;
    int weight_;
};


int main() {
    std::vector<Item> items; // Create a vector to store the items

    bool keepGoing = true; // Variable to keep track of whether we should continue adding items
    while (keepGoing) {
        std::cout << "Enter the name of the item: ";
        std::string name;
        std::getline(std::cin, name);

        std::cout << "Enter the description of the item: ";
        std::string description;
        std::getline(std::cin, description);

        int value;
        std::cout << "Enter the value of the item: ";
        std::cin >> value;

        int weight;
        std::cout << "Enter the weight of the item: ";
        std::cin >> weight;

        // Create a new Item object with the entered values
        Item item(name, description, value, weight);

        // Add the item to the vector
        items.push_back(item);

        std::cout << "Do you want to add another item? (y/n): ";
        char response;

        if (std::cin >> response) {
            if (response == 'n') {
                keepGoing = false; // Stop the loop if the user doesn't want to add another item
            }
        }
        else {
            std::cout << "Invalid input. Please try again." << std::endl;
            std::cin.clear(); // Clear the failbit on the std::cin stream
            std::cin.ignore(std::numeric_limits<char>::max(), '\n'); // Ignore any remaining characters in the input buffer
        }
    }

    std::cout << "You have added the following items:" << std::endl;
    for (const Item& item : items) {
        std::cout << item.getName() << ": " << item.getDescription() << std::endl;
    }

    std::cout << "Press any key to exit...";
    std::cin.ignore(); // Wait for user input before exiting
    return 0;
}