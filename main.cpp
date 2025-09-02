// ===== SECTION 1: Main Function =====
#include <iostream>

// The main function is the entry point of a C++ program.
// Its signature for handling command-line arguments is:
// int main(int argc, char* argv[])
// Java's equivalent is: public static void main(String[] args)
int main(int argc, char* argv[]) {
    std::cout << "Number of arguments received: " << argc << std::endl;
    std::cout << "Arguments are:" << std::endl;
    for (int i = 0; i < argc; ++i) {
        // argv[0] is always the name of the program itself
        std::cout << "Argument " << i << ": " << argv[i] << std::endl;
    }
    // A return value of 0 typically indicates successful execution
    return 0;
}

/*
Answers to Section 1 Questions:

2. The primary purpose of the 'main' function is to serve as the entry point of the program
   where execution begins. It's declared as 'static' in Java because it needs to be callable
   without creating an instance of the class.

3. C++: int main(int argc, char* argv[]) - returns int, takes command-line parameters
   Java: public static void main(String[] args) - returns void, takes String array, public static

4. The integer return value signifies the exit status (0 = success, non-zero = error).
   In Java, non-zero exit status is achieved using System.exit(nonZeroCode).
*/


// ===== SECTION 2: Variables =====
#include <iostream>

int main() {
    int a = 10;
    int b = 20;
    
    std::cout << "Before swap: a = " << a << ", b = " << b << std::endl;
    
    // Swapping using arithmetic operations. This logic works in both C++ and Java.
    a = a + b;  // a becomes 30
    b = a - b;  // b becomes 10 (30 - 20)
    a = a - b;  // a becomes 20 (30 - 10)
    
    std::cout << "After swap: a = " << a << ", b = " << b << std::endl;
    return 0;
}

/*
Answers to Section 2 Questions:

2. Primitive types store values directly in memory, while reference types store memory addresses
   pointing to objects. Primitives are stored on the stack, objects on the heap.

3. Scope defines where a variable is accessible. Local scope: within a function/method.
   Class-level/static scope: accessible through the class without instance, shared by all instances.

4. Statically-typed means types are checked at compile-time. Variables must be declared with
   specific types. Dynamic typing checks types at runtime (like Python, JavaScript).
*/



// ===== SECTION 3: Control Flow =====
#include <iostream>

int main() {
    int n1 = 0, n2 = 1, nextTerm = 0;
    
    std::cout << "First 10 Fibonacci numbers: ";
    for (int i = 1; i <= 10; ++i) {
        if (i == 1) {
            std::cout << n1 << " ";
            continue;
        }
        if (i == 2) {
            std::cout << n2 << " ";
            continue;
        }
        nextTerm = n1 + n2;
        n1 = n2;
        n2 = nextTerm;
        std::cout << nextTerm << " ";
    }
    std::cout << std::endl;
    return 0;
}

/*
Answers to Section 3 Questions:

2. 'while' checks condition first, 'do-while' executes once then checks condition.
   Use do-while when you need to execute at least once regardless of condition.

3. 'switch' allows multi-way branching. 'case' defines possible values, 'break' exits switch,
   'default' handles unspecified cases.

4. Short-circuit evaluation stops evaluating once result is determined. Useful for:
   if (obj != null && obj.isValid()) - avoids NullPointerException if obj is null.
*/



// ===== SECTION 4: Functions/Methods =====
#include <iostream>
#include <string>
#include <algorithm> // For std::equal

bool isPalindrome(const std::string& str) {
    // Compare first half with reverse of second half
    return std::equal(str.begin(), str.begin() + str.size()/2, str.rbegin());
}

int main() {
    std::cout << "madam is palindrome? " << (isPalindrome("madam") ? "true" : "false") << std::endl;
    std::cout << "hello is palindrome? " << (isPalindrome("hello") ? "true" : "false") << std::endl;
    return 0;
}

/*
Answers to Section 4 Questions:

2. C++: pass-by-value (copy), pass-by-pointer, pass-by-reference (alias).
   Java: always pass-by-value, but object references are passed by value.

3. Function overloading: same function name, different parameters (type/number).
   Return type alone doesn't distinguish overloads.

4. Recursion: function calls itself. Base case: stopping condition that prevents infinite recursion.
   Essential to avoid stack overflow and ensure termination.
*/



// ===== SECTION 5: Comments =====
#include <iostream>

