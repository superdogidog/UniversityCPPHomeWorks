//main.h

#include <algorithm>
#include <iostream>
#include <string>
#include <vector>
#include "HelpLib.h"
#include "MatrixLib.h"

using namespace std;

int euclideanAlgorithm(int a, int b) {
    while (b != 0) {
        int temp = b;
        b = a % b;
        a = temp;
    }
    return a;
}
int euclideanAlgorithm2(int a, int b) {
    while (a!=b) {
        if (a > b)
        {
            a = a - b;
        }else
        {
            //if (b - a){return }
            b = b - a;
        }
    }
    return a;
}

bool is_number(const std::string& s)
{
    cout << 0.5 << endl;
    std::string::const_iterator it = s.begin();
    while (it != s.end() && std::isdigit(*it)) ++it;
    return !s.empty() && it == s.end();
}

inline bool isInteger(const std::string & s)
{
    if(s.empty() || ((!isdigit(s[0])) && (s[0] != '-') && (s[0] != '+'))) return false;
    char * p;
    strtol(s.c_str(), &p, 10);
    return (*p == 0);
}

void n1()
{
    string a0,b0;
    int a, b;

    std::cout << "Input first number: ";
    std::cin >> a0;
    std::cout << "Input second number: ";
    std::cin >> b0;
    if (not(is_number(a0) and is_number(b0)))
    {
        cout << "Invalid input" << endl;
        return;
    }
    a = stoi(a0);b=stoi(b0);

    std::cout << "NOD(" << a << ", " << b << ") = " << euclideanAlgorithm2(a, b) << std::endl;
}

vector<bool> sieve_of_eratosthenes(int n) {
    vector<bool> is_prime(n + 1, true);
    is_prime[0] = is_prime[1] = false;
    for (int i = 2; i * i <= n; ++i) {
        if (is_prime[i]) {
            for (int j = i * i; j <= n; j += i) {
                is_prime[j] = false;
            }
        }
    }

    return is_prime;
}

void n2()
{
    int n;
    string a0;
    cout << "Enter the upper bound for the sieve of Eratosthenes: ";
    cin >> a0;
    if(a0 == "0" or not(is_number(a0)))
    {
        cout << "Invalid input" << endl;
        return;
    }
    n=stoi(a0);
    vector<bool> primes = sieve_of_eratosthenes(n);

    cout << "Prime numbers up to " << n << ": ";
    for (int i = 2; i <= n; ++i) {
        if (primes[i]) {
            cout << i << " ";
        }
    }
    cout << endl;
}

void n31()
{
    string Input;cout << " vvedite stroku:  ";getline(cin,Input);
    for (int i = 0; i < Input.length(); i++)
    {
        cout << int(Input[i]) << " ";
    }
}

void n32()
{
    string FileName;cout << " vvedite filename:  ";cin>>FileName;string FileData;cout << " vvedite stroku:  ";cin>>FileData;
    string DATA = "";
    for (int i = 0; i < ReadFile(FileName).size(); i++)
    {
        DATA += ReadFile(FileName)[i];
    }
    WriteFile(FileName,DATA+FileData);
}

void sortVector(std::vector<double>& numbers) {
    std::sort(numbers.begin(), numbers.end());
}

void n41()
{
    cout << "Obrabotka posledovatel'nosti drobnyh chisel. Vvedite kolichestvo chisel posledovatel'nosti -> ";int InputLen;cin >> InputLen;
    vector <double> Numbers(InputLen);
    ClearConsole();
    string data = "Vvodite posledovatel'nost'. Posle vvoda kazhdogo chisla nazhimajte <Enter> -> ";
    cout << data;
    string input;
    double summ=0;
    for (int i = 0; i < InputLen; i++)
    {
        ClearConsole();cout<<data;
        cin >> input;
        Numbers[i] = stod(input);
        data += input + " -> ";
        summ+=stod(input);
    }
    sortVector(Numbers);
    ClearConsole();
    //for (int i = 0; i < Numbers.size(); i++){cout << Numbers[i] << endl;}
    cout << "Kolichestvo chisel: "<< InputLen;
    cout << "Srednee arifmeticheskoe: " << summ/InputLen << endl;
    cout << "Minimal'noe chislo:" << Numbers[0];
    cout << "Maksimal'noe chislo:"<< Numbers[InputLen-1];
}

