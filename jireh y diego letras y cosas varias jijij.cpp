#include <iostream>
#include <windows.h>
#include <conio.h>
using namespace std;


void gotoxy(int x, int y)
{
    HANDLE hcon = GetStdHandle(STD_OUTPUT_HANDLE);
    COORD dwPos;
    dwPos.X = x;
    dwPos.Y = y;
    SetConsoleCursorPosition(hcon, dwPos);
}
void s (int x, int y, int n)
{
	for (int i=0; i<n; i++) 
	{

	    for(int j=0; j<n; j++)
		{
			if (i==0 || i==n/2 || j==0 && i<=n/2 || i==n-1 || j==n-1 && i>n/2) 
			{
				gotoxy(x+j,y+i);
				cout<<"."<<endl;
			}
   		} 
  	}
}	

void j (int x, int y, int n)
{
	for (int i=0; i<n; i++) 
	{

	    for(int j=0; j<n; j++)
		{
			if (i==0  || j==n/2 || j==n/2 || (i == n-1 && j < n/2))
			{
				gotoxy(x+j,y+i);
				cout<<"."<<endl;
			}
   		} 
  	}
}	

int main ()
{	
	int n;
    	
    cout<<"ingresa el numero ya"<<endl;
    cin>>n;

	system("cls");
    
    s(0,0,n);
    j(6, 0, n);
    
        
	return 0;
}
