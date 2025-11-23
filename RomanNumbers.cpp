#include <iostream>
#include <fstream>
#include <string>
#include <cmath>
#include <stdio.h>
#include <cstdlib>
#include <vector>
#include <algorithm>
using namespace std;


inline std::vector<std::string> ReadFile (std::string filename){
    std::vector<std::string> result;
    std::string line;
 
    std::ifstream in(filename); // окрываем файл для чтения
    if (in.is_open())
    {
        while (std::getline(in, line))
        {
            result.push_back(line);
        }
    }else
    {
        std::cout << "file not found" << std::endl;
    }
    in.close();
    return result;
}

//Имя файла, текст
inline void WriteFile(std::string FileName, std::string Text){
    std::ofstream out;          // поток для записи
    out.open(FileName);      // открываем файл для записи
    if (out.is_open())
    {
        out << Text;// << std::endl;
    }
    out.close(); 
    //std::cout << "File has been written" << std::endl;
}

inline std::vector <std::string> split(const std::string s, std::string delim)
{
    std::vector <std::string> result;
    bool switcher = false;
    for (int i =0; i < s.length(); i++)
    {
        if (switcher== false)
        {
            result.push_back(s.substr(i, 1));
            switcher = true;
        }else
        {
            if (s.substr(i, 1) != delim)
            {
                result[result.size()-1] += s.substr(i, delim.length());
            }else
            {
                switcher = false;
            }
            
        }
    }
    return result;
}

void n1()
{
    vector<int> numbers;
    string Helper,FinalString="";
    for (int i = 0; i < 10; i++)
    {
        cin >> Helper;
        FinalString += Helper+'\n';
    }
    FinalString.pop_back();
    WriteFile("1.txt",FinalString);
    
    double SumNumbers = 0;
    for (int i = 0; i<ReadFile("1.txt").size(); i++)
    {
        SumNumbers += stod(ReadFile("1.txt")[i]);
    }
    cout << SumNumbers << endl;
}

void znak(int n)
{
    if (n < 0)
    {
        cout << "Negative number!" << endl;
    }else if (n == 0)
    {
        cout << "Zero!" << endl;
    }else
    {
        cout << "Positive number!" << endl;
    }
}

void n2()
{
    int number;
    cout << "Enter number: ";
    cin >> number;
    znak(number);
}

int clamp(int number, int min, int max)
{
    if (number < min)
    {
        return min;
    }else if (number > max)
    {
        return max;
    }else
    {
        return number;
    }
}

void Spram()
{
    double a=0,b=0,s=0;
    cout << "Enter a: ";
    cin >> a;
    cout << "Enter b: ";
    cin >> b;
    cin.clear();
    cin.ignore(32767, '\n');
    if (a < 0 or b < 0)
    {
        cout << "Negative number!" << endl;
        return;
    }else
    {
        s = a*b;
        cout << "S = " << s << endl;
    }

}

void Streug()
{
    double a,b,c,s;
    
    cout << "Enter a: ";
    cin >> a;
    cout << "Enter b: ";
    cin >> b;
    cout << "Enter c: ";
    cin >> c;
    cin.clear();
    cin.ignore(32767, '\n');
    if (a < 0 or b < 0 or c < 0)
    {
        cout << "Negative number!" << endl;
        return;
    }else{
        if (a + b <= c or b + c <= a or c + a <= b)
        {
            cout << "data not valid" << endl;
            return;
        }else
        {
            double p = (a + b + c) / 2;
            s = sqrt(p * (p - a) * (p - b) * (p - c));
            cout << "S = " << s << endl;
        }
        
    }
}

void Skrug()
{
    double a,s;
    cout << "Enter a: ";
    cin >> a;
    cin.clear();
    cin.ignore(32767, '\n');
    if (a < 0)
    {
        cout << "Negative number!" << endl;
        return;
    }else
    {
        s = a*a*3.14159;
        cout << "S = " << s << endl;
    }
}

void n3()
{
    int key;
    cout << "Vyberete ploshchad' chego vy hotite najti(strelochki vverh/vniz)\n 1-krug\n 2-treug\n 3-pramougolnik" << endl;
    cin >> key;
    switch (key){
        case 1:
            Skrug();
            break;
        case 2:
            Streug();
            break;
        case 3:
            Spram();
            break;
        default:
            cout << "invalid input";
            break;
    }
}

bool CheckZvezda(int i, int j)
{
    if (i <= 4 and j < 12)
    {
        return true;
    }return false;
}

void n4()
{
    for (int i = 0 ; i < 8 ; i++)
    {
        for (int j = 0 ; j < 30 ; j++)
        {
            if (CheckZvezda(i, j))
            {
                cout << "*";
            }else
            {
                cout << "-";
            }
        }
        cout << endl;
    }
}


void n5()
{
    int x=25,y=15;
    //double M_PI=3.14;
    for (int i1=-y;i1<y;i1++){
        for (int i2=-x;i2<x;i2++){
            if (i1==0 or i2==0){
                cout<<"+";
            }else if(round(sin(i2/4.f)*(-4.f))==i1){
                cout<<"#";
            }else{cout<<" ";}
            
        }
        cout<<"\n";
    }
}

void n6()
{
    
    
}

double gen(int m, int i, int c, int s)
{
    s=(m*s + i)%c;
    cout << s << "      ";
    return s;
}

