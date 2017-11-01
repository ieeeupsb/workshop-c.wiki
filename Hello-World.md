```C
#include <stdio.h> // preprocessor directive

int main(void) // this identifies function main()
{
    /*
    This is a very simple program
    After running it, it will display "Hello World" on terminal.
    */
    printf("Hello World\n"); // The \n is an escape sequence. \n It's a special way to insert a new line
    return 0; // This returns control to the operating system
} // end of main()
```
# Syntax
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

## Outputting information
// todo... talk about printf... useful for the exercices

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
