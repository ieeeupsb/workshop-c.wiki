Sometimes you want to run a block of statements only if one or more conditions are verified. You already know logical and relational operators which are useful to make those conditions into an expression. Now let's explore the `if` statement.
# if statement
```C
if(expression)
{
   //statements
}
```

If the `expression` is evaluated to 0 (false), the statements inside curly brackets { } won't run. But if the `expression` is a non-zero value, the statements are executed. 

# if ... else if
The `if` statement can be extended to `if ... else if ...`. This let's you test several conditions. Once an `if` statement evaluates to true, the following ones are ignored. Only one block of statements can run. 
```C
if (expression1)
{ ... } 
else if (expression2)
{ ... }
else if (expression3)
{ ... }
```

### Example
A simple example that outputs the larger number introduced by the user.
```C
#include "stdio.h"

int main()
{
    int a,b,c;
    printf("Insert three values: ");
    scanf("%d %d %d", &a, &b, &c);

    if(a > b && a > c)
    {
        printf("Max = a\n");
    }
    else if(b > a && b > c)
    {
        printf("Max = b\n");
    }
    else if(c > a && c > b)
    {
        printf("Max = c\n");
    }
}
/*
Insert three values: 1 5 2
Max = b
*/
```
### Example
Let's see another example:
```C
#include "stdio.h"

int main()
{
    if(0 == 1)
        printf("First if\n");
    else if (3 < 4)
        printf("Second if\n");
    else if (0 == 0)
        printf("Third if\n");

}
// OUTPUT
// Second if
```
First, notice that **I omitted the curly brackets**. If you pretend to run a single statement, this is valid.

Secondly,**`3 < 4` and `0 == 0` expressions evaluate to true (non-zero value)**. However, **the output of the program is just `Second if`**. As I said, the `if` statements are evaluated until one is evaluated to true. Even if there are more `if` stataments, they are ignored.

# if ... else
There's another variant of the if statement.
```C
if (expression) 
{ 
// if true, do something here 
}
else
{
// if false, do something here
}
```
If `expression` happens to be true, the body inside `if` statement is executed and the body of `else` statement is skipped.

Otherwise, if the expression is false, the body inside `if` is ignored, and the body of the `else` statement is executed.

So, whatever the `expression` is, there's a guarantee that some code will run, either the `if` body or the `else` body. That's not true for `if ... else if`. If all the expressions are false, no code is executed.

# if ... else if ... else
Finally, you can mix `else if` and `else` statements. Just be aware that the `else` statement it's always the last one.
```C
if (expression1)
{ ... } 
else if (expression2)
{ ... }
else if (expression3)
{ ... }
else 
{ ... }
```
