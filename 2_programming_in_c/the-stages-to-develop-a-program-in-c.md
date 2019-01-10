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

- Visual Studio Code
- Atom
- Sublime Text
- Notepad++
- Vim (no GUI)
- Nano (no GUI)
- ...

### Compilers

Probably the most well-known C compilers are GCC and CLang, however, there are many more.

Below you can find instructions to install GCC on Windows and some Linux distros. MacOS seems to have CLang installed.

### Setup MinGW for Windows

1. Download the installer [here](https://sourceforge.net/projects/mingw/?source=typ_redirect)
2. Run the installer
3. On the first step look at the installation directory. You can customize it but you will need to remember it later on. Click **Continue**
![](https://i.imgur.com/vlVZxYr.png)
4. The download and installation process will start
5. Then you will see **MinGW Installation Manager** window. On the left side panel, browse through **All Packages** > **MinGW** > **MinGW Base System** > **MinGW Compiler Suite**. Next, on the right side panel check all the boxes with the description **The GNU C Compiler**. Finally, on the top bar, click **Installation** and **Apply**. Wait until it completes.
![](https://i.imgur.com/fS4KAHy.png)
![](https://i.imgur.com/XcsGmt7.png)
6. Now you need to configure environment variables. This is optional, but it makes easier to compile programs. You can specify the compiler directory everytime you compile code, which by default is `C:\MinGW\bin\gcc.exe`. However, after this process, you can run the compiler by simply typing `gcc` on the console. To edit Windows environment variables, go to **System** > **Advanced System Settings** > **Environment Variables**. A new window will pop up. On the first box, user variables, double-click on **Path** variable. Next, add a new entry with MinGW installation directory including the bin folder. If you used the default location, the path is **C:\MinGW\bin**. Close all the windows clicking **OK**.
![](https://i.imgur.com/d6V6mln.png)
7. Let's test if the configuration was successful. Open the command prompt and type `gcc --version`. You should get an output like below. 
![](https://i.imgur.com/2sC5KYq.png)

### Setup GCC on Linux

Most linux distros have the GCC installed and ready to be used. A simple way to verify this is to open the terminal and type `gcc --version`. If you get some output then you are ready to develop C programs.

To install GCC, that depends on your distro. Below you find the instruction for Fedora and Ubuntu. If you have another distro, Google is your friend 😄

##### Ubuntu

```
sudo apt-get update
sudo apt-get install gcc
```

##### Fedora

```
sudo yum install gcc
```

### MacOS
MacOS seems to have CLang installed by default. To verify, open the terminal and type `clang --version`. If the command is not recognized, follow these [instructions](http://omaimac.blogspot.pt/2013/09/how-to-install-clang-for-mac-os-x.html).