void n7()
{
    int countnum;
    cout<<"Enter amount ";
    cin>>countnum;
    double s1=0,s2=1;
    for (int i = 0; i < countnum; i++)
    {
        s1=gen(37,3,64,s1);
        s2=gen(25173,13849,65537,s2);
        cout << '\n';
    }
    
}

double getdata(int i, int j,vector <vector <string> > tabl)
{
    return stod(tabl[i][j]);
}

int dMax(vector <double> arr)
{
    auto biggest = std::max_element(std::begin(arr), std::end(arr));
    return std::distance(std::begin(arr), biggest);
}

int dMin(vector <double> arr)
{
    auto biggest = std::min_element(std::begin(arr), std::end(arr));
    return std::distance(std::begin(arr), biggest);
}

vector<vector<double>> matrixmultiplucate(vector<vector<string>> A, vector<vector<string>> B) {
    vector<vector<double>> result(A.size(), vector<double>(B[0].size(), 0));

    for (int i = 0; i < A.size(); i++) {
        for (int j = 0; j < B[0].size(); j++) {
            for (int k = 0; k < B.size(); k++) {
                result[i][j] += stod(A[i][k]) * stod(B[k][j]);
            }
        }
    }
    return result;
}


void n8()
{
    vector <vector <string> > tabl1;
    vector <vector <string> > tabl2;
    vector <vector <double> > tabl3;
    string filename1= "Tabl1.txt";
    string filename2= "Tabl2.txt";
    for (int i =0; i < ReadFile(filename1).size(); i++)
    {
        tabl1.push_back(split(ReadFile(filename1)[i]," "));
        
    }
    for (int i =0; i < ReadFile(filename2).size(); i++)
    {
        tabl2.push_back(split(ReadFile(filename2)[i]," "));
    }

    vector <vector <double> >
    matrix =matrixmultiplucate(tabl1, tabl2);

    for (int i = 0; i < matrix.size(); i++){
        for (int j = 0; j < matrix[i].size(); j++)
        {
            cout << matrix[i][j]<<' ';
        }
        cout<<'\n';
    }
    double maxtrade = max(matrix[0][0], max(matrix[1][0], matrix[2][0]));
    double mintrade = min(matrix[0][0], min(matrix[1][0], matrix[2][0]));
    for (int i = 0; i < 3; i++)
    {
        if (maxtrade == matrix[i][0])
            cout << "Prodavec, kotoryj bol'she vsego vyruchil s prodazhi: " << i + 1 << endl;
        else if (mintrade == matrix[i][0])
            cout << "Prodavec, kotoryj men'she vsego vyruchil s prodazhi: " << i + 1 << endl;
    }

    cout << endl;
    double maxcom = max(matrix[0][1], max(matrix[1][1], matrix[2][1]));
    double mincom = min(matrix[0][1], min(matrix[1][1], matrix[2][1]));
    for (int i = 0; i < 3; i++)
    {
        if (maxcom == matrix[i][1])
            cout << "Prodavec s naibol'shimi komissionnymi: " << i + 1 << endl;
        else if (mincom == matrix[i][1])
            cout << "Prodavec s naimen'shimi komissionnymi: " << i + 1 << endl;
    }

    cout << "Vsego deneg potracheno na tovary: " << matrix[0][0] + matrix[1][0] + matrix[2][0] << endl;
    cout << "Vsego komissionnyh u prodavcov: " << matrix[0][1] + matrix[1][1] + matrix[2][1] << endl;
    cout << "Vsego deneg proshlo cherez prodavcov: "
        << matrix[0][0] + matrix[1][0] + matrix[2][0] - (matrix[0][1] + matrix[1][1] + matrix[2][1]) << endl;
    
}

std::string ConvertBase(const std::string& number, int currentBase, int targetBase) {
    const std::string& alphabet = "0123456789ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz";
    if (currentBase < 2 || currentBase > alphabet.size() || targetBase < 2 || targetBase > alphabet.size()) {
        return "Invalid input base!";
    }

    long long decimalValue = 0;
    int power = 0;

    // Преобразование из текущей системы счисления в десятичную
    for (int i = number.size() - 1; i >= 0; i--) {
        int digit = -1;
        if (alphabet.find(number[i]) == std::string::npos or alphabet.find(number[i])>=currentBase)
        {
            return "Invalid number!";
        }
        for (size_t j = 0; j < alphabet.size(); j++) {
            if (number[i] == alphabet[j]) {
                digit = j;
                break;
            }
        }
        if (digit == -1) {
            return "Invalid input number!";
        }
        decimalValue += digit * pow(currentBase, power);
        power++;
    }

    // Преобразование из десятичной в целевую систему счисления
    std::string result = "";
    bool isNegative = decimalValue < 0;
    decimalValue = abs(decimalValue);

    while (decimalValue > 0) {
        int remainder = decimalValue % targetBase;
        result = alphabet[remainder] + result;
        decimalValue /= targetBase;
    }

    if (isNegative) {
        result = "-" + result;
    }

    return result;
}

void n9()
{
    string CurrentNumber;int CurrentBase,TargetBase;
    cout<<"Enter Current Number : ";cin>>CurrentNumber;
    cout<<"Enter Current Base : ";cin>>CurrentBase;
    cout<<"Enter Target Base : ";cin>>TargetBase;
    cout << ConvertBase(CurrentNumber,CurrentBase,TargetBase) << endl;
}


int main()
{
    n1();
    return 0;
}



//4.6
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