bool checkIsDouble(string inputString, double &result) {
    char* end;
    result = strtod(inputString.c_str(), &end);
    if (end == inputString.c_str() || *end != '\0') return false;
    return true;
}

void n42()
{   int n;double a;string n1,a1;
    cout << "Input n: ";cin >> n1;if(isInteger(n1)){n=stoi(n1);}else{cout << "Invalid input" << endl;return;}
    cout << "Input a: ";cin >> a1;if(not(checkIsDouble(a1,a))){cout << "Invalid input" << endl;return;}
    if (a==0){cout << "Invalid input" << endl;return;}
    double summ1 =0,summ2; for (int i = 1; i <= n+1; i++)
    {   summ2=a;
        for (int j = 1; j < i; j++)
        {summ2=summ2*(a+j);}summ1+=i/summ2;
    }cout<< "y = " << summ1;
}

vector<vector<double>> matrixC(int N)
{
    vector<vector<double>> matrixCC;
    for(int i = 1; i < N+1; i++)
    {
        matrixCC.push_back({});
        for(int j = 1; j < N+1; j++)
        {
            matrixCC[i-1].push_back(1.f/(i+j-1));
        }
    }
    return matrixCC;
}

void n51()
{
    int N;cout << "Input N: ";cin >> N;ClearConsole();vector<vector<double>> A,B,C=matrixC(N),E,M;
    vector<vector<double>> matrix(N,vector<double>(N));
    ClearConsole();
    cout << "input matrix:" << endl;
    for (int i = 0; i < N; i++)
    {
        for (int j = 0; j < N; j++)
        {
            cin >> matrix[i][j];
        }
    }
    ClearConsole();
    A=matrix;

    E=GenerateUnitMatrix(N);
    cout << "input matrix:" << endl;
    for (int i = 0; i < N; i++)
    {
        for (int j = 0; j < N; j++)
        {
            cin >> matrix[i][j];
        }
    }
    ClearConsole();
    B=matrix;
    cout<< "matrix A:" << endl;
    matrixPrint(A);
    cout << "matrix B:" << endl;
    matrixPrint(B);
    cout << "matrix E = :" << endl;
    matrixPrint(E);
    cout << "matrix C:" << endl;
    matrixPrint(C);
    M=matrixsum(matrixmultiplucate(A,(matrixsubstruct(B,E))),C);
    cout << "matrix M:" << endl;
    matrixPrint(M);
    WriteMatrixesToFile("1.txt",{A,B,E,C,M});
    
    
    
}

void n52()
{
    int n;cout << "Input N: ";cin >> n;
    vector<vector<double>> A(n,vector<double>(n));
    for(int i=0; i<n; i++)
    {
        for (int j=0; j<n; j++)
        {
            cin >> A[i][j];
        }
    }
    ClearConsole();
    double sum0,sum00=0,sum1,sum01=0,sum2=0,sum02=0;bool switcher=true;
    for (int i=0; i<n; i++)
    {
        sum00=0;
        sum01=0;
        for (int j=0; j<n; j++)
        {
            sum00=sum00+A[i][j];
            sum01=sum01+A[j][i];
        }
        if (switcher){switcher=false;sum0=sum00;sum1=sum01;}
        if (not(sum01 == sum1 and sum02 == sum2))
        {
            cout << "not magic" << endl;
            matrixPrint(A);
            return;
        }
    }

    for(int i=0; i<n; i++)
    {
        sum2=sum2+A[i][i];
        sum02=sum02+A[i][n-i-1];
    }
    if(not(sum02==sum2))
    {
        cout << "not magic" << endl;matrixPrint(A);
        cout << sum2 << endl << sum02 << endl;
        return;
    }
    cout << "matrix is magic, matrix:" << endl;
    matrixPrint(A);
}

