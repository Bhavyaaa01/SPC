    #include <stdio.h>
    #include <string.h>
    int main()
    {
    char str[50];
    int len=0;
    printf("string: %s", str);
    fgets(str,sizeof(str),stdin);
    while(str[len]!='\0' && str[len]!='\n')
    {
        len++;
    }
    for(int i=0;i<len/2;i++)
    {
        int temp=str[i];
        if(str[i]==str[len-i-1])
        {
            printf("palindrome");
            break;
        }
        else
        {
            printf("not palindrome");
        break;
    }
    }
    return 0;
    }