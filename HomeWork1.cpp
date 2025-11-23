#include <iostream>
#include <cmath>
using namespace std;

void n1()
{
    cout<<"Kirill";
}

void n2()
{
    float a;float b;
    std::cout<<"input a,b\n";
    std::cin>>a>>b;
    std::cout<<"SUMM   "<< a + b<<std::endl;
    std::cout<<"RAZNOST    "<< a-b<<std::endl;// по непонятной причине Ь нету
    std::cout<<"PROIZVEDENIE    "<<a*b<<std::endl;
    if (b != 0){
        std::cout<<"CHASTNOE "<< a/b <<std::endl;
        return;
    }
    std::cout<<"vi Idioto";
}

void n3()
{
    float b,c;//bx+c=0
    std::cin>>b>>c;
    
    if (b==0){cout<<"vi Idioto";return;}
    if (c==0){cout<<"x=0";return;}
    std::cout<<(-c / b);
}

void n4()
{
    float a,b,c;
    cout<<"input a,b,c\n";
    cin>>a>>b>>c;
    float d = (b*b) - (4 * a * c);

    if (a==0)
    {
        if (b==0){cout<<"vi Idioto";return;}
        std::cout<<(-c / b);
        return;
    }
    if (d == 0){
        std::cout<<"core 1:   "<<(-b/(2*a));
        return;
    }
    if (d>0){
        std::cout<<"core 1:   "<<(-b + sqrt(d))/(2*a);
        std::cout<<"core 2:   "<<(-b - sqrt(d))/(2*a);
        return;
    }
    std::cout<<"invalid equation";
}

void n5()
{
    int Lamp,Time,Shtor;
    std::cout<<"if lamp input 1"<<std::endl;
    std::cin>>Lamp;
    std::cout<<"if day input 1"<<std::endl;
    std::cin>>Time;
    std::cout<<"if shtori input 1"<<std::endl;
    std::cin>>Shtor;
    if (Lamp==1 or (Time == 1 and Shtor == 1)){
        std::cout<<"room have light";return;
    }
    std::cout<<"room have dark";
    return;
}

int main()
{
    n1();

    return 0;
}