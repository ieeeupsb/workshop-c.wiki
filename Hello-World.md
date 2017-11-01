```C
#include <stdio.h>

int main()
{
    printf("Hello World\n");
}
```
# Syntax

# C programs structure
# Standard library
The standard library defines constants, symbols and functions that you frequently need when writing a C program. Perhaps, it may also offer extensions to the language. The standard library is specified in a set of files, called _header files_.
Some of the standard libraries allow you to work with files, display and get information, do math calculations, etc.
To make use of the standard libraries, you must use preprocessing directive #include. In fact, every line of code starting with # it's a preprocessing directive. Those are handled by the compiler during an initial preprocessing phase, just before the actual source code compilation process.
In this case, the '#include <stdio.h>' directive tells the compiler to include the contents of a file named **stdio.h**. This is needed because otherwise the compiler wouldn't know the meaning of printf, it's not implemented on our source code, but we are telling the compiler there's a file, stdio.h, that will have all the information it needs about printf..
# C language standards
The C language is defined by an international standard. From time to time, new standards are defined. The latest revision was published on 8th December, 2011 (referred as C11 standard). These revisions might bring new functionalities to the language and new rules. For example, the C11 standard introduced 
> ... type generic macros, anonymous structures, improved Unicode support, atomic operations, multi-threading, and bounds-checked functions.

**If you attempt to compile code using these features on a outdated compiler, it will give an error!**
Therefore, you need be careful. At this stage, you are just learning the language, just stick to C11 and use a compiler that supports that standard. For larger projects and when portability matters, you might be forced to stick with previous standards.
