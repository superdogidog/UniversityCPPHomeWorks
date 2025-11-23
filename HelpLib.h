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
