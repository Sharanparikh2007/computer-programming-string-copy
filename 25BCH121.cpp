#include<stdio.h>
int main()
{
    char nm[]="PDEUsotSPT123";
    char nm2[100];

    int i=0;

    while(nm[i]!='\0')
    {
        nm2[i]=nm[i];
        if(nm[i]>='a' && nm[i]<='z')
        {
            nm[i]-=32;
        }
        else if(nm[i]>='A' && nm[i]<='Z')
        {
            nm[i]+=32;
        }


        i++;
    }


    printf("%s %s\n",nm ,nm2);
    printf("%d\n",i);
    return 0;
}


