When you have a big problem to solve, you should break it into smaller ones. If the problem is small enough it will be easier to solve and you can be sure that it works (also because it's simpler to test).

On a C program, that is done with functions. So far you have only written one function, main(), but you also used functions defined on the **Standard Library** such _printf()_ and _scanf()_. Functions are fundamental in a C program, it's the basis of any C program. 

Another purpose of functions is to be able to reuse code. That's exactly what the Standard Library is about. Input and output operations, math operations, etc are such common tasks across different C programs, that it makes sense to have a global library that defines functions for those tasks. You don't even need to know how the function is defined, you just need to know how it can be used. That saves a lot of time and allows cross-platform code ( 💡  the definition for _printf_ is different on Windows and Linux).

# Syntax for a function definition
```
return_type function_name(parameters_list)
{
       // statements
       return ;
}
```

# Example
```C
#include <stdio.h>

int add_numbers(int a, int b); // function prototype. This DECLARES the function

int main()
{
    int a, b, sum;

    printf("Insert the first operand ? ");
    scanf("%d", &a);
    printf("Insert the second operand ? ");
    scanf("%d", &b);

    sum = add_numbers(a,b);

    printf("%d + %d = %d", a,b, sum);

    // Alternative -> printf("%d + %d = %d", a,b, add_numbers(a,b));
}


int add_numbers(int a, int b) // function definition. This DEFINES the function
{
    return a+b;
}
```
Let's analyze the code.

## Function prototype
After the `#include` statement, we declare a function called `add_numbers` that returns a integer value, and has two parameters, `a` and `b`, both type `int`. This is the function prototype. Notice we don't have a function body. A function prototype, or in other words, declaring a function is just letting the compiler know that some function called `add_numbers` exists, and has some specifications (it has two `int` parameters and returns an `int` value) but it's defined later on.

This is needed because I am using the `add_numbers` function on the `main` function, before declaring it. If I omitted the prototype the compiler wouldn't know the meaning of `add_numbers`.

However, it would be possible to re-organize the code. We could define the `add_numbers` function before defining the `main` function. 
```C
#include <stdio.h>

int add_numbers(int a, int b) // function definition. This DEFINES the function. No prototype is needed on this case, it's implicit on the function definition
{
    return a+b;
}

int main()
{
    /*
        ...
    */

    printf("%d + %d = %d", a,b, add_numbers(a,b));
}
```

* **Declaring** a functions tells the compiler about the existence of a function that has some name, has some parameters and returns a certain data type.
* **Defining** a function is writing the function body, i.e. what statements the function will execute and what value it will return. Implicitly this is also declaring the function.

## Function definition
The function definition syntax consists of the function prototype followed by the function body, inside curly brackets. 

The function body is just a set of statements that is needed for the function purpose. 

On the function definition you must also specify what the function returns, whatever path the code takes. For example, if the function uses `if` statements the code might take different paths. Whatever path it takes you need to guarantee there's a return statement. If that doesn't happen the compiler won't compile your code.
```C
...
if(a > 0)
    return -a;
else
    return a;
...
```

### void
There's a particular kind of functions that actually don't return a value. They are `void` type functions. For these functions the return statement is optional.
```C
void printError()
{
    printf("Something went wrong!");
    return;
}
```
```C
void printError()
{
    printf("Something went wrong!");
}
```
## Function call
The general syntax to call a function is
```
function_Name(argument1, argument2, ...);
function_Name2(); // this function doesn't have a parameter list on definition
```
If you want to save the function return, you can assign to a variable as follows (as long data types match):
```
variable = function_Name(argument1, argument2, ...);
```
It's pretty simple. You just type the function name followed by `()`. Inside the parentheses you pass the arguments, if required by the function definition.
* **Parameters** are the variables on the function definition
* **Arguments** are the actual value/variable passed to the function

# Memory