/**
* @brief This is a documentation-style comment (Doxygen format).
* It explains the purpose of the main function.
* @return int Exit status of the program.
*/
int main() {
    // This is a single-line comment.
    int x = 5; // Useful for explaining a specific line.

    /*
        This is a multi-line comment.
        It can span several lines and is useful for
        longer explanations.
    */
    std::cout << "Comments provide context." << std::endl;
    return 0;
}

/*
Answers to Section 5 Questions:

2. Comments help team members understand code intent, logic, and complex algorithms,
   making maintenance and collaboration easier.

3. Documentation systems generate API documentation automatically from specially
   formatted comments, creating professional documentation.

4. Even self-documenting code may need comments for business logic explanations,
   algorithm descriptions, or why certain approaches were chosen over alternatives.
*/



// ===== SECTION 6: Classes =====
#include <iostream>

class BankAccount {
private:
    double balance;
public:
    // Constructor to initialize balance
    BankAccount(double initialBalance) {
        if (initialBalance >= 0) {
            balance = initialBalance;
        } else {
            balance = 0;
        }
    }
    
    // Method to add money to account
    void deposit(double amount) {
        if (amount > 0) {
            balance += amount;
        }
    }
    
    // Method to view current balance
    double getBalance() const {
        return balance;
    }
};

int main() {
    BankAccount myAccount(100.50);
    std::cout << "Initial balance: " << myAccount.getBalance() << std::endl;
    myAccount.deposit(50.25);
    std::cout << "Balance after deposit: " << myAccount.getBalance() << std::endl;
    return 0;
}

/*
Answers to Section 6 Questions:

2. Class: blueprint/template defining structure and behavior.
   Object: specific instance created from a class.

3. public: accessible from anywhere, private: only within class,
   protected: within class and derived classes.

4. Constructor: special method called when object is created.
   Default constructor: provided automatically if no constructors are defined,
   takes no parameters and does minimal initialization.
*/



// ===== SECTION 7: Enums =====
#include <iostream>
#include <string>

enum class Season {
    SPRING,
    SUMMER,
    AUTUMN,
    WINTER
};

std::string recommendActivity(Season currentSeason) {
    switch (currentSeason) {
        case Season::SPRING: return "Plant flowers";
        case Season::SUMMER: return "Go to the beach";
        case Season::AUTUMN: return "Rake leaves";
        case Season::WINTER: return "Build a snowman";
        default: return "Rest";
    }
}

int main() {
    Season now = Season::AUTUMN;
    std::cout << "It's autumn! Let's: " << recommendActivity(now) << std::endl;
    return 0;
}

/*
Answers to Section 7 Questions:

2. Enums provide type safety, compile-time checking, and better readability
   compared to magic numbers or strings.

3. Enums make code self-documenting by giving meaningful names to values
   and preventing invalid values from being assigned.

4. Java enums: full classes with methods, fields, constructors.
   C++ enum class: strongly typed, scoped, but simpler than Java.
   Both are safer than old C-style enums which were just integers.
*/



// ===== SECTION 8: Inheritance =====
#include <iostream>

// Base class (Superclass)
class Vehicle {
public:
    void startEngine() {
        std::cout << "Engine has started." << std::endl;
    }
};

// Derived class (Subclass)
class Car : public Vehicle {
public:
    void drive() {
        std::cout << "The car is moving." << std::endl;
    }
};

int main() {
    Car myCar;
    myCar.startEngine(); // Inherited from Vehicle
    myCar.drive();       // Defined in Car
    return 0;
}

/*
Answers to Section 8 Questions:

2. "is-a": inheritance (Car is a Vehicle). "has-a": composition (Car has an Engine).
   Composition is often preferred for flexibility.

3. Method overriding: redefining base class method in derived class.
   C++: virtual/override keywords. Java: @Override annotation for safety.

4. Diamond problem: ambiguity when class inherits from multiple classes with common base.
   C++: virtual inheritance. Java: single inheritance + interfaces to avoid the problem.
*/



// ===== SECTION 9: Mixins and Interfaces =====
#include <iostream>
#include <string>

// Interface for stringable objects
class IStringable {
public:
    virtual std::string toString() const = 0;
    virtual ~IStringable() = default;
};

// Mixin class providing print functionality
class Printable {
public:
    void print(const IStringable& obj) {
        std::cout << obj.toString() << std::endl;
    }
};

// Book class implementing the interface
class Book : public IStringable {
private:
    std::string title;
    std::string author;
public:
    Book(std::string t, std::string a) : title(t), author(a) {}
    
