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
