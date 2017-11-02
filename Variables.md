# Computer memory organization
**All the instructions that make up your program and the data that it processes needs to be stored on** some kind of memory. That memory is called **RAM (Random Access Memory)**. RAM is a volatile memory, i.e. when you power off the computer, all data stored is lost. So, **RAM is used for temporarily store information**. 

**Think of RAM as a set of sequencial boxes that hold binary digits, 0 and 1.** Each of these little boxes are called **_bit_, the basic memory unit**. 

For convenience, **these little boxes are grouped on sets of eight. A set of 8 bits it's called a _byte_.** These bytes, are labeled with a unique number, called the address, that starts from 0.

# What is a variable?
A variable is a human readable way to represent a block of memory. That block of memory consists of one or more contiguous bytes, typically 1, 2, 4, 8, and 16 bytes.

Variables have a name, a specific type of data, and correspond to some address in memory that stores data. 

## Naming rules
There are some rules to name variables.
* A variable can only include letters, underscores and digits.  
    * !FEUP :x:
    * faCuldadE_Engenharia :heavy_check_mark:
    * I3Es :heavy_check_mark:
* A variable must not begin with digits. 
    * 10something :x:

It's also important to be aware that C is a case-sensitive language. Therefore, the variable _example_ is different from _Example_.

# Primitive data types
A computer only "understands" binary digits. It's up to us to define the actual meaning of some set of binary. It can represent a pixel from an image, a character, numbers, etc.

That's one of the reasons why we have data types on C programs. 
The primitive data types all represent numbers, and we can categorize them in two sets:
* Integer numbers
* Floating point numbers

## Integer
An integer is an... integer, so you probably thought there's only one way **to represent integers on C**. In fact, **there are several ways.** Why? It's all about the amount of memory they use to represent numbers. Remember that C is somewhat a low level language, and efficiency matters (execution time and spatially). The more memory you use, the larger is the range of numbers you can store. Moreover, for the same amount of memory, if you only want to represent positive numbers, you can extend the representation range. C has data types that covers that.

Below is a table that sumps up the data types for integer numbers.
![Table](https://i.imgur.com/fDxFWLM.png)

[Source](https://www.tutorialspoint.com/cprogramming/c_data_types.htm)

Just a small note about _char_. This data type uses one byte and it stores numbers. However, the main purpose of _char_ is to represent alphanumeric characters, according to [ASCII Standard](http://www.asciitable.com/).

## Floating point
Soon, you will find problems where you need to represent non-integer numbers. For example, arithmetic operations involving division will likely result in non-integer numbers. The C language also offers data types to store these numbers, listed below.

![](https://i.imgur.com/rZJQO6z.png)

Now that you the data types available and what a variable is, let's see how to use them.

# Declaring/Initializing variables
Declaring a variable consists of specifying the data type and giving the variable a name.

`type variable_name;`

`int a; // notice the semicolon`

The stament above just tells the type and name of the variable. We haven't set any value. However, the variable already holds some value, junk! To assign a value you do, after the adobe statement, `a = 10;`.

```C
int a;
a = 10;
```

You can also set a value on the same statement you declare the variable, using the `=` (assignment) operator.

```C
int a = 10;
```

You can also declare variables in a list form.
```C
int a, b = 6, c, d = 3; // a,b,c and d are all int variables. Only b and d were initialized. a and c contain junk
``` 

