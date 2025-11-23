// first numbers
#include "HelpLib.h"
#include <stdio.h>
#include <unordered_map>
#include <algorithm>
using namespace std;

void n1()
{
    long long int a,b,c;
    cout<<"Enter A: ";cin>>a;ClearConsole();
    cout<<"Enter B: ";cin>>b;ClearConsole();
    cout<<"Enter C: ";cin>>c;ClearConsole();
    cout<< "Max amount of blades: " << (c-a)/b<<endl;
}

void n2()
{
    long long int m;
    cout << "Enter M: ";
    cin >> m;
    
    long long int j,n = m / 4;
    for (long long int i = n; i >= 0; i--) {
        j = (m - 4 * i) / 3;
        if (i * 4 + j * 3 == m) {
            cout << j << " " << i << endl; 
            return;
        }
    }

    // Если решений нету
    cout << "0 0" << endl;return;
}

unsigned long long count_rectangles(unsigned long long n, unsigned long long m) {
    return n * m * (n + 1) * (m + 1) / 4;
}

void n3()
{
    unsigned long long n, m;

    cin >> n >> m;

    cout << count_rectangles(n, m) << endl;
}

int find(vector<int> arr, int help)
{
    for (int i = 0; i <arr.size(); i++)
    {
        if (arr[i] == help)
        {
            return i;
        }
    }
    return -1;
}

bool isCoupeEmpty(int coupeIndex, const vector<int>& freeSeats) {
    int start = coupeIndex * 4 + 1; // Номера мест в купе
    int end = start + 3;
    // Проверим, все ли места в купе (4 слева и 2 боковых) свободны
    return find(freeSeats.begin(), freeSeats.end(), start) != freeSeats.end() &&
           find(freeSeats.begin(), freeSeats.end(), start + 1) != freeSeats.end() &&
           find(freeSeats.begin(), freeSeats.end(), start + 2) != freeSeats.end() &&
           find(freeSeats.begin(), freeSeats.end(), start + 3) != freeSeats.end() &&
           find(freeSeats.begin(), freeSeats.end(), 36 + coupeIndex * 2 + 1) != freeSeats.end() &&
           find(freeSeats.begin(), freeSeats.end(), 36 + coupeIndex * 2 + 2) != freeSeats.end();
}



int main() {
    n1();
    return 0;
}


// last number


#define ERR {cout << "Invalid Input" << endl; return;}
#define NATURAL_INPUT(n) {if (!(cin >> n) || n <= 0) ERR}
#include <iostream>
#include <queue>
#include <tuple>
using namespace std;

void n5()
{
    int n, k;
    cout << "Input N (N): "; NATURAL_INPUT(n);
    cout << "Input K: "; NATURAL_INPUT(k);
    if (k > n) {
        cout << "Invalid input" << endl;
        return;
    }

    int last_ind = 0;
    vector<bool> seats;
    seats.resize(n);
    for (int i = 0; i < n; i++) seats[i] = false;

    // перебираем школьников, сажая их по правилам
    for (int i = k; i > 0; i--) {
        // ищем максимальный пустой интервал и его середину
        int max_size = 0, curr_size = 0, mid_ind = 0;
        
        // cout << "i: " << i << endl;

        for (int j = 0; j < n; j++) {
            // cout << "j: " << j << endl;

            if (!seats[j]) curr_size += 1;
            else {
                if (curr_size > max_size) {
                    max_size = curr_size;
                    // cout << "calc mid_ind: " << j << " - (" << curr_size << " / 2)" << endl;
                    mid_ind = j - 1 - (curr_size / 2);
                    curr_size = 0;
                } else {
                    curr_size = 0;
                }
            }
        }
        if (curr_size > max_size) {
            max_size = curr_size;
            // cout << "calc mid_ind: " << n - 1 << " - (" << curr_size << " / 2)" << endl;
            mid_ind = n - 1 - (curr_size / 2);
        }

        // тестовый вывод места посадки
        // cout << "land to ind " << mid_ind << endl;

        // сажаем школьника в середину наибольшего интервала
        // запоминаем индекс последнего севшего
        seats[mid_ind] = true;
        last_ind = mid_ind;
    }

    // тестовый вывод массива seats
    // for (bool seat : seats) {
        // cout << seat << " ";
    // }
    // cout << endl;

    // ищем первые пустые интервалы слева и справа от последнего севшего
    int left_inter = 0, right_inter = 0;
    // слева
    for (int i = last_ind; i >= 0; i--) {
        if (seats[i] && left_inter) break;
        if (!seats[i]) left_inter++;
    }

    // справа
    for (int i = last_ind; i < n; i++) {
        if (seats[i] && right_inter) break;
        if (!seats[i]) right_inter++;
    }

    cout << min(left_inter, right_inter) << endl;
    cout << max(left_inter, right_inter) << endl;
}


int main() {
    n5();

    return 0;
}

// second test work

#include <iostream>
#include <vector>
#include <algorithm>

void perestanovka(std::vector<int>& arr, int step, int n, int& count) {
    if (step == n) {
        // Проверяем совпадение номера шага с элементом
        for (int i = 0; i < n; ++i) {
            if (arr[i] == i + 1) {
                ++count;
                break;
            }
        }
        return;
    }

    for (int i = step; i < n; ++i) {
        std::swap(arr[step], arr[i]);
        perestanovka(arr, step + 1, n, count);
        std::swap(arr[step], arr[i]); // Возвращаем на место
    }
}

int main() {
    const int n = 10;
    
    std::vector<int> arr(n);
    for (int i = 0; i < n; ++i) {
        arr[i] = i + 1;
    }

    int count = 0; // Счетчик ситуаций
    
    perestanovka(arr, 0, n, count);

    std::cout << "The total number of situations when at least one ball matches the sequence number: "
              << count << std::endl;

    return 0;
}
