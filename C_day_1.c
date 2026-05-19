// preprocessor directive
#include <stdio.h>
#include <math.h>

// int main(){
//     printf("hello world");
//     return 0;
// }

// gcc = machine bana raha hai
// a.exe = ready machine
// ./a.exe = machine start karna

// CHAPTER 1: Introduction to C Programming
//  . Variables
//  . Data Types
//  . Keywords
//  . Constants
//  . Comments
//  . Structure
//  . Compilation

//  1 . Variables:
// Rules

// a. Variable are case sensitive
// b. 1st character is alphabet or "_"
// c. No comma/blank space
// d. NO other symbols than "_"

// int main(){

// int number = 25;
// char star = '*';
// int age =22;
// age = 254;

// float pi = 3.14;

// int a = 30;
// int A = 40;

// int _age = 50;

// int final_price = 1000;

// return 0;
// }

// Comments :
// 1. Single line comment

// This is a single line comment
// 2. Multi line comment

/*
This is a multi line comment
This is a multi line comment
This is a multi line comment
*/

// Output

// 1 .integers

// printf("age is %d", age);

// 2.real numbers

// printf("value of pi is %F" , pi);

// 3. Characters

// printf("star looks like this %c", star);

// 3. Keywords

// 1. auto
// 2. break
// 3. case
// 4. char
// 5. const
// 6. continue
// 7. default
// 8. do
// 9. double
// 10. else
// 11. enum
// 12. extern
// 13. float
// 14. for
// 15. goto
// 16. if
// 17. int
// 18. long
// 19. register
// 20. return
// 21. short
// 22. signed
// 23. sizeof
// 24. static
// 25. struct
// 26. switch
// 27. typedef
// 28. union
// 29. unsigned
// 30. void
// 31. volatile
// 32. while

// 3. Data Types:

// Char or Signed Char  (1
// Unsigned Char  (1
// int or Signed Int   (2
// Unsigned Int  (2
// Short int or Unsigned Short Int   (2
// Sigened short Int   (2
// Long int or Unsigned Long Int  (4
// Unigned Long Int  (4
// Float    (4
// Double   (8
// Long Double      (10

// int main()
// {
//     int age = 22;
//     float pi = 3.4;
//     char  star = '&';

//     printf("age is %d\n", age);
//     printf("value of pi is %f\n", pi);
//     printf("star looks like this %c\n", star);
// }

// int main(){
//     int age ;

//     printf("enter age");
//     scanf("%d" , &age);
//     printf("age is %d", age);
// }

// int main()
// {
//     int a, b;

//     printf("enter a");
//     scanf("%d", &a);

//     printf("enter b", &b);
//     scanf("%d" , &b);
//     int sum = a + b;

//     printf("sum is : %d", sum);
// }

// instructions

// Type Declaration Lnstructions ======> Declare var before using it

// VALID

//  int a = 22;
//  int b = a;
//  int c = b *1;
//  int d = 1 , e;

// int a ,b ,c ;
// a =b =c = 6

// int main(){

//     int a = 22;
//     int b = a;
//     int c = b *6;
//     int d = 1 , e;

//     int oldAge = 22;
//     int year = 2;
//     int newAge = oldAge + year;

//     int x,y ,z;
//     x = y = z = 4;
// }

// Arithmetic Instructions :

//  a   +   b
//   |
//    |
//   Operand 1  |  Operand 2
//  |
//  |
//  |
//   Operator

//  Note - single variable on the LHS

// int main()
// {

//     int a = 12, b = 3;
//     int sum = a + b;
//     int multiply = a * b;
//     int x, y = a * b;
// }
// Arithmetic Instructions :

//  VALID                   INVALID
// a = b + c               b = c = a
// a = b * c               a = bc
// a = b / c               a = b^c

// NOTE - pow(x,y)for x to the power y

// #include <math.h>
// int main()
// {
//     int b, c;
//     b = c = 4;
//     int a = b + c;
//     int power = pow(b, c);
// }

//  Arithmetic Instruction

