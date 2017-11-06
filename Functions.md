When you have a big problem to solve, you should break it into smaller ones. If the problem is small enough it will be easier to solve and you can be sure that it works (also because it's simpler to test).

On a C program, that is done with functions. So far you have only written one function, main(), but you also used functions defined on the **Standard Library** such _printf()_ and _scanf()_. Functions are fundamental in a C program, it's the basis of any C program. 

Another purpose of functions is to be able to reuse code. That's exactly what the Standard Library is about. Input and output operations, math operations, etc are such common tasks across different C programs, that it makes sense to have a global library that defines functions for those tasks. That saves a lot of time and allows cross-platform (⚠️ the definition for _printf_ is different on Windows and Linux).

# Syntax
return_type function_name(parameters_list)
{
       // statements
       return ;
}

### Example
```C
#include <stdio.h>

int add_numbers(int a, int b)
{
    return a+b;
}
int main()
{
    int a, b, sum;

    printf("Insert the first operand ? ");
    scanf("%d", &a);
    printf("Insert the second operand ? ");
    scanf("%d", &b);

    sum = add_numbers(a,b);
    printf("%d + %d = %d", a,b, sum);

/*
OUTPUT
Insert the first operand ? 5
Insert the second operand ? -2
5 + -2 = 3
*/
}
```



