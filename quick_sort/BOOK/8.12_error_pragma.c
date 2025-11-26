#include <stdio.h>


void welcome()
{
    printf("Program started! \"This message is from #pragma\"");
}
#pragma GCC system_header

int main()
{
    
    int p = 2;
    #if __LINE__ != __LINE__
        #error "Line is not %d!\n,__LINE__"
    #endif
    printf("if this runs means no error!\n");
}