// * Modular Operator %

// Returns remainder for int

// 3 % 2 = 1
// -3 % 2 = -1

// int main()
// {
//     // printf("%d", 16 % 10);
//     printf("%d \n", -8 % 3);
// }

//  Arithmetic Instruction

//  Type Conversion

// int op   int  ------> int

//  int op float ------>  float

//  float op float ------>  float

//  int main(){
//     // printf("%f \n" , 2.0 * 2);
//     int a = 1.000000;
//     printf("%d \n", a);
//     return 0;
//  }

//   Arithmetic Instruction

//  Poreatir Precedence

// *,/,%     x = 4 + *10
// |
// |
// |
// |
// \/
//   + , -

// |
// |
// |
// \/
//  =      X = 4* 3 / 6 *2

//   Arithmetic Instruction

// Associatvity (for same precedence)

// left to Right

// x = 4 * 3 / 6 * 2

//   int main(){
//     int a = 5 + 2 / 2 *3;
//     printf("%d \n", a);
//     return 0;
//  }

//   Instructions

//   Control Lnstructions
// Used to determine flow of program

// a. Sequence Control
// b. Decision Control
// c. Loop Control
// d. Case Control

// Operators

// a.Arithmetic Operators
// b .Relational Operators
// c.zLogical Operatiors
// d .Bitwise Operatiors
// e.Assignment Operators
// f .Ternary Operator

// Operators
// Relational Operators

// ==
// >,>=
// <,<=
// !=

// int main()
// {
// equal to
// printf("%d \n", 4 == 4);
// printf("%d \n", 4 == 3);

// greater than
// printf("%d \n", 3 > 4);
// printf("%d \n", 4 > 3);
// printf("%d \n", 4 > 4);
// printf("%d \n", 4 >= 4);

// less than
// printf("%d \n", 3 < 4);
// printf("%d \n", 4 < 3);
// printf("%d \n", 4 < 4);
// printf("%d \n", 4 <= 4);

// not equal to
// printf("%d \n", 4 != 4);
// printf("%d \n", 4 != 3);

//  return 0;

// }

// Operators
// Logical Operators

//  && AND
//  || OR
//  !  NOT

// int main()
// {
//   AND Operator
//   printf("%d \n", 4 >3 && 5 >4);
//   printf("%d \n", 3 > 4 &&  5 > 4);

// OR Operator
// printf("%d \n", 4 >3 || 5 >4);
// printf("%d \n", 3 > 4 ||  5 > 4);
// printf("%d \n", 3 > 4 ||  2 > 4);

// NOT Operator
// printf("%d \n", !(4 > 3));
// printf("%d \n", !(3 > 4));
// printf("%d \n" , !((5 > 2) && (3 > 4)));
// }

// Operators Precedence

//  Priority              Operators
// 1.                        !  not operator
// 2.                        *,/,% Multiplication, Division, Modulo
// 3.                        +,- Addition, Subtraction
// 4.                        >,>=,<,<= Relational Operators
// 5.                        ==,!=  Relational Operators
// 6.                        &&  Logical Operators
// 7.                        || Logical Operators
// 8.                        = Assignment Operator


// Operators 

//  Arithmetic Operators

// 1.  =
// 2.  +=  
// 3.  -=
// 4.  *=
// 5.  /=
// 6.  %=

// int main(){
//     int a = 10;
//     a += 5; // a = a + 5
//     printf("%d \n", a);
//     a -= 3; // a = a - 3
//     printf("%d \n", a);
//     a *= 2; // a = a * 2
//     printf("%d \n", a);
//     a /= 4; // a = a / 4
//     printf("%d \n", a);
//     a %= 3; // a = a % 3
//     printf("%d \n", a);
// }

// write a program to check if a number is divisible by 2 or not

// int main(){
//     int nubmer;
//     printf("enter a number :");
//     scanf("%d" , &nubmer );
//     printf("%d \n" , nubmer % 2 == 0);
//     return 0;
// }


// write a program to check if a number is odd or even


int main(){
    
}