int main() {
    n1();
    return 0;
}











//MatrixLib.h
#include <vector>
#include <cmath>
#include <complex.h>
#include <sstream>
#include <fstream>
#include <locale>
#include <iostream>
#include <string>
using namespace std;

vector<string> splitmatrix(const string &input)
{
    std::stringstream ss(input);
    vector<string> result;
    std::string word;
    while (ss >> word) {
        result.push_back(word);
    }
    return result;
}

std::vector<std::string> ReadFileMatrixLib (std::string filename){
    std::vector<std::string> result;
    std::string line;
    bool switcher = true;
    std::ifstream in(filename); // окрываем файл для чтения
    if (in.is_open())
    {
        while (std::getline(in, line))
        {
            if (switcher)
            {line.erase(0,3);switcher=false;result.push_back(line);
            }else{result.push_back(line);}
            
        }
    }else
    {
        std::cout << "file not found" << std::endl;
    }
    in.close();
    return result;
}

vector<vector<double>> ReadMatrixFromFile(string filename)
{
    vector<vector<double>> result;
    vector<string> stringtable = ReadFileMatrixLib(filename);
    for (int i = 0; i < stringtable.size(); i++)
    {
        result.push_back({});
        for (int j = 0; j < splitmatrix(stringtable[i]).size(); j++)
        {
            result[i].push_back(stod(splitmatrix(stringtable[i])[j]));
        }
        
    }
    return result;
}

void WriteFileMatrixLib(std::string FileName, std::string Text){
    std::ofstream out;          // поток для записи
    out.open(FileName);      // открываем файл для записи
    if (out.is_open())
    {
        out << Text;// << std::endl;
    }
    out.close(); 
    //std::cout << "File has been written" << std::endl;
}

void WriteMatrixToFile(string filename, vector<vector<double>> matrix)
{
    string resullt="";
    for (int i = 0; i < matrix.size(); i++)
    {
        for (int j = 0; j < matrix[i].size(); j++)
        {
            resullt += to_string(matrix[i][j]);
            resullt += " ";
        }
        resullt += "\n";
    }
    WriteFileMatrixLib(filename, resullt);
}

void WriteMatrixesToFile(string filename, vector<vector<vector<double>>> matrix)
{
    string resullt="";
    for (int i0 = 0; i0 < matrix.size(); i0++){
        for (int i = 0; i < matrix[0].size(); i++)
        {
            for (int j = 0; j < matrix[i0][i].size(); j++)
            {
                resullt += to_string(matrix[i0][i][j]);
                resullt += " ";
            }
            resullt += "\n";
        }
        resullt += "\n\n";
    }
    WriteFileMatrixLib(filename, resullt);
}

std::vector <std::string> splitmatrixlib(const std::string s, std::string delim)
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

vector<vector<double>> matrixmultiplucate(vector<vector<string>> A, vector<vector<string>> B) {//string to double and multiplicate matrix
    vector<vector<double>> result(A.size(), vector<double>(B[0].size(), 0));

    for (int i = 0; i < A.size(); i++) {
        for (int j = 0; j < B[0].size(); j++) {
            for (int k = 0; k < B.size(); k++) {
                result[i][j] += stod(A[i][k]) * stod(B[k][j]);
            }
        }
    }
    return result;
}//string

vector<vector<double>> matrixmultiplucate(vector<vector<double>> A, vector<vector<double>> B) {//string to double and multiplicate matrix
    vector<vector<double>> result(A.size(), vector<double>(B[0].size(), 0));

    for (int i = 0; i < A.size(); i++) {
        for (int j = 0; j < B[0].size(); j++) {
            for (int k = 0; k < B.size(); k++) {
                result[i][j] += A[i][k] * B[k][j];
            }
        }
    }
    return result;
}//double

vector<vector<int>> imatrixmultiplucate(vector<vector<int>> A, vector<vector<int>> B) {//string to double and multiplicate matrix
    vector<vector<int>> result(A.size(), vector<int>(B[0].size(), 0));

    for (int i = 0; i < A.size(); i++) {
        for (int j = 0; j < B[0].size(); j++) {
            for (int k = 0; k < B.size(); k++) {
                result[i][j] += A[i][k] * B[k][j];
            }
        }
    }
    return result;
}//integer

