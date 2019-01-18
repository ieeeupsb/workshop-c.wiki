# Relation between arrays and pointers

Arrays and pointers have a strong relationship in C. So strong that ideally they should be discussed in parallel. For example, the arithmetic with pointers, introduced in the previous section, didn't seemed useful at all, but we will see it's extremely useful with arrays.

```
int a[10];
```

Above is the declaration of an array with 10 integer elements. The variable `a` doesn't represent the array as a whole, instead is a symbolic name for the very first element. That's all you need to access other elements:

- You have the base address, which is symbolically represented by `a`
- Elements are stored sequentially in memory
- You know the size of each element

Therefore, accessing an element of the array can be represented generically by: `base_address + index * size_element`, where `base_address` is the address of the first element, `index` is the element you want to access (0 is the first element), and `size_element` is the size required by each element, which in the example above all elements are integers, therefore `size_element` is 4.

However, you don't need to worry about the size of elements, because pointer arithmetics handle that automatically! But under the hood, that's exactly how it works.

But... wait, pointers? arrays?

I sad that the variable that represents the address, `a` in the example, contains the address for the first element. Well, that's exactly the concept of pointers: referencing variables in memory. Therefore, the expressions bellow are equivalent.

```C
int a[10];
int *ptr1 = &a[0];
int *ptr2 = a;

printf("Address &a[0]: %p\n", ptr1);
printf("Address a: %p\n", ptr2);
```

```
Address &a[0]: 0x7ffd7cf8dc70
Address a: 0x7ffd7cf8dc70
```

Notice how both addresses are equal.

The notation `a[i]` can generically be translated to `*(a + i)`. Between the parenthesis, the address for the element `i` is computed. Pointer arithmetics get in action, thus you don't need to worry about the size of each element. Then, when the address for the element `i` is computed, it's dereferentiated with the `*` operator.

```C
int a[10] = {1,2,3,4,5,6,7,8,9,10};

printf("%d\n", a[4]);
printf("%d\n", *(a+4));
```

The output is:

```
5
5
```

When you use the operator `&` to fetch the address for the element, like this `&a[i]`, it's actually translated to `a+i`. We wan't the address for the `i`th element, therefore, with the help of pointer arithmetics, you just take the base address `a` and add `i`.

```C
int a[10];

if((a+5) == a[5]) 
	printf("Same address\n");
else 
	printf("Different addresses\n");
```

And the output, with no surprise is `Same address`.

**Important note**: **It's easy to misleadingly assume the arrays variables are pointers.** They are similar, in the sense that both contain an address and support pointers arithmetics. But that's it! **You can't assign or change an array variable value**, like you can in pointers. A true pointer can reference any memory position you want. An array variable is constant, it must always refer to the beginning of the array. This restriction is good in the sense that if you changed the variable of the array, you could easily lost the reference for the array never access it again.

```C
int x;
int a[10];

a++; /* WRONG */
a = &x; /* WRONG */
```

## Using array notation with pointers and backwards indexing

With arrays you learnt that you can use the `[]` operator to access an element of the array. That operator, `[i]` generically translateds translated to `*(array + i)`.

You can also use that operator with true pointers. Moreover, you can also use negative indexes. Below is an example illustrating the use of `[]` with a pointer variable and with negative index. 

The pointer is pointing to the fifth element in the array. The goal is to access the second element in the array. Therefore you can use `ptr[-3]` to refer to the second element in the array. This possibility gives you some flexibility when you need to access elements in opposite extremes in arrays. For instance, you can set the pointer to reference the middle element in the array and work with positive and negative indexes. This is rarely used, but it's possible due pointer arithmetics.

```C
int a[10];
int *ptr = &a[5];
printf("%p\n", &ptr[-3]);
printf("%p\n", &a[2]);
```
