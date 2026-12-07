 #include<stdio.h>
 int main()
 {
    char value;
    printf("enter value: ");
    scanf("%c", &value);

    if (97<=(int)value && (int)value<=122)
    {printf("it is small alphabet");}

    else if (65<=(int)value && (int)value<=90)
    {printf("it is capital alphabet");}

    else{printf("invalid!");}

    return 0;

}