void matrixPrint(vector<vector<double>> A)
{
    for (int i = 0; i < A.size(); i++)
    {
        for (int j = 0; j < A[0].size(); j++)
        {
            cout << A[i][j] << " ";
        }
        cout << endl;
    }
}//double

void imatrixPrint(vector<vector<int>> A)
{
    for (int i = 0; i < A.size(); i++)
    {
        for (int j = 0; j < A[0].size(); j++)
        {
            cout << A[i][j] << " ";
        }
        cout << endl;
    }
}//integer

void matrixPrint(vector<vector<string>> A)
{
    for (int i = 0; i < A.size(); i++)
    {
        for (int j = 0; j < A[0].size(); j++)
        {
            cout << A[i][j] << " ";
        }
        cout << endl;
    }
}//string

vector<vector<double>> matrixsum(vector<vector<double>> A, vector<vector<double>> B) {//string to double and multiplicate matrix
    if (A.size() != B.size())
    {
        cerr << "matrix sum must have the same size" << endl;
        return vector<vector<double>>();
    }
    for (int i = 0; i < A.size(); i++) {
        for (int j = 0; j < B[0].size(); j++) {
            A[i][j] += B[i][j];
            
        }
    }
    return A;
}//double

vector<vector<int>> matrixsum(vector<vector<int>> A, vector<vector<int>> B) {//string to double and multiplicate matrix
    if (A.size() != B.size())
    {
        cerr << "matrix sum must have the same size" << endl;
        return vector<vector<int>>();
    }
    for (int i = 0; i < A.size(); i++) {
        for (int j = 0; j < B[0].size(); j++) {
            A[i][j] += B[i][j];
            
        }
    }
    return A;
}//int

vector<vector<double>> matrixsubstruct(vector<vector<double>> A, vector<vector<double>> B) {
    if (A.size() != B.size())
    {
        cerr << "matrix substruct must have the same size" << endl;
        return vector<vector<double>>();
    }
    for (int i = 0; i < A.size(); i++) {
        for (int j = 0; j < B[0].size(); j++) {
            A[i][j] -= B[i][j];
            
        }
    }
    return A;
}//double

vector<vector<int>> imatrixsubstruct(vector<vector<int>> A, vector<vector<int>> B) {
    if (A.size() != B.size())
    {
        cerr << "matrix substruct must have the same size" << endl;
        return vector<vector<int>>();
    }
    for (int i = 0; i < A.size(); i++) {
        for (int j = 0; j < B[0].size(); j++) {
            A[i][j] -= B[i][j];
            
        }
    }
    return A;
}//int

//bool writefile

vector<vector<double>> GenerateUnitMatrix(int OrderOfMatrix)
{
    vector<vector<double>> result (OrderOfMatrix, vector<double>(OrderOfMatrix));
    for (int i = 0; i < OrderOfMatrix; i++)
    {

        for (int j = 0; j < OrderOfMatrix; j++)
        {
            if (i == j)
            {
                result[i][j] = 1;
            }else
            {
                result[i][j] = 0;
            }
        }
    }
    return result;
}//double

double determinant(const vector<vector<double>>& matrix) {
    if (matrix.size() != matrix[0].size()) {
        cout << "matrix not valid" << endl;
        return 0;
    }
    int n = matrix.size();
    if (n == 1) {
        return matrix[0][0];
    }
    if (n == 2) {
        return matrix[0][0] * matrix[1][1] - matrix[0][1] * matrix[1][0];
    }
    double det = 0;
    for (int j = 0; j < n; ++j) {

        vector<vector<double>> submatrix(n - 1, vector<double>(n - 1));
        for (int i = 1; i < n; ++i) {
            int k = 0;
            for (int l = 0; l < n; ++l) {
                if (l != j) {

                    submatrix[i - 1][k++] = matrix[i][l];
                }
            }
        }

        det += matrix[0][j] * pow(-1, j) * determinant(submatrix);
    }

    return det;
}//double

