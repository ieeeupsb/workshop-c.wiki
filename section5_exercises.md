# Exercises

## The 'if' and 'else' statements

1. Write a program that asks for a number and determines if it is even or odd. 
Tip: Remember the modulo operator! 

```
Number? 2
2 is even.
```
or
```
Number? 3
3 is odd.
```


2. Now let's write something with some more cases. Let us write a program to calculate the Index Body Mass (IBM) of an individual. Knowing that IBM = WEIGHT/HEIGHT² , write a program that asks for both the weight (in kg) and height (in m) of an individual and according to the IBM of that individual prints out the the category of that individual as such:
     * If the IBM is less than 16, the individual is "Severely underweight"
     * If the IBM is greater than or equal to 16 and less than 18.5 the individual is "Underweight" 
     * If the IBM is greater than or equal to 18.5 and less than 25 the individual is "Normal" 
     * If the IBM is greater than or equal to 25 and less than 30 the individual is "Overweight"
     * If the IBM is greater than or equal to 30 and less than 35 the individual is "Moderately obese"
     * If the IBM is greater than or equal to 35 the individual is "Severely obese"
 
Tip: You can use the 'if' keyword and combine it with 'else' to get an 'else if' statement.

```
Height? 1.80
Weight? 80
Underweight
```

3. Now let's work with some basic mathematics. Given a second degree polynomial of the type a*x^2 + b*x + c , let us discover the real roots. Remember that the discriminant of the second degree polynomial is given by DISCRIMINANT = b² - 4*a*c 

   Also, remember that:
      * If the discriminant is 0, than there is only one root x, given by x = -b/(2*a)
      * If the discriminant is greater than 0 there are two roots, x1 and x2, given by x1 = (-b+discriminant)/(2*a) and x2 = (-b-discriminant)/(2*a)
      * If the discriminant is less than 0 there are no real roots.



## Loops

1. Write a program that given a number prints out the sum of all its digits.

