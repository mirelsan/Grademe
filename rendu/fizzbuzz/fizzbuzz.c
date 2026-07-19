#include <unistd.h>

void print_nbr(int n)
{
    if(n >= 10)
    {
        print_nbr(n/10);
    }
        char c = (n % 10) + '0';
        write(1, &c, 1);
}

void fizzbuzz(int n)
{
    int i = 1;

    while(i <= n)
    {
        if(i % 5 == 0 && i % 3 == 0)
            write(1, "fizzbuzz\n", 9);
        else if(i % 3 == 0)
            write(1, "fizz\n", 5);
        else if(i % 5 == 0)
            write(1, "buzz\n", 5);
        else
        {
            print_nbr(i);
            write(1, "\n", 1);
        }
        i++;
    }
}

int main(void)
{
    fizzbuzz(100);
    return(0);
}