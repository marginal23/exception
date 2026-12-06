#include <iostream>
#include <iomanip>
#include <stdexcept>
#include <string>

using namespace std; 

int readCount() {
	string text;
	getline(cin, text);

	size_t used = 0;
	int value = stoi(text, &used);
	if (used != text.size()) {
		throw invalid_argument("Invalid input");
	}
	return value;
}

int main() {

	try {

		int countMaxParticipants = 40;
		double maxPrice = 10000.00;
		double minPrice = 1.00;
		double discount = 0.2;
		int countOfParticipantsForDiscount = 15;
		int countMinParticipants = 1;
		int countParticipants;
		double price;

		cout << "Please enter participants: ";
		countParticipants = readCount();
		if (countParticipants < countMinParticipants || countParticipants > countMaxParticipants) {
			throw out_of_range("Count of participants must be from 1 to 40");
		}

		cout << "please enter price: ";
		price = readCount();
		if (price < minPrice || price > maxPrice) {
			throw out_of_range("The price must be between 1 and 10,000.");
		}

		if (countParticipants >= countOfParticipantsForDiscount) {
			price = (price - price * discount) * countParticipants;
		}
		else {
			price = price * countParticipants;
		}

		cout << fixed << setprecision(2);
		cout << "Total: " << price << " rub." << endl;
	}
	catch (const exception& e) {
		cout << "Error: " << e.what() << endl;
	}

	return 0;
}

