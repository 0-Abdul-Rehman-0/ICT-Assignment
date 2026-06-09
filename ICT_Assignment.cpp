#include <iostream>
#include <cmath>
using namespace std;

// Q1: Welcome Message
void question1() {
    cout << "Welcome to C++ Programming" << endl;
}

// Q2: Sum of Two Numbers
void question2() {
    int num1, num2;
    cout << "Enter first number: ";
    cin >> num1;
    cout << "Enter second number: ";
    cin >> num2;
    cout << "The sum is: " << (num1 + num2) << endl;
}

// Q3: Area of a Rectangle
void question3() {
    int length, width;
    cout << "Enter length: ";
    cin >> length;
    cout << "Enter width: ";
    cin >> width;
    cout << "Area = " << (length * width) << endl;
}

// Q4: Celsius to Fahrenheit
void question4() {
    int cel;
    cout << "Enter temp in Celsius: ";
    cin >> cel;
    int fah = (cel * 9 / 5) + 32; 
    cout << "Temperature in Fahrenheit = " << fah << endl;
}

// Q5: Average of Three Numbers
void question5() {
    int a, b, c;
    cout << "Enter 3 numbers: ";
    cin >> a >> b >> c;
    int avg = (a + b + c) / 3; 
    cout << "The average is: " << avg << endl;
}

// Q6: Swap Two Variables
void question6() {
    int a, b, temp;
    cout << "Enter a and b: ";
    cin >> a >> b;
    temp = a;  
    a = b; 
    b = temp;  
    cout << "After swapping: a = " << a << ", b = " << b << endl;
}

// Q7: Perimeter and Area of a Circle
void question7() {
    int radius;
    cout << "Enter radius: ";
    cin >> radius;
    
    double perimeter = 2 * 3.14159 * radius;
    double area = 3.14159 * radius * radius;
    
    cout << "Perimeter = " << perimeter << endl;
    cout << "Area = " << area << endl;
}

// Q8: Volume of a Sphere
void question8() {
    double radius;
    cout << "Enter sphere radius: ";
    cin >> radius;
    double volume = (4.0 / 3.0) * 3.14159 * pow(radius, 3);
    cout << "Sphere Volume = " << volume << endl;
}

// Q9: Comments Demo
void question9() {
    // This is a single line comment
    
    /* This is a multi line 
       comment for assignment */
    cout << "Comments program output text." << endl;
}

// Q10: Division with Error Check
void question10() {
    int n1, n2;
    cout << "Enter two numbers to divide: ";
    cin >> n1 >> n2;
    
    if (n2 == 0) {
        cerr << "Error: Division by zero is undefined!" << endl;
    } else {
        cout << "Result = " << (n1 / n2) << endl;
    }
}

// Q11: Timetable with Escape Sequences
void question11() {
    cout << "My Weekly Timetable:" << endl;
    cout << "Day\t9:00AM\t11:00AM\n";
    cout << "Mon\tICT\tProgramming\n";
    cout << "Wed\tMath\tEnglish\n";
    cout << "Fri\tPhysics\tLab\n";
}

// Q12: Total and Percentage
void question12() {
    int m1, m2, m3, m4, m5;
    cout << "Enter marks of 5 subjects: ";
    cin >> m1 >> m2 >> m3 >> m4 >> m5;
    
    int total = m1 + m2 + m3 + m4 + m5;
    double percentage = (total / 500.0) * 100;
    
    cout << "Total Marks = " << total << endl;
    cout << "Percentage = " << percentage << "%" << endl;
}

// Q13: Simple Interest
void question13() {
    double P, R, T;
    cout << "Enter P, R, and T: ";
    cin >> P >> R >> T;
    
    double SI = (P * R * T) / 100;
    cout << "Simple Interest = " << SI << endl;
}

// Q14: Extract Digits from 4-Digit Number
void question14() {
    int num;
    cout << "Enter a 4 digit number: ";
    cin >> num;
    
    int d1 = num / 1000;
    int d2 = (num / 10) / 10 % 10; 
    int d3 = (num / 10) % 10;
    int d4 = num % 10;
    
    cout << "Digits are: " << d1 << " " << d2 << " " << d3 << " " << d4 << endl;
}

// Q15: Remainder and Quotient
void question15() {
    int x, y;
    cout << "Enter dividend and divisor: ";
    cin >> x >> y;
    
    cout << "Quotient = " << (x / y) << endl;
    cout << "Remainder = " << (x % y) << endl;
}

// Q16: Variable Types Data
void question16() {
    int myInt = 10;
    float myFloat = 5.5;
    char myChar = 'X';
    bool myBool = true;
    
    cout << "Int: " << myInt << endl;
    cout << "Float: " << myFloat << endl;
    cout << "Char: " << myChar << endl;
    cout << "Bool: " << myBool << endl; 
}

// Q17: Tax Bill Calculator
void question17() {
    double price;
    int qty;
    cout << "Enter price and quantity: ";
    cin >> price >> qty;
    
    double subtotal = price * qty;
    double tax = subtotal * 0.16; 
    double finalBill = subtotal + tax;
    
    cout << "Subtotal = " << subtotal << endl;
    cout << "Tax = " << tax << endl;
    cout << "Total Bill = " << finalBill << endl;
}

// Q18: Explicit Namespace
void question18() {
    std::cout << "Using std explicit here." << std::endl;
}

// Q19: Star Pattern
void question19() {
    cout << "   *   " << endl;
    cout << "  ***  " << endl;
    cout << " ***** " << endl;
    cout << "*******" << endl;
}

// Q20: Seconds Converter
void question20() {
    int totalSec;
    cout << "Enter seconds: ";
    cin >> totalSec;
    
    int hours = totalSec / 3600;
    int mins = (totalSec % 3600) / 60;
    int secs = totalSec % 60;
    
    cout << hours << " Hours, " << mins << " Minutes, " << secs << " Seconds" << endl;
}

int main() {
    // Calling functions sequentially 
    question1();
    question2();
    question3();
    question4();
    question5();
    question6();
    question7();
    question8();
    question9();
    question10();
    question11();
    question12();
    question13();
    question14();
    question15();
    question16();
    question17();
    question18();
    question19();
    question20();
    
    return 0;
}