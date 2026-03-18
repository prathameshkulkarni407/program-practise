#include <stdio.h>
int main()
{
    short int num ;
    int size;
    size = sizeof (num);

    printf("Size of int num is :- %d\n",size);

    float sam;
    int decimal;
     decimal = sizeof (sam);
    printf("Size of float sam is :- %d\n",decimal);

    double abc;
    int varible;
    varible= sizeof(abc);
    printf("size of double abc :- %d\n",varible);

    char vcs;
    int ram;
    ram = sizeof(vcs);
    printf("size of char vcs ;- %d\n",ram);
    
}