#include<stdio.h>
#include<iostream>
using namespace std;
int main()
{
    char t, f;
    int n;
    FILE *f1, *f2;
f1=fopen("basir.txt","r");
f2=fopen("rajib.txt","w");
while(t=getc(f1)!=EOF){
  if(t!=' '&&isdigit(t))
putc(t,f2);
else{
n=0;
while(isdigit(t)){
putc(t,f2);
n=n*10+(t-'0');
t=getc(f1);
}
if(n){
putc(t,f2);
cout<<n<<endl;
}
}
}
return 0;
}