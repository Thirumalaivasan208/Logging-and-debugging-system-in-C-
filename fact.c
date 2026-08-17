#include <stdio.h>
#include "configure.h"
#include "logging.h"

int factorial(int n)
{
    LOG_DEBUG("Entering factorial with n=%d", n);
    if (n <= 1)
    {
        LOG_INFO("Base case reached");
        return 1;
    }
    int result = n * factorial(n - 1);
    LOG_DEBUG("Returning result=%d for n=%d", result, n);

    return result;
}

int main()
{
    LOG_INFO("Program started");
    int val = factorial(5);
    LOG_ERROR("Final result: %d", val);
    LOG_INFO("Program finished");
    return 0;
}

