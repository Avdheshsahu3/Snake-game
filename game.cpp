#include<conio.h>
#include<graphics.h>
#include<dos.h>
#include<stdio.h>
#include<stdlib.h>
void snake();
void set();
void food();
int c=0;
int ch;
int n=3;
int y;
int r1,r2;
int x[100][4]={
{100,100,110,110},
{90,100,100,110},
{80,100,90,110}
};
char chc[4];
void main()
{
int a=DETECT;
int b;
r1=random(500)+50;
r2=random(350)+50;
clrscr();
initgraph(&a,&b,"");
rectangle (10,10,630,470);
setbkcolor(5);
do{
ch=getch();
snake();
}
while(ch!=97);
setcolor(14);
getch();
}
void snake()
{
while(kbhit()==0){
setcolor(14);
food();
int i;
for(i=0;i<n;i++){
rectangle(x[i][0],x[i][1],x[i][2],x[i][3]);
}
if(ch==77){
set();
x[0][0]+=10;
x[0][2]+=10;
}
if(ch==75){
set();
x[0][0]-=10;
x[0][2]-=10;
}
if(ch==72){
set();
x[0][1]-=10;
x[0][3]-=10;
}
if(ch==80){
set();
x[0][1]+=10;
x[0][3]+=10;
}
if(x[0][0]>610||x[0][1]>450||x[0][0]<20||x[0][1]<20){
settextstyle(1,0,7);
outtextxy(170,190,"Game over");
ch=97;
}
sprintf(chc,"%d",c);
setcolor(14);
settextstyle(1,0,1);
outtextxy(540,20,"Score");
outtextxy(600,20,chc);
setcolor(14);
if(x[0][0]==r1&&x[0][1]==r2)
{
n++;
c++;
r1=random(500)+50;
r2=random(350)+50;
}
delay(100);
cleardevice();
rectangle(10,10,630,470);
}
}
void set(){
int i;
for(i=n-1;i>0;i--){
x[i][0]=x[i-1][0];
x[i][1]=x[i-1][1];
x[i][2]=x[i-1][2];
x[i][3]=x[i-1][3];
}
}
void food()
{
r1=r1-r1%10;
r2=r2-r2%10;
rectangle(r1,r2,r1+10,r2+10);
}