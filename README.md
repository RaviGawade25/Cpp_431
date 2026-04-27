# OOPs using C++ Programs — 431
 
VI SEM ECE : OOPs using C++ Programs
 
---
 
## 🔗 Program Index
 
| # | Program | Concept | Description |
|---|---------|---------|-------------|
| 1 | [prg1_sum.cpp](https://github.com/RaviGawade25/Cpp_431/blob/main/OOPs_431/prg1_sum.cpp) | Basic I/O | Accepts two integers from the user and prints their sum using `cin` and `cout`. |
| 2 | [prg2_class.cpp](https://github.com/RaviGawade25/Cpp_431/blob/main/OOPs_431/prg2_class.cpp) | Class & Object | Introduces a class by implementing an `Add` class with a `calculate()` method to compute the sum of two numbers. |
| 3 | [prg3_test.cpp](https://github.com/RaviGawade25/Cpp_431/blob/main/OOPs_431/prg3_test.cpp) | Compiler Test | A minimal program that prints a success message to confirm the C++ compiler is set up and working. |
| 4 | [prg4_area.cpp](https://github.com/RaviGawade25/Cpp_431/blob/main/OOPs_431/prg4_area.cpp) | Arithmetic | Accepts two numbers and computes both their sum and product (area) using basic arithmetic operations. |
| 5 | [prg5_scope.cpp](https://github.com/RaviGawade25/Cpp_431/blob/main/OOPs_431/prg5_scope.cpp) | Scope Resolution | Demonstrates variable scoping, block scope, variable shadowing, and the `::` operator to access global variables. |
| 6 | [prg6_string.cpp](https://github.com/RaviGawade25/Cpp_431/blob/main/OOPs_431/prg6_string.cpp) | Strings | Compares two strings lexicographically using the `compare()` method and prints which is greater or if they are equal. |
| 7 | [prg7_string_assign.cpp](https://github.com/RaviGawade25/Cpp_431/blob/main/OOPs_431/prg7_string_assign.cpp) | Strings | Demonstrates string concatenation using `+` and the `append()` method. |
| 8 | [prg8_function2num.cpp](https://github.com/RaviGawade25/Cpp_431/blob/main/OOPs_431/prg8_function2num.cpp) | Functions | Defines a user-defined `addition()` function that takes two integers, computes their sum, and returns the result to `main()`. |
| 9 | [prg9_inline_func.cpp](https://github.com/RaviGawade25/Cpp_431/blob/main/OOPs_431/prg9_inline_func.cpp) | Inline Function | Uses an `inline` function `cube()` to compute the cube of a number, avoiding function-call overhead. |
| 10 | [prg10_classp2.cpp](https://github.com/RaviGawade25/Cpp_431/blob/main/OOPs_431/prg10_classp2.cpp) | Class & Object | Creates a `Car` class with `name` and `num` data members and a `display()` method, demonstrating object creation and member access. |
| 11 | [prg11_BankAc.cpp](https://github.com/RaviGawade25/Cpp_431/blob/main/OOPs_431/prg11_BankAc.cpp) | Encapsulation & Static | Implements a `BankAccount` class with private members, deposit/withdraw validation, and a static member `totalAccounts` shared across all objects. |
| 12 | [prg12_student.cpp](https://github.com/RaviGawade25/Cpp_431/blob/main/OOPs_431/prg12_student.cpp) | Class & Object | Defines a `Student` class with `name`, `id`, and `marks` members and a `display()` method to manage two student objects. |
| 13 | [prg13_rectangle.cpp](https://github.com/RaviGawade25/Cpp_431/blob/main/OOPs_431/prg13_rectangle.cpp) | Scope Resolution | Implements a `Rectangle` class with `display()` defined outside the class using `::` and a standalone `area()` function. |
| 14 | [prg14_Inheritence.cpp](https://github.com/RaviGawade25/Cpp_431/blob/main/OOPs_431/prg14_Inheritence.cpp) | Single Inheritance | Demonstrates single inheritance with a `Car` class inheriting from a `Vehicle` base class and accessing the `showSpeed()` method. |
| 15 | [prg15_scope_resol.cpp](https://github.com/RaviGawade25/Cpp_431/blob/main/OOPs_431/prg15_scope_resol.cpp) | Scope Resolution + Inheritance | Extends single inheritance by defining the inherited `showSpeed()` method outside the class using the `::` operator. |
| 16 | [prg16_inheritence_private.cpp](https://github.com/RaviGawade25/Cpp_431/blob/main/OOPs_431/prg16_inheritence_private.cpp) | Protected Members | Demonstrates the `protected` access specifier — a derived class accesses `setData()` and `getData()` methods from the base class. |
| 17 | [prg17_protected.cpp](https://github.com/RaviGawade25/Cpp_431/blob/main/OOPs_431/prg17_protected.cpp) | Out-of-Class Definition | Creates a `Car` class with a `show()` method defined outside using `::`, demonstrating separation of declaration and implementation. |
| 18 | [prg18_friendclass.cpp](https://github.com/RaviGawade25/Cpp_431/blob/main/OOPs_431/prg18_friendclass.cpp) | Friend Class | Demonstrates the `friend class` concept — allows a `derived` class to directly access the private member `x` of the `base` class. |
| 19 | [prg19_object_noninline.cpp](https://github.com/RaviGawade25/Cpp_431/blob/main/OOPs_431/prg19_object_noninline.cpp) | Object as Argument (Non-Inline) | Implements a `Time` class with all member functions defined outside the class; demonstrates passing objects as arguments to add two time values. |
| 20 | [prg_20_obj_inline.cpp](https://github.com/RaviGawade25/Cpp_431/blob/main/OOPs_431/prg_20_obj_inline.cpp) | Object as Argument (Inline) | Same Time addition as Program 19, but `getTime()` and `printTime()` are inline — contrasts inline vs non-inline member function definitions. |
| 21 | [prg21_stacticMember.cpp](https://github.com/RaviGawade25/Cpp_431/blob/main/OOPs_431/prg21_stacticMember.cpp) | Static Member | Demonstrates a static data member `count` shared across all objects, incrementing via `getcount()` called on three separate objects. |
| 22 | [prg22_Constructor.cpp](https://github.com/RaviGawade25/Cpp_431/blob/main/OOPs_431/prg22_Constructor.cpp) | Constructors | Illustrates all three constructor types using a `Rectangle` class — **default**, **parameterized**, and **copy** constructors. |
| 23 | [Prg23_Nested_Class15.cpp](https://github.com/RaviGawade25/Cpp_431/blob/main/OOPs_431/Prg23_Nested_Class15.cpp) | Nested Classes + Inheritance | Demonstrates encapsulation, nested class `Transaction` inside `BankAccount`, inheritance via `SavingsAccount`, and a nested `Loan` class inside the derived class. |
| 24 | [prg24_bankAcc.cpp](https://github.com/RaviGawade25/Cpp_431/blob/main/OOPs_431/prg24_bankAcc.cpp) | Multi-level + Nested Classes | Extends Program 23 by adding `CurrentAccount` alongside `SavingsAccount`, both inheriting from `BankAccount`, each with their own nested `Loan` class. |
| 25 | [prg25_INHERITENCE_class.cpp](https://github.com/RaviGawade25/Cpp_431/blob/main/OOPs_431/prg25_INHERITENCE_class.cpp) | Single + Multilevel + Multiple Inheritance | Demonstrates all three inheritance types — `Vehicle→Car→Tata` (multilevel) and `Mahindra` inheriting from `Engine` and `colour` (multiple). |
| 26 | [prg26_SingleLevel_Inheritence.cpp](https://github.com/RaviGawade25/Cpp_431/blob/main/OOPs_431/prg26_SingleLevel_Inheritence.cpp) | Access Specifiers | Demonstrates single-level inheritance with `public`, `protected`, and `private` specifiers; derived class initializes inherited members via constructor. |
| 27 | [prg27_Inherience3.cpp](https://github.com/RaviGawade25/Cpp_431/blob/main/OOPs_431/prg27_Inherience3.cpp) | Virtual Inheritance | Solves the **diamond problem** using virtual inheritance — ensures only one copy of base class `A` exists when inherited through `B` and `C` into `D`. |
| 28 | [prg28_class_specifiers.cpp](https://github.com/RaviGawade25/Cpp_431/blob/main/OOPs_431/prg28_class_specifiers.cpp) | Access Specifiers | Explores access specifiers with `Base` and `derived` classes both having a `display()` method, showing member access levels and method behavior. |
| 29 | [prg29_pointer.cpp](https://github.com/RaviGawade25/Cpp_431/blob/main/OOPs_431/prg29_pointer.cpp) | Pointers to Objects | Introduces object pointers — accesses a class member both directly (`.`) and via pointer (`->`), including printing the member's memory address. |
| 30 | [prg30_Polymorphism.cpp](https://github.com/RaviGawade25/Cpp_431/blob/main/OOPs_431/prg30_Polymorphism.cpp) | Polymorphism (Base Pointer) | Demonstrates a base class pointer pointing to a derived object — shows access limitations and explicit downcasting to call a derived method. |
| 31 | [prg31_VirtualPolymorphism.cpp](https://github.com/RaviGawade25/Cpp_431/blob/main/OOPs_431/prg31_VirtualPolymorphism.cpp) | Virtual Functions | Implements runtime polymorphism using a pure virtual `calculateArea()` in abstract `Shape` class, overridden by `Square` and `Circle`. |
| 32 | [prg32_AbstractClass_Polymorphism.cpp](https://github.com/RaviGawade25/Cpp_431/blob/main/OOPs_431/prg32_AbstractClass_Polymorphism.cpp) | Abstract Class + Polymorphism | Full runtime polymorphism demo — base class pointer dynamically dispatches `calculateArea()` to compute area of a square or circle at runtime. |
 
---
