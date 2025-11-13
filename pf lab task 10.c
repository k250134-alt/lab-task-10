#include <stdio.h>
#include<string.h>
int main() {
 char name[3][10]={"Apple","Banana","kiwi"};
 int len[3],i;
 for(i=0;i<3;i++)
 {
 	len[i]=strlen(name[i]);
 	printf("%s has %d letters\n",name[i],len[i]);
 }
 
 
	
    return 0;
}
