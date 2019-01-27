# Introduction to structures

## Motivation

Assume you want to store and manage data describing persons. You are interested in it's age, name, and social identifier. Declaring variables for storing those properties for each person is obviously impractical. You are probably thinking of using arrays! And that is a good initial though. However, you can't store mixed data in an array!

A possible workaround is defining three arrays:

1. One for storing ages
2. One for storing names
3. One for storing the social identifier

Moreover, you can force that a person `A` is stored in the same index for each array. If person `A` is at index 2, then you can get the age, name and id from the arrays at index 2. In the example below: `ages[2]`, `names[2]` and `social_id[2]`.

```C
unsigned int ages[10];
char names[10][50];
unsigned long social_id[10];
```

While this is a possible solution, is not the most practical, specially as the number of properties to represent the entity grow.

This kind of problems are common, and fortunately C has a proper way to deal with them.

## Structures

In C you can declare a structure, which is simply a list of declarations enclosed in braces. As a result, you can group differents types of data in a single variable.

```C
struct Person {
	unsigned int age;
	char names[50];
	unsigned long social_id;
};
```

In the code above, you can see a structure definition. What that represents is that I am creating a strucure called `Person`, and every structure `Person` has an `age`, `name` and `social_id`.

More generically, the structure syntax is:

```
struct <structure tag> {
	...
};
```

You use the `struct` keyword, associate an option name, the `structure tag`, which is useful for re-using the kind of structure being declared and finally, between braces, you set a list of variables which are called `members`.

With structure declaration we are defining a new type, something we haven't done before!It's important to understand that we haven't, yet, declared a variable of type `struct Person`, we are just defining the type, the template or shape of the structure.

### Declaring structure variables

Once you define the schema of a structure and provide a structure tag, you can declare variables that follow the structure shape.

For example:

```C
struct Person p;
```

The variable `p` follows the `Person` schema, therefore has members `age`, `name` and `social_id`.

You can also declare structures and immediatelly declare variables after the closing brace. The example below declares the `Person` structure as previously, but also declares two variables, `Maria` and `Joao`.

```C
struct Person {
	unsigned int age;
	char names[50];
	unsigned long social_id;
} Maria, Joao;
```

### Automatic structure

An automatic structure are structure declarations that don't have an structure tag. For instance, you know up front you only need one or three variables following some schema and re-usability is not a concern, then you can ommit the structure tagname and declare the variables ahead.

```C
struct {
	int x;
	int y;
} p1, p2, p3;
```

In the example, the structure declaration hasn't any tag, therefore I can refer to it. However, three variables, `p1`, `p2` and `p3` are declared, and each one has the members `x` and `y`.

## Constant initilization

We have seen how to declare structures. In this section we cover how to initialize structures with constant values, pretty much like you saw with arrays.

Considering the automatic structure for storing point coordiantes, you can use constant initialization as follows:

```C
struct {
	int x;
	int y;
} pt = {1,-5};
```

This is also possible when declaring tagged structures.

```C
struct Person {
	unsigned int age;
	char name[50];
	unsigned long social_id;
}

struct Person p = {20, "Helena", 123467};
```

Some final notes regarding constant struct initialization:

- The values order should be accordingly with the structure members declaration
- You don't have to initialize ALL members. You can initilize the first `N` elements you want. As of **ANSI C** or **C89** you don't have the flexibility to instantiate members by name. Notice that if you only instantiate the first `N` members, the remaining ones, if any, are automatically initialized with zero values. These zero values have different pratical results between different data types.

| Data type | Default value |
| --------- | ------------- |
| Integers	| `0`			|
| Floating	| `0.0`			|
| Pointers	| `NULL`		|
| Chars		| `NULL`		|

**Note**: If you don't make use of constant initialization, members aren't initilized with zero values. They have junk.

## Accessing members

At this point, you should know the different ways to declare and initialize structures. The next step is to understand how you can read and write to structure members. That is possible with the `.` operator.

```C
struct {
	int x;
	int y;
} pt;

pt.x = 5;
pt.y = 0;

printf("x: %d \t y: %d\n", pt.x, pt.y);
```

## Nested structures

Inside a structure you can have members of any primitive type, including structures you define.

Let's say we want to represent a rectangle with two point coordinates. The points belong to opposite extremes, thus that's enough to know the height, width and position in the cartesian graph. We can re-use the coordinate structures shown previously.

```C
struct Point {
	int x, y;
};

struct Rectangle {
	struct Point p1, p2;
};

struct Rectangle rect;
rect.p1.x = 0;
rect.p1.y = 0;
rect.p2.x = 5;
rect.p2.y = 5;
```

The `rect` is of type `Rectangle`, which has two members: `p1` and `p2`. Both are of type `Point`. Which has also two members: the integers `x` and `y`.

You can access the points individual coordinates by using the `.` operator sequentially. You take the `rect` variable and access the point `p1` or `p2`: `rect.p1`. For instance, you are accessing a structure of type `Point` which has members. As a result, `rect.p1.x`.

## Structures and Functions


