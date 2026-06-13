#include<iostream.h>
#include<stdio.h>
#include<conio.h>
#include<time.h>
void main()
{
clrscr();
int number=50,guess;
cout<<"guess the number (1 to 100):"<<endl;
while(guess!=number)
{
cout<<"enter your guess number";
cin>>guess;
if(guess>number)
cout<<"too high"<<endl;
else if(guess<number)
cout<<"too low"<<endl;
else
cout<<"correct number!"<<endl;
}
getch();
}