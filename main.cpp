//Mekan Klichov 220082
//Tuesday 14:00

//P1
//Q1
# include <iostream >

int main ( int argc , char * argv []) {
    std :: cout << " Number of arguments received : " << argc << std :: endl ;
    std :: cout << " Arguments are :" << std :: endl ;
    for ( int i = 0; i < argc ; ++i) {
        std :: cout << " Argument " << i << ": " << argv [i] << std :: endl ;
    }
    
    return 0;
}

//Q2 It is the entry point of a program and it tells either program ran successfully or not. 'static' is used so that the function can be called without creating an object.
/*Q3 int main ( int argc , char * argv [])
     public static void main ( String [] args )

     In C++, 'main' returns an int to the operating system, takes arguments as 'argc' and 'argv', and has no access modifiers, while in Java, 'main' is public static void, returns nothing, takes arguments as a String[], and must be public and static so the it can be called without creating an object.
*/
//Q4 it indicates whether program ran successfully. system.exit.

//P2
//Q1
# include <iostream >

int main () {
    int a = 10;
    int b = 20;

    std :: cout << " Before swap : a = " << a << ", b = " << b << std :: endl ;

    // Swapping using arithmetic operations . This logic works in both C++ and Java .
    a = a + b; // a becomes 30
    b = a - b; // b becomes 10 (30 - 20)
    a = a - b; // a becomes 20 (30 - 10)

    std :: cout << " After swap : a = " << a << ", b = " << b << std :: endl ;

    return 0;
}

//Q2 Primitive data types value itself while reference data types hold the memory address of the value stored in other location
/* Q3 Scope means that variable is seen and used in a program
Local variable lives only inside a method/block
In Class-level scope, variable belongs to each object of the class.
Static variable belongs to the class itself, shared by all objects.
*/
//Q4 in statically typed languages, variable types are fixed and checked at compile time, while dynamically typed languages decide types at runtime and allow variables to change type freely.

//P3
//Q1
# include <iostream >

int main () {
    int n1 = 0, n2 = 1, nextTerm = 0;

    std :: cout << " First 10 Fibonacci numbers : ";

    for ( int i = 1; i <= 10; ++i) {
        if(i == 1) {
            std :: cout << n1 << " ";
            continue ;
        }
        if(i == 2) {
            std :: cout << n2 << " ";
        continue ;
        }
        nextTerm = n1 + n2;
        n1 = n2;
        n2 = nextTerm ;

        std :: cout << nextTerm << " ";
    }
    std :: cout << std :: endl ;

    return 0;
}

//Q2 A while loop checks before running, while a do-while loop checks after running.
//Q3 A switch statement is a control structure that lets you choose one action from many options, based on the value of a single expression. Case defines choice, break prevents falling through to the next choice, default runs when no case matches.
//Q4 AND stops early if first statement is false, OR stops if true. It saves time.