#include "push_swap.h"
#include <unistd.h>

int main(int argc, char **argv)
{
    if(argc < 2)
        return(0);
    int i = 1;
    int j;
    char *str;
    int f = 0;
    while(argv[i])
    {
        j = 0;
        while(argv[i][j])
        {
            if(is_valid_num(argv[i][j]) == 0)
            {
                write(2, "Error\n", 6);
                return(1);            
            }
            str[f] = argv[i][j];
            j++;
            f++;
        }
        i++;
    }
    f = 0;
    if(has_duplicates(str, f) == 1)
         write(2, "Error\n", 6);
    return(0); 
}