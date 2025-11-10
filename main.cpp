#include <iostream>
using namespace std;

// Prosty kalkulator liczb binarnych

void DecimalToBinary(int number) {
  int i = 0;
  int binary_res[8];

  while (true) {
    if (number <= 0) {
      break;
    } else {
      binary_res[i++] = number % 2;
      number = number / 2;
    }
  }

  cout << "Wynik: " << endl;

  for (int j = i - 1; j >= 0; j--) {
    cout << binary_res[j];
  }
}

int main() {
  int liczba;
  cout << "Kalkulator liczb binarnych" << endl;

  cout << "Podaj liczbe:" << endl;
  cin >> liczba;

  DecimalToBinary(liczba);

  return 0;
}
