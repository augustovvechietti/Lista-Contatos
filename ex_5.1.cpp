#include <iostream>
#include <cmath>

using namespace std;

//prototypes
float CalcEdge(int pax, int pay, int pbx, int pby);
float CalcArea(float L1, float L2, float L3);

int main(int argc, char* argv[])
{
    if(argc != 7)
    {
        cout << "Error, usage is <exec X1 Y1 X2 Y2 X3 Y3" << endl;
        return 1;
    }

    int x1,y1,x2,y2,x3,y3;
    x1=atoi(argv[1]);
    y1=atoi(argv[2]);
    x2=atoi(argv[3]);
    y2=atoi(argv[4]);
    x3=atoi(argv[5]);
    y3=atoi(argv[6]);

    cout << "Triangle is \nX1:" << x1 << " Y1:" << y1 << "\nX2:" << x2 << " Y2:" << y2 << "\nX3:" << x3 << " Y3:" << y3 <<endl;

    float L1 = CalcEdge(x2,y2,x3,y3);
    float L2 = CalcEdge(x1,y1,x3,y3);
    float L3 = CalcEdge(x2,y2,x1,y1);
    float a1 = 0;
    float a2 = 0;
    float a3 = 0;
    float A = CalcArea(L1,L2,L3);

    cout << "\nL1:" << L1 << "\nL2:" << L2 << "\nL3:" << L3 <<endl; 
    cout << "Área:" << A <<endl;

    return 0;
}

float CalcEdge(int pax, int pay, int pbx, int pby)
{
    float D = sqrt((pax-pbx)*(pax-pbx) + (pay-pby)*(pay-pby));
    return D;
}

float CalcArea(float L1, float L2, float L3)
{
    float s = (L1+L2+L3)/2;
    float A = sqrt(s*(s-L1)*(s-L2)*(s-L3));
    return A;
}