int ideterminant(const vector<vector<int>>& matrix) {
    if (matrix.size() != matrix[0].size()) {
        cout << "matrix not valid" << endl;
        return 0;
    }int n = matrix.size();
    if (n == 1) {
        return matrix[0][0];
    }
    if (n == 2) {
        return matrix[0][0] * matrix[1][1] - matrix[0][1] * matrix[1][0];
    }
    int det = 0;
    for (int j = 0; j < n; ++j) {
        vector<vector<int>> submatrix(n - 1, vector<int>(n - 1));
        for (int i = 1; i < n; ++i) {
            int k = 0;
            for (int l = 0; l < n; ++l) {
                if (l != j) {
                    submatrix[i - 1][k++] = matrix[i][l];
                }}
        }det += matrix[0][j] * pow(-1, j) * ideterminant(submatrix);
    }return det;
}//int

vector<vector<double>> transpose(const vector<vector<double>>& matrix) {
    int n = matrix.size();
    int m = matrix[0].size();

    vector<vector<double>> transposedMatrix(m, vector<double>(n));
    for (int i = 0; i < n; ++i) {
        for (int j = 0; j < m; ++j) {
            transposedMatrix[j][i] = matrix[i][j];
        }
    }

    return transposedMatrix;
}//double

double findMinor(const vector<vector<double>>& matrix, int i0, int j0) {
    int n = matrix.size(); // размер матрицы
    int m = matrix[0].size(); // размер столбца матрицы
    vector<vector<double>> result(n - 1, vector<double>(m - 1, 0)); 
    int k = 0; // счётчик строк для result
    int l = 0; // счётчик столбцов для result

    for (int i = 0; i < n; i++) {
        if (i == i0) {
            continue;
        }
        l = 0;
        for (int j = 0; j < m; j++) {
            if (j == j0) {
                continue;
            }
            result[k][l] = matrix[i][j];
            l++;
        }
        k++;
    }

    //matrixPrint(result); // Вывод матрицы
    return determinant(result); // Возврат результата
}//double

vector<vector<double>> MinorMatrix(const vector<vector<double>>& matrix)
{
    vector<vector<double>> result(matrix.size(), vector<double>(matrix[0].size(), 0));
    for (int i = 0; i < matrix.size(); i++)
        for (int j = 0; j < matrix[0].size(); j++)
            result[i][j] = findMinor(matrix, i, j);
    return result;
}//double

// Функция для нахождения алгебраического дополнения
vector<vector<double>> cofactorMatrix(const vector<vector<double>>& matrix) {
    int n = matrix.size();

    vector<vector<double>> cofactorMatrix(n, vector<double>(n));
    for (int i = 0; i < n; ++i) {
        for (int j = 0; j < n; ++j) {
            // Создание подматрицы
            vector<vector<double>> submatrix(n - 1, vector<double>(n - 1));
            for (int k = 0; k < n; ++k) {
                if (k != i) {
                    int l = 0;
                    for (int m = 0; m < n; ++m) {
                        if (m != j) {
                            submatrix[k - (k > i)][l++] = matrix[k][m];
                        }
                    }
                }
            }

            // Вычисление алгебраического дополнения
            cofactorMatrix[i][j] = pow(-1, i + j) * determinant(submatrix);
        }
    }

    return cofactorMatrix;
}//double

vector<vector<double>> matrixinverse(const vector<vector<double>>& matrix) {
    if(matrix.size() != matrix[0].size())
    {
        cout << "matrix not valid" << endl;
        return {};
    }
    if (determinant(matrix) == 0)
    {
        cout << "matrix not valid" << endl;
        return {};
    }double det = determinant(matrix);
    vector<vector<double>>minormatrix=MinorMatrix(matrix);
    bool helper = true;
    for (int i = 0; i < minormatrix.size(); i++)
    {
        for (int j = 0; j < minormatrix[0].size(); j++)
        {
            if (helper)
            {
                helper = false;
            }else
            {
                minormatrix[i][j] = minormatrix[i][j] * -1;
                helper = true;
            }
        }
    }
    minormatrix = transpose(minormatrix);
    for (int i = 0; i < minormatrix.size(); i++)
    {
        for (int j = 0; j < minormatrix[0].size(); j++)
        {
            minormatrix[i][j] = minormatrix[i][j] / det;
        }
    }
    
return minormatrix;
}//double A^(-1) //very hard... uhhh....

