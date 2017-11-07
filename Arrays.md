Sometimes you need to store a collection of elements of same data type. Array is a data structure that can store a fixed amount of elements, all of the same data type. You can think of an array as a collection of variables. 

Imagine you want to get the grades of every student from some class and perform some tasks like calculate the average grade, the maximum grade and the minimum grade. That doesn't require an array, you can have a loop that asks for the grades, sums them and then calculates the average. For the maximum and minimum grade, you only to compare the actual minimum and maximum with the inserted grade and update the variables as needed.
```C
#include <stdio.h>

int main()
{
    // assuming the class has 5 students, just to simplify
    const unsigned int n_students = 5;

    // variables declartion
    float sum = 0, max = 0, min = 20; // grades range [0,20]

    for(unsigned int i = 0; i < n_students; i++)
    {
        float grade;
        printf("Student %d grade ? ", i+1);
        scanf("%f", &grade);

        sum += grade;

        if(grade > max) max = grade;
        else if (grade < min) min = grade;
    }

    printf("Average : %f\n", sum/n_students); // sum is float type, n_students is int type -> the result is float
    printf("Max : %f\n", max);
    printf("Min : %f\n", min);
}
```

Now imagine that some grade needs to be updated, or the program is able to show the grade from a specific student. With the example above you are not storing the grades. Every time a grade is entered the previous grade is lost. This is an example where you need to store a collection of data and an array is used for that. 