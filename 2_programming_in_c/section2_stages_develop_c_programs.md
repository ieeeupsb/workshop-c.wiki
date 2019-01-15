# The stages to develop a program in C

In order to develop a program in C, there are 4 steps.

1. **Editing:** This is the process of **creating/modifying the source code**. The source files are plain text files, i.e. without any formatting data.
2. **Compiling:** The **compiler is a piece of software responsible to convert your source code into machine language**, which is a set of instructions that are executed directly by the CPU. The **compiler is also responsible to detect errors due invalid or unrecognized code**. The compiler outputs object code in object files (usually have **.o** or **.obj** extensions).
3. **Linking:** The **linker** is also a piece of software which **is responsible for combining object modules**. For instance, it will merge the object code originated by your source code with object code from standard libraries that is required by your own code. Don't worry if you don't understand this just yet!
4. **Executing:** This is the last step, where you run and test your program.

## What do you need to develop a program in C?

Considering the stages above, you need some software to create C programs. There are several options, and at the end is a matter of personal taste.

There are two possible ways:

- **Compiler + Text Editor**: For simple C programs and for begginers, this is probably the fastest and easiest way. The text is written in a code editor (there are several powerful code editors) and then the compilation process is manual, i.e, you invoke the compiler and tell it which files are to be compiled. This doesn't require installing IDE's which take several disk space, doesn't require the developer to master the IDE (study it's features, configure it, etc), and it's a more universal method. If you want to program on any computer, as far as it has a decent text editor and compiler for C, you are ready to go.
- **IDE (Integrated Development Environment)**: An IDE it's software that helps you write code, offering code completion, code suggestions, and other neat stuff (note that some code editors, with additional extensions/plugins, also offer those neat perks). It usually has a built-in compiler, so running or debugging your program requires one click. An IDE might be useful when developing large projects. It's also worth mentioning that you can use the first approach and still access tools for debugging, however that is typically done in a terminal which is not very user friendly at first (`gdb` and `valgrind` are examples to extremely useful and powerful tools for C developers).
  
Below is a list of examples of IDE's and Code editors for C:

### IDEs

- Code::Blocks
- CLion
- Eclipse
- Visual Studio (more suited for C++ development)
- ...

### Code editors

- Vim (no GUI)
- Visual Studio Code
- Atom
- Sublime Text
- Notepad++
- Nano (no GUI)
- ...

### Compilers

Probably the most well-known C compilers are GCC and CLang, however, there are many more.

Below you can find instructions to install GCC on Windows and some Linux distros. MacOS seems to have CLang installed.

1. [Setup on linux](section2_setup_linux.md)
2. [Setup on windows](section2_setup_windows.md)
3. [Setup on MacOS](section2_setup_macos.md)
