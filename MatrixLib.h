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
