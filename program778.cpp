#include<iostream>
using namespace std;

class ArrayX
{
    public:
        int *Arr;
        int iSize;
        bool Sorted;

    ArrayX(int no);
    ~ArrayX();

    void Accept();
    void Display();

    bool CheckSorted();

    void BubbleSort();    
    void BubbleSortEfficient();
};
ArrayX::ArrayX(int no)
{
    cout<<"Inside constructor\n";
    iSize = no;
    Arr = new int[iSize];
    Sorted = true;
}

ArrayX::~ArrayX()
{
    cout<<"Inside destructor\n";
    delete [] Arr;
}

void ArrayX::Accept()
{
    int iCnt = 0;

    cout<<"Enter the elements : \n";

    cin>>Arr[iCnt];

    for(iCnt = 1; iCnt < iSize; iCnt++)
    {
        cin>>Arr[iCnt];

        if(Arr[iCnt-1]>Arr[iCnt])
        {
            Sorted = false;
        }
    }

    // Sorted = CheckSorted();
}

void ArrayX::Display()
{
    int iCnt = 0;

    cout<<"Elements of the array are : \n";

    for(iCnt = 0; iCnt < iSize; iCnt++)
    {
        cout<<Arr[iCnt]<<"\t";
    }
    cout<<"\n";
}
        
bool ArrayX::CheckSorted()
{
    int i =0;
    bool bFlag = true;
    for(i=0;i<iSize-1;i++)
    {
        if(Arr[i]>Arr[i+1])
        {
            bFlag = false;
            break;
        }
    }
    return bFlag;

}

void ArrayX::BubbleSort()
{
    int i = 0,j = 0;
    int temp = 0;
    int Pass = 0;
    int Time = 0;

    if(Sorted == true)      //Important Filter
    {
        return;
    }

    Time = 1;

    for(i = 0, Pass = 1; i < iSize - 1 ; i++, Pass++)      // Outer
    {
        for(j = 0 ; j < iSize - 1 -i ; j++,Time++)        // Inner
        {
            if(Arr[j] > Arr[j+1])
            {
                temp = Arr[j];
                Arr[j] = Arr[j+1];
                Arr[j + 1] = temp;
            }
        }
        cout<<"\n Data After pass : "<<i + 1<<"\n";
        Display();
    }

    cout<<"Number of Passes for bubble sort : "<<Pass<<"\n";
    cout<<"Total Number of Iterations : "<<Time<<"\n";

    Sorted = true;
}

void ArrayX::BubbleSortEfficient()
{
    int i = 0,j = 0;
    int temp = 0;
    int Pass = 0;
    int Time = 0;

    bool bFlag = false;

    if(Sorted == true)      //Important Filter
    {
        return;
    }

    Time = 1;

    for(bFlag = true,i = 0, Pass = 0; (i < iSize - 1) && (bFlag == true) ; i++, Pass++)      // Outer
    {
        bFlag = false;
        for(j = 0 ; j < iSize - 1 -i ; j++,Time++)                      // Inner
        {
            if(Arr[j] > Arr[j+1])
            {
                temp = Arr[j];
                Arr[j] = Arr[j+1];
                Arr[j + 1] = temp;

                bFlag = true;
            }
        }
        cout<<"\n Data After pass : "<<i + 1<<"\n";
        Display();
    }

    cout<<"Number of Passes for bubble sort : "<<Pass<<"\n";
    cout<<"Total Number of Iterations : "<<Time<<"\n";

    Sorted = true;
}

int main()
{   
    int iValue = 0;

    cout<<"Enter the number of elements : \n";
    cin>>iValue;

    ArrayX aobj(iValue);

    aobj.Accept();

    aobj.Display();

    cout<<"Data before soring\n";

    aobj.BubbleSortEfficient();

    aobj.Display();
    
    cout<<"Data after soring\n";

    return 0;
}