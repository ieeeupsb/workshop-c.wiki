Loops are useful to repeat a specific block of code until some condition is reached. There are different types of loops, as you will see.
# for
This loop is a good choice when the number of repetitions is known, or can be supplied by the user.
```C
for(initialization statement; test expression; update statement)
{
   // do something
}
```
* The initialization statement only runs once, when the loop starts.
* The test expression is evaluated at the beginning of every loop cycle. If it evaluates true (1), the statements of the `for` body are executed. Otherwise, the loop ends.
* At the end of each loop cycle, the update statement it's executed. 

### Example
Let's see an example. Imagine you want to print numbers from 1 all the way to 10. Instead of doing it manually, you can use a `for` loop.
```C
#include "stdio.h"

int main()
{
    for(int i = 1; i <= 10; i++)
    {
        printf("%d ", i);
    }
}

// OUTPUT: 1 2 3 4 5 6 7 8 9 10
```
1. The variable `i` is initialized with the number 1. This is the **initialization statement**.
2. 
    * Now the test expression `i <= 10` is evaluated. 1 is less/equal than 10, so the expression is true. Therefore, the `for` body statements will run and the number 1 is displayed on the console.
    * Next, the update statement is executed. i++ is the same as i = i + 1. So, now the `i` value is 2. The first loop cycle is completed.
4. 
    * This is the second loop. The text expression is evaluated again. 2 is less/equal than 10, so the `for` body statements are executed.
    * The update statement is executed once more and `i` value becomes 3.
...

On the last loop, `i` is 10, the test statement is true and the `printf` is executed. After the update statement `i` becomes 11. Next, the test expression evaluates to false, because 11 is NOT less/equal than 10. Therefore, the `for` loop ends. 

# while
A while loop is a mechanism for repeating a set of statements as long as a specified logical expression evaluates to true. The while loop syntax in general is:
```C
while(test expression)
{
   // do something
}
```
* The test expression is evaluated at the beginning of every loop cycle. If it evaluates true (1), the statements of the `while` body are executed. Otherwise, the loop ends.

Note: There's no update expression like in `for` loop. So, depending on your test expression, don't forget to update variables inside the `while` body. Otherwise, you will end up with a infinite loop.

### Example
```C
#include "stdio.h"

int main()
{
    unsigned int num, i_num = 0;
    printf("Insert a number ? ");
    scanf("%u", &num);

    while(num > 0)
    {
        i_num = i_num*10 + num%10;
        num /= 10;
    }

    printf("i_num = %u", i_num);
}
//OUTPUT
//Insert a number ? 123456
//i_num = 654321
```