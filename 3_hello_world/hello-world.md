# Hello world example

As the tradition says, let's start with the classic hello world example. A very short program that will print `Hello world!` on the console and explore the basic structure of any C program.


```C
#include <stdio.h>

int main(void)
{
    printf("Hello World\n");
    return 0;
}
```

## Exploring the hello world example

Let's skipp the first line of code for now and focus on the line with `int main(void)`. This is the header of a function definition. For now, let's say that a function is a collection of instructions that will compute something. Typically, functions will have some kind of output, which is the result of the computation. That is explicit in `int` keyword, which is a data type for numbers. So, we are saying that the result of this functions is a number.

Next, we have the `main` word. This is the function name. In C language, `main` has a special meaning. Every C programs must have a function called `main` and when you run the program, this is the entry point, i.e, the very first piece of code executed is inside `main`.

Following the function name we have `()` with a reserved keyword `void`, which is optional. We will talk about this later on, but the what's inside the `()` is a list of parameters. It's a way of passing data to the function which will be used for processing.

After the parameters list, we have curly brackets `{...}` with code inside. The brackets represent the function body, where the statements for this function will reside.

So far we explored the typical function structure. It has a name, a resultant data type and a list of parameters which we are not worried about for now. Inside the function, we have a list of instructions/statements, which are executed one by one, from top to bottom. The first is the `printf`. This is a function call which that allows the program to print a message on the console. When you run this program, you will see `Hello World`, and this is due the printf function call. The text to be printed is enclosed with double quotes. This is how you represent text in C and it's called string. You might noticed a weird character at the end, an `\n`. This is a special character, and it's job is to insert a new line. Something like this `This is the first line \n Second line`, will result in the text `This is the first line` being shown in one line, and the remaining `Second line` text being show in the following line. We will talk about many other special characters used within strings later on.

The `printf` function call is followed by `;`. This means *end of statement/instruction*. Some languages that a different approach, where each instruction must use a single line. Others use the same approach as C. It has an advantage for more verbose instructions. You can break it on multiple lines, because the instruction ends when the `;` is found.

The next instruction is the `return 0;`. Remember that we can say that the function has a computation result. In this case, we said `main` will output a number. The `return` statement is responsible to define what will be the result of the function.

The first line of code was ignored until now. For now, don't worry much about it, but it is a way to tell the compiler where it can found some definitions. If you remove the first line, `#include <stdio.h>` and attempt to compile, the compiler will fail and say that it doesn't know what `printf` is. Why? Well, because no where in your source code there's a definition for such a function named `printf`. By adding the include directive, we are telling the compiler where it can find a definition for some of functions. This is a very neat functionality because it let's us reuse code. Someone wrote the `printf` function, and know you can use it on all your programs without worrying about implementation details.



## Comments

Comments aren't actually code. In fact, they are ignored by the compiler. But they are very useful to remind you what the program/statement does.

Anything between \/* \*/ is treated as a comment. This comment syntax allows you to use multiple lines. The comment starts at \/* and all the text after it will be ignored until the \*/ is found.

Another way to insert a comment is using \//. With this comment syntax you can only comment a single line. I.e., the text after \// is ignored only on that line.

**Comments can be a very useful way of explaining what’s going on in the program.**

## The main() function
**A function consists of a block of code** between the braces { ... } and a name that identifies it. **C programs consist of one or more functions and all programs must have a special function, _main()_.**

This function is special because **it's the first function called upon a C program start.** Then, the _main_ function can call other functions and so on.

Functions will be explored in detail later, but the general syntax is:
```C
return_type function_name(void) // function header
{ // opening brace - defines the beginning of the function body

    ....... // the function body (the statements that define the function)

    return; // ends the function and returns some value to the function caller (on the main() function, the value is sent to the OS)

} // closing brace 
```

## Keywords
**A keyword is a reserved language word with a special meaning**. You already seen some keywords: _int_, _return_ and _void_. 

Because keywords have a special meaning for the language, you can't redefine them or use them to name variables, for example. 

Here is a list of [C keywords.](http://en.cppreference.com/w/c/keyword)

# Standard library
**The standard library defines constants, symbols and functions that you frequently need when writing a C program.** Perhaps, it may also offer extensions to the language. The standard library is specified in a set of files, called _header files_.

Some of the standard libraries allow you to work with files, display and get information, do math calculations, etc.
To make use of the standard libraries, you must use preprocessing directive #include. In fact, **every line of code starting with # it's a preprocessing directive.** Those are handled by the compiler during an initial preprocessing phase, just before the actual source code compilation process.

In this case, **the _#include <stdio.h>_ directive tells the compiler to include the contents of a file named _stdio.h_.** This is needed because otherwise the compiler wouldn't know the meaning of _printf_, it's not implemented on our source code, so we are telling the compiler there's a file, stdio.h, that will have all the information it needs about _printf_.

# C language standards
The **C language is defined by an international standard**. From time to time, new standards are defined. The latest revision was published on 8th December, 2011 (referred as C11 standard). These revisions might bring new functionalities to the language and new rules. For example, the C11 standard introduced 
> ... type generic macros, anonymous structures, improved Unicode support, atomic operations, multi-threading, and bounds-checked functions.

**If you attempt to compile code using these features on a outdated compiler, it will give an error!**
Therefore, you need be careful. At this stage, you are just learning the language, just stick to C11 and use a compiler that supports that standard. 

For larger projects and when portability matters, you might be forced to stick with previous standards.
