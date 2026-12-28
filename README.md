# c-project--26011cseai0099-
           1.What the Project Does
The Two-File Line Comparator is a C program that compares the contents of two text files line by line.
The program performs the following operations:
1.Opens two text files simultaneously using fopen().
2.Reads matching lines from both files using fgets().
3.Compares the lines using strcmp().
4.Displays the line number whenever the contents are different.
5.Prints both lines to show the differences.
6.Identifies extra trailing lines if one file contains more lines than the other.
7.Closes both files using fclose().
8.The main purpose of this project is to identify differences between two text files easily.

           2. How to Compile and Run the Program
Step 1: Create the C file
Save the program with the filename:
prime.c
prime.c
Step 2: Create two text files
Create these two files in the same folder:
file1.txt
file2.txt
Enter some text into both files.
Step 3: Compile the program
Open the terminal in the project folder and enter:

gcc prime.c -o prime

Step 4: Run the program
For Windows:
prime.exe
For Linux or macOS:
./prime
Step 5: View the output
The program compares both files and displays differences along with their line numbers.
3. Sample Input and Output
Sample Input – file1.txt:
Hello
Welcome
C Programming
Good Morning
Sample Input – file2.txt:
Hello
Welcome
Python Programming
Good Morning
Extra Line
Sample Output:
Difference at line 3:
File 1: C Programming
File 2: Python Programming

Extra line in File 2 at line 5:
Extra Line

File comparison completed.
Conclusion:
The Two-File Line Comparator project demonstrates file handling in C using fopen(), fgets(), strcmp(), and fclose(). It helps users identify differences between two text files and detect extra lines efficiently.
