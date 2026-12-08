#include <stdio.h>

int main()
{
    unsigned int b = 4294967295; // Maximum value for unsigned int
    printf("The value of b is: %u\n", b);

    b++;
    printf("After incrementing, the value of b is: %u\n", b); // This will wrap around to 0

    return 0;
}
