Now that you know what a variable is and how to assign values, let's talk about operators.

An operator is just a symbol that operates on values and/or variables. Those operations can be arithmetic, logical, assignment (assign a value to some variable), etc.
```C
int a = 1, b = 4, c = 0;
int sum = a + b + c;
```
On the example above, I declare three variables and assign some value. Notice that to assign a value to a variable, you are already using an operator, `=`. Then I declare the variable `sum` and I assign an arithmetic expression, `a+b+c`. Let's see what is actually happening, step by step.

* When the `=` operator is detected, what is on the right-side is seen as an expression that must be evaluated. Instead of `sum = a + b + c`, let's see it as `sum = expression1`. We don't know what _expression1_ is, we must evaluate it. 
* So, let's take a look to that _expression1_ which happens to be `a+b+c`. We detect a variable, `a`, followed by an operator, `+`. The operator `+`, just like the assign operator (=), is binary, hence it expects two operands. So let's say we have `a + expression2`. We don't know yet what that _expression2_ is, we need to evaluate it.
* _expression2_ is `b + c`. Another `+` operator is detected after the variable `b`, so what's on the right side needs to be evaluated. We now have `b + expression3`.
* The _expression3_ is easy to evaluate because it's just the variable `c`, so we only need to load it's value. 

Once we reach `c` there are no further operators or expressions to be evaluated, so we start going backwards.
* Now that we know what _expression3_ is, we can evaluate `b + expression3 -> b + c -> 4 + 0`. Now let's step back again.
* _expression2_ is `b+c` which we evaluated above. So now we can evaluate `a + expression2`. That's just `1 + 4 = 5`. We can go backwards again.
* The first expression we found, after the assignment operator, was _expression1_. That expression was `a+b+c` or `a + expression_2`, that we just evaluated above to the value 5. So, finally we can assign the value of `a+b+c` to the variable `sum`.
Remember that the assignment operator, `=`, well.. it's an operator. So, is the expression `sum = a+b+c` evaluated to some value? YES! It's evaluated to the same value you assign to the variable `sum`. So, you are allowed to do stuff like this:
```C
#include "stdio.h"

int main()
{
    int a = 1, b = 4, c = 0, sum1, sum2;
    sum2 = (sum1 = a+b+c);
    printf("Sum 2 = %d\nSum 1 = %d", sum2, sum1);
}
```

# Unary vs Binary operators
I used a sweard-word above, _binary operators_! There's not much to say about this, just be aware that unary operators expect a single operand. Binary operators expect two operands, as we saw with the assignment operator `=` and addition `+` operator. 

# Arithmetic operators
These operators are used to perform basic math operations.
* `+`
    * Addition (binary) : sums two numbers.
    * Unary plus (unary) : It performs a conversion. If you are curious, see this thread. https://stackoverflow.com/a/3903114
* `-`
    * Subtraction (binary) : subtracts two numbers.
    * Unary minus (Unary) : changes the signal of the operand. `int a = 10; b = -a; c = -(10+a); // a=10, b=-10, c=-20`
* `*` : Multiplication
* `/` : Division
* `%` : Reminder after division

Note: **The result of an arithmetic expression depends on the operands data types.** For example, if you add two integer numbers, the result is an integer number. If you sum two operands of mixed data types, like a integer and a double, the compiler will cast the operands till they all have the same data type. On this case, it doesn't make sense to convert the double operand to integer, that would lead to lost of the decimal part. Instead, it will convert the integer to double and then add the operands.
```C
#include "stdio.h"

int main()
{
    float a = 5/2;
    float b = 5.0/2;
    float c = (float) 5/2;
    int d = 5.0/2;
    
    printf("%f\n%f\n%f\n%d", a, b, c, d);
    // OUTPUT
    //2.000000
    //2.500000
    //2.500000 using a typecast
    //2
}
```
As you see, on the first line we divided two integer numbers and the result is a integer, despite the fact the variable `a` is `float`. For that reason, the result is 2.0 instead of 2.5. 

For the variable `b` we set one of the operands as double (writing 5.0 is interpreted as double data type). The other operand is a integer, but the compiler is smart enough and will convert it to double before the operation. Of course, you could also use `5/2.0`.

Another way to achieve the correct result is to use type casts, at least on one operand. On the example, `(float) 5`, the integer 5 is converted to float, which forces the second operand of the division to be converted to float as well.

# Relational operators
Relational operators check the relation between two operands. These operators introduce the notion of **true** and **false**, known as boolean in other languages. C doesn't actually offers a data type to for true/false notion. Instead, it uses numbers. In relations, a 0 means false and any other value means true.

However, an expression with one relational operator will either evaluate to zero (false) or one (true).

| Operator  | Meaning | Example |
|-----| ------------------------ | --------------------- |
| ==  | Equal to                 | 5=5 evaluates to 1    |
| >   | Greater than             | 5 > 55 evaluates to 0 |
| <   | Less than                | 0 < 1 evaluates to 1  |
| !=  | Not equal to             | 0 != 1 evaluates to 1 |
| >=  | Greater than or equal to | 5 >= 5 evaluates to 1 |
| <=  | Less than or equal to    | 3 <= 6 evaluates to 1 |

# Logical operators
Logical operators are very important to make decisions, as you will see later. Like **Relational Operators**, the logical operators also evaluate to 0 (false) or 1 (true).

| Operator  | Meaning | Example |
|----| --------------------------------------------------------------- | --------------------- |
| && | AND. Returns true if all operands are true.                     | `(10 > 1) && (0 == 0)` evaluates to 1 |
| \|\| | OR. Returns true if at least one operand is true.               | `10 > 1 \|\| 0 == 1` evaluates to 1 because 10 > 1 is true. |
| !  | NOT. True if the operand is false (0), otherwise returns false. | `!0` evaluates to 1 |

There are other operators, that you can see here https://www.tutorialspoint.com/cprogramming/c_operators.htm

# Exercises
1. Write a program that asks for the radius of a circumference and calculates the area and perimeter.
```
Radius? 2

Area = ...
Perimeter = ...
```
Tip: For PI constant value, you can declare a variable and assign `3.1415926` (the result doesn't need to be very precise, so this is good enough). 

2. Write a program that converts a temperature in Celsius to Fahrenheit. `1F = 1C × 1.8 + 32`
```
Temperature (Celsius) ? 

Temperatura in Fahrenheit is ...
```
3. Write a program that reads an amount of time, in seconds, and displays the equivalent in days, hours, minutes and seconds.
```
How many seconds? 112666
1 days, 7 hours, 17 minutes and 46 seconds
```
4. Write a program that calculates the roots of a second-degree polynomial.

💡 So far you are including _stdio.h_ on your programs. To solve this exercise you need to calculate the square root of a number. Check the _[math.h](http://www.cplusplus.com/reference/cmath/)_ library and particularly the _[sqrt()](http://www.cplusplus.com/reference/cmath/sqrt/)_ function. As a developer you need to view documentation all the time.
```
Enter the second degree polynomial coefficients (a*x^2 + b*x + c).

a ? 1
b ? 0
c ? -4
x = 2.000000  v  x = -2.000000
```
```
Enter the second degree polynomial coeficients (a*x^2 + b*x + c).

a ? 5
b ? 1
c ? 1
No real roots!
```
```
Enter the second degree polynomial coeficients (a*x^2 + b*x + c).

a ? 1
b ? 0
c ? 0
x = -0.000000
```