#include <vector>
#include <string>
#include <iostream>
#include <cstdlib>
#include <fstream>
#include <cmath>


using namespace std;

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

inline void rus()
{
    setlocale(LC_ALL,"Russian");
}

void n1()
{
    long double m,S,r,n,p;
    cout<<"S P n"<<endl;
    cin>>S>>p>>n;
    if (n<=0 or p < 0){cout<< "nevernie dannie";return;}
    if (p==0)
    {
        cout<< S/(n*12);return;
    }else{r=p/100;}
    
    m=(S*r*pow((1+r),n))    /   (12*(pow((1+r),n)-1));
    cout<<m;
    
}

void n2()
{
    double S,m,n/* s m n дано по умолчанию*/,h1 = 0;
    cout<<"S m n"<< '\n';
    cin>>S>>m>>n;
    
    for (double p=1.f;m -((S*(p/100)*pow((1+(p/100)),n))    /   (12*(pow((1+(p/100)),n)-1)))>0.00001;p+=0.00001)
    {
        h1=p+0.0001;
    }
    cout<<h1;
}

void writestring(const std::string& filename, const std::string& str) {
    std::ofstream outfile(filename);
    if (outfile.is_open()) {
        outfile << str;
        outfile.close();
        std::cout << "WIN" << std::endl;
    } else {
        std::cerr << "fail" << filename << std::endl;
    }
}

std::string getuserinput(){
    std::string name;
    std::getline(std::cin, name);

    return name;
}
void n3()
{
    setlocale(0,"Russian");
    string StartPath,filedata;
    cout<<"File path:  ";
    std::getline(std::cin, StartPath);
    cout<<"Text:";
    std::getline(std::cin, filedata);
    writestring(StartPath,filedata);
    cout<<"File data:  " << ReadFile(StartPath)[0];
}

string easystrsort(string StartString, bool  reverse = false){
    string alp = "0123456789AaBbCcDdEeFfGgHhIiJjKkLlMmNnOoPpQqRrSsTtUuVvWwXxYyZz ";
    string result = StartString;
    //result = StartString[0];helpres=to_string(alp.find(StartString[0]));
    char h1,h2;
    if  (reverse == false){
        for (int i1=0;i1 + 0 <=  StartString.size();i1++){
            for (int i2=0; i2 < StartString.size();i2++){
                if (alp.find(result[i2]) > alp.find(result[i2+1])){
                    h1=result[i2+1];
                    h2=result[i2];
                
                    result[i2]=h1;
                    result[i2+1]=h2;
                }
            
            }
        }}else{
            for (int i1=0;i1 + 0 <=  StartString.size();i1++){
                for (int i2=0; i2 <= StartString.size()-2;i2++){
                    if (alp.find(result[i2]) < alp.find(result[i2+1])){
                        h1=result[i2+1];
                        h2=result[i2];
                
                        result[i2]=h1;
                        result[i2+1]=h2;
                    }
            
                }
            }
        }
    return result;
}


bool select(bool switcher, bool trueout, bool falseout){
    if (switcher){
        return trueout;
    }else{
        return falseout;
    }
}

string numfiltr(string StartString, bool stringfiltr = false,bool numf = true){
    string result;
    for (int i=0;   i < StartString.size();   i++){
        if (select(numf,isdigit(StartString[i]),false) or select(stringfiltr,isalpha(StartString[i]),false)){
            result+=StartString[i];
        }
    }
    return result;
}
void n4()
{
    string StartPath,filedata;
    cout<<"File path:  ";
    cin>>StartPath;
    //filedata=ReadFile(StartPath)[0];
    for (int i = 0; i < ReadFile(StartPath).size();i++)
    {
        filedata+= ReadFile(StartPath)[i];
        filedata+= " ";
    }
    string FinalString;
    if(filedata==""){return;}
    //cout<<filedata;
    for (int i=0;   i < filedata.size();   i++)
    {
        if (isdigit(filedata[i]))
        {
            FinalString+=filedata[i];
        }else
        {
            if (FinalString!="" and i != 0)
            {
                if (isdigit(FinalString[FinalString.size()-1]))
                {
                    FinalString+=" ";
                }
            }
        }
    }
    cout << FinalString << endl;
}

void n5()
{
    string Input;
    cin>> Input;
    if (Input.size() != 30)
    {
        cout<< "input not valid" << endl;
        return;
    }
    cout << easystrsort(Input) << endl;
}


int main() {
    n1();

    return 0;
}
