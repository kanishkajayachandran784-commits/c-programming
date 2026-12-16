
#include <stdio.h>
#include <string.h>
void main()
{
   char name1[50]="how are you mam";
   int len=strlen(name1);
   int k=2,space=0,f=0;
   for(int i=0;i<len;i++){
       if(name1[i]==' '){
           space++;
       }
           if(space==k){
               f=i;
               break;
           }
       }
   name1[f]='\0';
   printf("%s",name1);
   
}