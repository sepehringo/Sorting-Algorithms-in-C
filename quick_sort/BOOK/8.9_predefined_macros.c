/* some of C's built in macros */
#include <stdio.h>

int main()
{
    printf("Some of C's predefined macros:\n\
        DATE (string Type):%s\n\
        FILE (string Type):%s\n\
        LINE (int Type):%d\n\
        STDC (int Type):%d\tif is ANSI C\n\
        TIME (string Type):%s\n",__DATE__,__FILE__,__LINE__,__STDC__,__TIME__);
}