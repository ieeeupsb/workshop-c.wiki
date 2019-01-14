# The if statement

Sometimes you want to run a block of statements only if one or more conditions are verified. You already know logical and relational operators which are useful to make those conditions into an expression. Now let's explore the `if` statement and its different variants.

## if statement

```C
if(expression) {
   /* statements go here */
}
```

This is the most basic version of the `if` statement. How does it work? The _expression_ between paranthesis is evaluated as a numeric value. If it evaluates to zero, it has a falsy meaning, thus the statements between curly brackets, `{...}`, are not executed. Otherwise, if the expression evaluates to a value different from zero, which is a thruthy value, the statements inside the `if` block are executed.

Because the expression is evaluated as a numeric value, in many scenarios we can make shorter but still clean code. The following two `if` statements are equivalent, but the first is shorter. This is useful for more compact and clean expressions, but should be used carefuly, otherwise your code might become unreadable.

```C
if(expression) {
	/* code goes here */
}

if(expression != 0) {
	/* code goes here */
}
```

## if ... else 

The second variant of the `if` statement ensures that something is done, following a reasoning like: `if expressionA is true, do statementA, otherwise do statementB`.

It doesn't matter if the expression evaluates to falsy or truthy value, we have the guarantee that one of the blocks of statements is executed.

```C
if(expression) {
	statementA;
} else {
	statementB;
}
```

## Single statement if blocks

So far we have used the `if` statement followed by a block of statements indicated with curly brackets, `{...}`. This is optional if and only if the block has a single statement. The generic example for `if...else` statement could be re-written as follows:

```C
if(expression)
	statementA;
else
	statementB;
```

Other valid examples are:

```C
if(expression) {
	statement1;
	statement2;
	statement3;
} else 
	statement;
```

```C
if(expression)
	statement;
else {
	statement1;
	statement2;
}
```

Both examples illustrate examples where either the `if` block or the `else` block consist of a single statement, thus the curly brackets can be removed.

However, this is sometimes the reason for not very easy to detect bugs, more specifically when using nested `if` statements, which results in ambiguity.

```C
if(n > 0)
	if(n % 2 == 0)
		printf("Positive even number");
else
	printf("Negative number");
```

Looking at code above, if `n` is `-5` you probably would expect the message `Negative number` to be printed. In fact, nothing would be shown! Indeed, the identation here is misleading, as the `else` statement doesn't belong to the outter `if` but to the inner `if`. Below, is the equivalent code, more naturally indented and with the print message fixed to make sense.

```C
if(n > 0)
	if(n % 2 == 0)
		printf("Positive even number");
	else
		printf("Negative odd number");
```

In general, an `else` statement always belongs to the closest `else`-less `if` statement. When using nested `if` statements, make sure you use brackets to avoid bugs, because this kind of bugs is really difficult to see with naked-eye.

## if...else if...else

The last version of the `if` statement is the `if...else if...else`. This let's you test several conditions. The conditions are evaluated downwards, starting at the `if` statement, followed by `else if` statement, moving to the second `else if`, and so on. It stops until one of the statements evaluates to true. If no expression is true and an `else` statement is available, then the `else` body is executed.

```C
if (expression1)
	{ ... } 
else if (expression2)
	{ ... }
else if (expression3)
	{ ... }
else /* optional */
	{ ... }
```

## Example

A simple example that outputs the largest number introduced by the user.

```C
#include "stdio.h"

int main()
{
	int a, b, c;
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
OUTPUT
Insert three values: 1 5 2
Max = b
*/
```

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

The first statement, `0 == 1` is not true, the expression evaluates to the zero value. The second statement, `3 < 4` is evaluated to 1, which means the statement is true. Therefore, the `printf("Second if\n")` is executed. The third expression, altough is also true, its body is not executed because a previous expression was true and no further expressions are tested.


## Exercises

1. Write a program that reads a number and tells if it's odd or even.

```
Insert a number? 50
50 is even.
```

2. Write a program that asks the weight (Kg) and height (m) of a individual. Then calculate the Body Mass Index (BMI) and print the category according with the table below.

**IBM = weight (kg) / heigth^2 (m)**

| Category | BMI (kg/m^2) |
| -------- | --- |
| Severely underweight | [0,16) |
| Underweight | [16,18.5) |
| Normal | [18.5,25) |
| Overweight | [25,30) |
| Moderately obese | [30,35) | 
| Severely obese | >= 35 |

```
Height ? 1.75
Weight ? 72

Normal
```

3. Write a program that calculates the roots of a second-degree polynomial.

💡 So far you are including _stdio.h_ on your programs to use _printf()_ and _scanf()_. To solve this exercise you need to calculate the square root of a number. You could implement your own algorithm, but there's a match library that has a function to calculate the square root of a number. Check the _[math.h](http://www.cplusplus.com/reference/cmath/)_ library and particularly the _[sqrt()](http://www.cplusplus.com/reference/cmath/sqrt/)_ function. As a developer you need to see documentation all the time.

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
