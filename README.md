[![Review Assignment Due Date](https://classroom.github.com/assets/deadline-readme-button-22041afd0340ce965d47ae6ef1cefeee28c7c493a6346c4f15d667ab976d596c.svg)](https://classroom.github.com/a/gyhxbie4)
# EEE123 - Computer Programming for Engineers (Lab 1B)

## Make sure you've read and understand all the instructions in this readme file.

VIEW THIS FILE ONLY IN YOUR BROWSER (AT GITHUB) FOR BETTER READABILITY

### Instruction to students:

<p align="center">
  <img src="https://media.geeksforgeeks.org/wp-content/uploads/20210109124445/heron.jpg" />
</p>

1. Your codes/program should be able to ask for the length of 3 sides from a triangle (in meter, **INTEGRAL numbers**) depicted above:
    - a,
    - b, and
    - c

   Your codes then must be able to calculate the size of the triangle, A, using the Heron's formula shown above and display the result on a **terminal as in 4.** below. 

   Hint:\
   a) Use sqrt() function available in cmath (i.e. #include &lt;cmath&gt;) for the square-root calculation.\
   b) You need to calculate s, semi-parameter first before calculating A, size of the triangle.\
   c) You will notice, in some cases (e.g. input: 12, 14, 30), the input parameter to the sqrt() function will be negative and square-root of any negative number is NaN. This will makes the size of the triangle NaN and it is acceptable for this codes/program.
2. Input from user, for the 3 sides (**INTEGRAL numbers**):
    - &lt;type&gt; ahmad;&nbsp;&nbsp;&nbsp;&nbsp;(use **any name** and **data type** suitable),
    - &lt;type&gt; beng;&nbsp;&nbsp;&nbsp;&nbsp;(use **any name** and **data type** suitable), and
    - &lt;type&gt; charan;&nbsp;&nbsp;&nbsp;&nbsp;(use **any name** and **data type** suitable)
3. Function(s) that is/are required (feel free to add more functions if necessary):
    - &lt;type&gt; **get_s**(&lt;type&gt; ahmad, &lt;type&gt; beng, &lt;type&gt; charan) - To get the semi-perimeter, s as shown in the equation above
    - &lt;type&gt; **get_area**(&lt;type&gt; s, &lt;type&gt; ahmad, &lt;type&gt; beng, &lt;type&gt; charan) - To get the size of a triangle, A as in the equation above

   For the function(s) above:
    - (**MUST**) Use the **exact function name** as shown.
    - (**MUST**) Use the **same order** for the input arguments as shown.
    - Use **data type** (i.e. return value) suitable for the function(s).

   For the input argument(s) of the function(s) above:
    - Use **any variable name** suitable for the argument(s).
    - Use **data type** suitable, according to what you've chosen in 2. above etc.
4. Example output on the terminal:\
{...}\
The size of area A is 24.25 squared meter.
5. Marks:
    - There are **4** test files:
      - test1.cpp - for the get_s() function (3 tests for 3 marks),
      - test2.cpp - for the get_area() function (3 tests for 3 marks),
      - test3.cpp - for the get_s() function (3 tests for 3 marks), and
      - test4.cpp - for the get_area() function (3 tests for 3 marks).

      that will be executed by the GitHub Classroom Workflow to automatically grade your codes/program, for a **full marks of 12**. Your codes/program **must pass all the 3 tests** to qualify for the **3** marks **for each test file** i.e. you can get either 0, 3, 6, 9 or 12 marks.

    - Your codes/program must be **free from any warning** - your final mark later will be deducted for the warnings.
6. Take note:
    - The repository by default, after you clone it, is not compilable due to a lot of missing things.
    - Use any required header file(s), e.g. &lt;iostream&gt;, &lt;math&gt;, etc.
    - Use the main.hpp file for your function(s) declaration stated in 3. above.
    - Any variable (including variable(s) described in 2.) needs to be declared inside the main(), or inside the function(s) that you created - **do not use global variables**.
    - You need to make sure that your codes/program **can be executed** by the GitHub Classroom Workflow, so that the auto-grading can be performed (observe for the **green tick** on the repository page).
    - **DO NOT DELETE OR EDIT** the other files/folder (i.e. LICENSE, Makefile, catch.hpp and the test file(s)).
    - This repository hasn't been configured in Visual Studio Code yet. Add the "-Wall" and "Wconversion" inside the tasks.json for debugging while you are on Visual Studio Code. Use only G++ compiler.
7. Before you commit for grading, make sure you have **editted/filled your details below and inside the main.cpp file**.
	
### Student's details:

Declaration: I have read all the instructions given to me above.

**Name**: Write your full-name here\
**USM Email**: abc123@student.usm.my\
**GitHub Username**: abc123\
**Matric No.**: 987654