vector<vector<int>> matrixtoint(const vector<vector<double>>& matrix)
{
    vector<vector<int>> result(matrix.size(), vector<int>(matrix[0].size(), 0));
    for (int i = 0; i < matrix.size(); i++)
    {
        for (int j = 0; j < matrix[0].size(); j++)
        {
            result[i][j] = matrix[i][j];
        }
    }
    return result;
}//double to int
vector<vector<int>> matrixtoint(const vector<vector<string>>& matrix)
{
    vector<vector<int>> result(matrix.size(), vector<int>(matrix[0].size(), 0));
    for (int i = 0; i < matrix.size(); i++)
    {
        for (int j = 0; j < matrix[0].size(); j++)
        {
            result[i][j] = stoi(matrix[i][j]);
        }
    }
    return result;
}//string to int

vector<vector<double>> matrixtodouble(const vector<vector<string>>& matrix)
{
    vector<vector<double>> result(matrix.size(), vector<double>(matrix[0].size(), 0));
    for (int i = 0; i < matrix.size(); i++)
    {
        for (int j = 0; j < matrix[0].size(); j++)
        {
            result[i][j] = stod(matrix[i][j]);
        }
    }
    return result;
}//int to double
vector<vector<double>> matrixtodouble(const vector<vector<int>>& matrix)
{
    vector<vector<double>> result(matrix.size(), vector<double>(matrix[0].size(), 0));
    for (int i = 0; i < matrix.size(); i++)
    {
        for (int j = 0; j < matrix[0].size(); j++)
        {
            result[i][j] = matrix[i][j];
        }
    }
    return result;
}//string to double

vector<vector<string>> imatrixtostring(const vector<vector<int>>& matrix)
{
    vector<vector<string>> result(matrix.size(), vector<string>(matrix[0].size(), 0));
    for (int i = 0; i < matrix.size(); i++)
    {
        for (int j = 0; j < matrix[0].size(); j++)
        {
            result[i][j] = to_string(matrix[i][j]);
        }
    }
    return result;
}//int to string
vector<vector<string>> matrixtostring(const vector<vector<double>>& matrix)
{
    vector<vector<string>> result(matrix.size(), vector<string>(matrix[0].size(), 0));
    for (int i = 0; i < matrix.size(); i++)
    {
        for (int j = 0; j < matrix[0].size(); j++)
        {
            result[i][j] = to_string(matrix[i][j]);
        }
    }
    return result;
}//double to string

vector<vector<double>> equal_AX_B(vector<vector<double>> A,vector<vector<double>> B)
{
    return matrixmultiplucate(matrixinverse(A),B);
}//уравнение A*X=B
vector<vector<double>> equal_XA_B(vector<vector<double>> A,vector<vector<double>> B)
{
    return matrixmultiplucate(B,matrixinverse(A));
}//уравнение X*A=B

//vector<vector<double>> matrixToStepType

bool matrix_isStepType(vector<vector<double>> matrix)
{
    for (int i = 0; i < matrix.size(); i++)
    {
        for (int j = 0; j < matrix[0].size(); j++)
        {
            if (j<i)
            {
                if (matrix[i][j]!=0)
                {
                    return false;
                }
            }
        }
    }
    return true;
}








//HelpLib.h
#pragma once

#include <vector>
#include <string>
#include <iostream>
#include <cstdlib>
#include <fstream>
#include <Windows.h>

/*
std::vector<std::string> Getwordbook ()
{
    return {"0","1","2","3","4","5","6","7","8",
    "9","A","B","C","D","E","F","G","H","I","G","K","L","M","N","O","P","Q","R","S","T","U",
    "V","W","X","Y","Z"};
}*/

