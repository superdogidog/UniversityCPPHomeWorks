#include <iostream>
#include <string>

using namespace std;

std::string intToRoman(int num) {
  std::string roman;
  
  // Массив римских значений и их соответствующих десятичных значений
  int values[] = {1000, 900, 500, 400, 100, 90, 50, 40, 10, 9, 5, 4, 1};
  std::string symbols[] = {"M", "CM", "D", "CD", "C", "XC", "L", "XL", "X", "IX", "V", "IV", "I"};

  // Перебираем все значения
  for (int i = 0; i < 13; i++) {
    // Пока число больше или равно текущему значению
    while (num >= values[i]) {
      // Добавляем символ в строку
      roman += symbols[i];
      // Вычитаем значение из числа
      num -= values[i];
    }
  }

  return roman;
}

void rimtoarab(string rim){
    string maxstring="",alp="IVXLCDM";int maxint = 0;
    for (int i = 0; i < rim.size();i++){
        if(alp.find(rim[i])>maxint){
            maxstring = rim[i];
            maxint = alp.find(rim[i]);
        }else if(alp.find(rim[i])==maxint){
            maxstring += rim[i];
        }
    }
    int startmoltiplicator;
    switch (maxstring[0]){
        case 'I':
            startmoltiplicator=1;
            break;
        case 'V':
            startmoltiplicator=5;
            break;
        case 'X':
            startmoltiplicator=10;
            break;
        case 'L':
            startmoltiplicator=50;
            break;
        case 'C':
            startmoltiplicator=100;
            break;
        case 'D':
            startmoltiplicator=500;
            break;
        case 'M':
            startmoltiplicator=1000;
            break;
    }
    startmoltiplicator= startmoltiplicator*maxstring.size();
    for (int i = startmoltiplicator-1000;i<startmoltiplicator+1000;i++){
        if (rim == intToRoman(i)){
            cout<< "Ваше число  " << i << endl;
            return;
        }
        //cout<<i<<endl;
    }
    cout<< "Вы ввели некоректное число. идите учите уроки"<<endl;
}

int main() {
  string number;
  std::cout << "Введите римское число: ";
  std::cin >> number;
  rimtoarab(number);

  return 0;
}