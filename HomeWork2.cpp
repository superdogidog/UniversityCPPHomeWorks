#include <iostream>
#include <cmath>


using namespace std;

void n1()
{
            
        double r1;
        do{           
            cout << "R1 = ";
            cin >> r1; 
        }while(r1 < 0);
   
        double r2;
        do{           
            cout << "R2 = ";
            cin >> r2; 
        }while(r2 < r1);
   
        double h;
        do{           
            cout << "H = ";
            cin >> h; 
        }while(h <= 0);
   
        double l;
    
        l = sqrt(h * h + (r2 -r1) * (r2 -r1));
    
        cout << "V = " 
              << (1 / 3.) * 3.1415 * h * (r1 * r1 + r1 * r2 + r2 * r2) << endl;
        cout << "sb = " 
              << 3.1415 * l * (r1 + r2) << endl;
        cout << "sp = " 
              << 3.1415 * (l * r1 + l * r2 + r1 * r1 + r2 * r2) << endl;
}

void n2()
{
    double a,x;
    cout<<"vvedite a potom x"<<endl;
    cin>>a>>x;
    cout<<"w = ";
    
    if (abs(x)<1)
    {
        if (x==0) {cout<<"idioton"<<endl;return;}
        cout<<a * log(abs(x));
    }else{
        if (a-(x*x)>=0)
        {
            cout<<sqrt(a-(x*x));
            return;
        }
         cout<<"vi idiot";//<<endl;
    }
    
}

void n3()
{
    double x,b,y;
    cout<<"X Y B"<<endl;
    cin>>x>>y>>b;
    if (b-x>=0)
    {
        if (b-y<0){cout<<"idioto"<<endl;return;}
        cout<<"z = "<<log(b-y)*sqrt(b-x);
    }else
    {
        cout<<"vi idiot";
    }
    
}

void n4()
{
    float N;cin>>N;
    for (int i = N+1;i<N+11;i++)
    {
        cout<<i<<endl;
    }
}

void n5()
{
    cout<<"X            Y"<<endl;
    for (float x=-4; x<=4; x+=0.5)
    {
        if(x!=1)
        {
            cout<<x<<"          "<<((x*x)-2*x+2)/(x-1)<<endl;
        }else
        {
            cout<<"func not work"<<endl;
        }
        
    }
}



int main() {
    n1();

    return 0;
}