int dMax(std::vector <double> arr)
{
    auto biggest = std::max_element(std::begin(arr), std::end(arr));
    return std::distance(std::begin(arr), biggest);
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

double clamp(double number, double min, double max)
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

inline int GetElemToEnd(std::vector<int> Larray, int index)//индекс с конца
{
    int HelpIndex = Larray.size()-2-index;
    return Larray[HelpIndex];
}

inline int degree(int StartNum,int NumDegree)//возведение в степень
{
    int EndNum=StartNum;
    if (NumDegree == 0)
    {
        return 1;
    }
    
    for (int i = 0; (i+1)<NumDegree;i++)
    {
        EndNum=EndNum*StartNum;
    }
    return EndNum;
}



inline std::string AppendStringArray (std::vector<std::string> sArray)
{
    std::string DoneeString;
    for (int index=0;index<sArray.size();index++)
    {
        DoneeString.insert(index,sArray[index]);
    }
    return DoneeString;
}

inline std::string sPrintArray(std::vector<std::string> sArray)
{
    std::vector<std::string> DoneArray;
    std::cout<<"[";
    DoneArray.insert(DoneArray.begin(),"[");
    for ( int indexArray=0; indexArray<sArray.size();indexArray++)
    {
        std::cout<<sArray[indexArray];
        DoneArray.insert(DoneArray.begin(),sArray[indexArray]);
        if (indexArray != (sArray.size()-1))
        {
            std::cout<<",";
            DoneArray.insert(DoneArray.begin(),",");
        }
        
        
    }
    std::cout<<"]";
    DoneArray.insert(DoneArray.begin(),"]");
    
    return AppendStringArray(DoneArray);
}

std::vector<std::string> ReadFile (std::string filename){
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

inline void ClearConsole()
{
    system("cls");
}

inline void delay(const float seconds)
{
    Sleep(1000.f * seconds);
}

inline void rus()
{
    setlocale(LC_ALL,"Russian");
}

/*
template <typename T1,typename T2>
inline bool contains(std::vector<T1> array,T2 element)
{
    for (int i = 0;i<std::size(array);i++)
    {
        if (element == array[i])
        {
            return TRUE;
        }
    }
    return FALSE;
}

inline std::string replaces (std::string StartString,std::vector<std::string> ReplaceTriger,
    std::string ReplaceValue)
{
    std::string result;
    for (int i = 0 - 1; i < std::size(StartString); i++)
    {
        if (contains<std::string>(ReplaceTriger,StartString[i]))
        {
            result += ReplaceValue;
        }else
        {
            result += StartString[i];
        }
    }
    return result;
}

inline std::string asciifiltr (std::string StartString)
{
    std::string result;
    for (int i = 0 - 1; i < std::size(StartString); i++)
    {
        if (isalpha(StartString[i]) or isdigit(StartString[i]))
        {
            result += StartString[i];
        }
    }
    return result;
}

inline std::string numfiltr (std::string StartString)
{
    std::string result;
    for (int i = 0 - 1; i < std::size(StartString); i++)
    {
        if (isdigit(StartString[i]))
        {
            result += StartString[i];
        }
    }
    return result;
}
/*
std::string AlphSoreted(std::string StartString)
{
    static std::string Alp = "AaBbCcDdEeFfGgHhIiJjKkLlMmNnOoPpQqRrSsTtUuVvWwXxYyZz";
    std::string result = "",resulthelper="";
    for (int i = 0; i < std::size(StartString); i++)
    {
        if (result == "")
        {
            result = Alp[i];
            resulthelper = Alp.find(Alp[i]);
        }else
        {
            for (int i2 = 0; i2 < std::size(result); i2++)
                    {
                        if(resulthelper[i2]>StartString[i])
                        {
                            result += StartString[i];
                            resulthelper += std::to_string(Alp.find(StartString[i]));
                            break;
                        }
                    }
        }
        
    }
    return result;
    
}*/

