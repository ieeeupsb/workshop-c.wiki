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

# Standard library
**The standard library defines constants, symbols and functions that you frequently need when writing a C program.** Perhaps, it may also offer extensions to the language. The standard library is specified in a set of files, called _header files_.

Some of the standard libraries allow you to work with files, display and get information, do math calculations, etc.
To make use of the standard libraries, you must use preprocessing directive #include. In fact, **every line of code starting with # it's a preprocessing directive.** Those are handled by the compiler during an initial preprocessing phase, just before the actual source code compilation process.

In this case, **the _#include <stdio.h>_ directive tells the compiler to include the contents of a file named _stdio.h_.** This is needed because otherwise the compiler wouldn't know the meaning of _printf_, it's not implemented on our source code, so we are telling the compiler there's a file, stdio.h, that will have all the information it needs about _printf_.
