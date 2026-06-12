#include<iostream>
using namespace std;
int main(){
    int i=0;
    char str[100];
    cout<<"Enter the string: ";
    fgets(str,sizeof(str),stdin);
    while(str[i]!='\0'){
        if(str[i]>='a'&&str[i]<='z'){
            str[i]=str[i]-32;
             cout<<str[i];
             i++;
            
        }        
        }
        
     
    return 0;
}