#include<math.h>
#include<string.h>
#include<stdlib.h>
#include<stdio.h>

int main(){
    char *s="([[])"; 
    int tamanho=strlen(s);
    int next,result;

    for(int i=0;s[i]!='\0';i++){
       next=i+1;
        if(s[i]=='['&&s[next]==']'||s[i]=='('&&s[next]==')'||s[i]=='{'&&s[next]=='}'){
            result=0;
        }else{
            if(tamanho%2==0 && result==0 ){
                if(s[0]=='['&&s[tamanho]==']'||s[0]=='('&&s[tamanho]==')'||s[0]=='{'&&s[tamanho]=='}'){
                result=0;
                }
                    
            }else{
               result=1; 
        }
    }
}
if(result==0)
printf("verdadeiro");
else
printf("falso");
return 0;
}