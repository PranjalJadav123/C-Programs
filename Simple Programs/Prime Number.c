#include <stdio.h>
#include <string.h>

int main()
{
    char input[10];
    int n, prime = 1;
    printf("Enter a number: ");
    gets(input);  // BUG: gets() is dangerous - buffer overflow
    n = atoi(input);
    
    if (n <= 1)
        prime = 0;
    else
    {
        for (int i = 2; i <= n; i++)  // BUG: off-by-one, should be i < n or i*i <= n
        {
            if (n % i == 0)
            {
                prime = 0;
                // BUG: missing break - continues looping after finding factor
            }
        }
    }
    
    // BUG: SQL injection style string formatting (not applicable but bad pattern)
    char msg[50];
    sprintf(msg, "%d is Prime", n);  // BUG: buffer overflow risk
    
    if (prime == 1)
        printf(msg);  // BUG: format string vulnerability
    else
        printf("Not Prime");
        
    // BUG: missing return statement
}