    std::string toString() const override {
        return "'" + title + "' by " + author;
    }
};

int main() {
    Book myBook("The Hobbit", "J.R.R. Tolkien");
    Printable p;
    p.print(myBook); // Use printable functionality
    return 0;
}

/*
Answers to Section 9 Questions:

2. Mixins/interfaces promote code reuse without deep inheritance hierarchies,
   allowing flexible composition of functionality.

3. Java's default methods allow interfaces to provide implementation,
   enabling mixin-like behavior without multiple inheritance.

4. Inheritance: strong coupling, composition: more flexible,
   mixins: reusable functionality without deep hierarchy trade-offs.
*/



// ===== SECTION 10: Polymorphism =====
#include <iostream>
#include <vector>
#include <memory> // For std::unique_ptr

class Shape {
public:
    virtual double getArea() const = 0; // Pure virtual function
    virtual ~Shape() = default; // Virtual destructor
};

class Rectangle : public Shape {
    double w, h;
public:
    Rectangle(double width, double height) : w(width), h(height) {}
    double getArea() const override { return w * h; }
};

class Circle : public Shape {
    double r;
public:
    Circle(double radius) : r(radius) {}
    double getArea() const override { return 3.14159 * r * r; }
};

int main() {
    std::vector<std::unique_ptr<Shape>> shapes;
    shapes.push_back(std::make_unique<Rectangle>(10, 5));
    shapes.push_back(std::make_unique<Circle>(3));
    
    for (const auto& shape : shapes) {
        // Correct getArea() called based on actual object type
        std::cout << "Area: " << shape->getArea() << std::endl;
    }
    return 0;
}

/*
Answers to Section 10 Questions:

2. Compile-time: method overloading (same name, different parameters).
   Runtime: method overriding (same signature, different implementations in hierarchy).

3. Abstract class: cannot be instantiated, may contain implementation.
   Interface: pure abstract (no implementation). Use interface for contracts,
   abstract class for shared implementation.

4. Both allow defining contracts that multiple classes can implement,
   enabling polymorphic behavior through common interfaces.
*/



// ===== SECTION 11: Async Operations =====
#include <iostream>
#include <future>

long long calculateSum() {
    long long sum = 0;
    for (long long i = 1; i <= 1000000000; ++i) {
        sum += i;
    }
    return sum;
}

int main() {
    std::cout << "Main thread: Starting calculation..." << std::endl;
    
    // Launch async task
    std::future<long long> sumFuture = std::async(std::launch::async, calculateSum);
    
    std::cout << "Main thread: Waiting for result..." << std::endl;
    
    // Block and get result
    long long result = sumFuture.get();
    
    std::cout << "Main thread: The calculated sum is: " << result << std::endl;
    return 0;
}

/*
Answers to Section 11 Questions:

2. Asynchronous programming prevents blocking the main thread during I/O operations,
   improving responsiveness and resource utilization.

3. Parallel: multiple tasks executing simultaneously on multiple cores.
   Concurrent: tasks making progress together, but not necessarily simultaneously.

4. Future/Promise: objects that represent the result of an asynchronous operation.
   Java: Future/CompletableFuture, C++: std::future. They provide mechanisms to
   retrieve results, check status, and handle completion of async tasks.
*/



// ===== SECTION 12: Exceptions =====
#include <iostream>
#include <stdexcept> // For std::invalid_argument

void processAge(int age) {
    if (age < 0) {
        throw std::invalid_argument("Age cannot be negative.");
    }
    std::cout << "Age processed successfully: " << age << std::endl;
}

int main() {
    int userAge = -5;
    try {
        std::cout << "Processing age: " << userAge << std::endl;
        processAge(userAge);
    }
    catch (const std::invalid_argument& e) {
        // Catch specific exception type
        std::cerr << "Error: " << e.what() << std::endl;
    }
    std::cout << "Program continues." << std::endl;
    return 0;
}

/*
Answers to Section 12 Questions:

2. try: code that might throw exceptions. catch: handles specific exceptions.
   finally: always executes (Java). C++ uses RAII (destructors) for cleanup instead.

3. Checked exceptions: must be declared or caught (Java). Unchecked: runtime exceptions.
   C++ doesn't distinguish - all exceptions are effectively unchecked.

4. Advantages: separates error handling from normal flow, propagates errors automatically.
   Disadvantages: performance overhead, can lead to resource leaks if not careful with RAII.
*/
