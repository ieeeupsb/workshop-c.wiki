# The stages to develop a program in C
In order to develop a program in C, there are 4 steps.
1. **Editing:** This is the process of creating/modifying source code. The source files are plain text files, i.e. without any formatting data.
2. **Compiling:** The compiler is a piece of software responsible to convert your source code into machine language, which is a set of instructions that is executed directly by the CPU. The compiler is also responsible to detect errors due invalid or unrecognized code. The compiler outputs object code in object files (usually have **.o** or **.obj** extensions).
3. **Linking:** The linker is also a piece of software which is responsible for combining object modules. For instance, it will merge the object code originated by your source code with object code from standard libraries that is required by your own code. Don't worry if you don't understand this just yet!
4. **Executing:** This is the last step, where you run and test your program.

# What do you need to develop a program in C?
Considering the stages above, you need some software to create C programs. There are several options, and at the end is a matter of personal taste, at least for now that you are still learning the language.
There are two possible ways:
* Compiler + Text Editor: For simple C programs, this is my choice. I write code on a code editor (there are several powerfull code editors) and then I manually compile my source code using a compiler. The main advantages of code editors is that they are simple, fast and lightweight.
* IDE (Integrated Development Environment): An IDE it's software that helps you write code, offering code completion, code suggestions, and other neat stuff (note that some code editors, alongside extensions/plugins, also offer those neat perks). It usually has a compiler built-in, so running or debugging a program requires one click. Moreover, an IDE might be useful when developing large projects.

Here are some suggestions: (for the workshop I will use Visual Studio Code and gcc compiler)
## Code editors
* Visual Studio Code
* Atom
* Sublime Text
* Notepad++
## Compilers
### Windows
* MinGW
### Mac OS
### Linux
Note: Most of Linux distros have a C compiler
* GCC
* C-Lang

