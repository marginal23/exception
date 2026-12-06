/***************************************************
* Автор:   Сатин Владимир                          *
* Задание: Исключения, тестирование и отладка      *
* Вариант: 10                                      *
***************************************************/

#include <iostream>
#include <iomanip>
#include <stdexcept>
#include <string>

using namespace std;

int readInteger() {
  string text;
  size_t used = 0;
  int value;

  getline(cin, text);
  value = stoi(text, &used);
  if (used != text.size()) {
    throw invalid_argument("Invalid input");
  }
  return value;
}

int main() {
  try {
    int countMaxParticipants = 40;
    int countMinParticipants = 1;
    double maxPrice = 10000.0;
    double minPrice = 1.0;
    double discount = 0.2;
    int countOfParticipantsForDiscount = 15;
    int pricePrecision = 2;
    int countParticipants;
    double price;
    double total;

    cout << "Please enter participants: ";
    countParticipants = readInteger();
    if (countParticipants < countMinParticipants || countParticipants > countMaxParticipants) {
      throw out_of_range("Count of participants must be from 1 to 40");
    }

    cout << "Please enter price: ";
    price = readInteger();
    if (price < minPrice || price > maxPrice) {
      throw out_of_range("The price must be between 1 and 10,000.");
    }

    if (countParticipants >= countOfParticipantsForDiscount) {
      total = (price - price * discount) * countParticipants;
    } else {
      total = price * countParticipants;
    }

    cout << fixed << setprecision(pricePrecision)
         << "Total: " << total << " rub." << endl;
  } catch (const exception& error) {
    cout << "Error: " << error.what() << endl;
  }

  return 0;
}
