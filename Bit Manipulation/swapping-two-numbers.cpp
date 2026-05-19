/*
===============================================================================
                    Bit Manipulation - Swap Two Numbers Using XOR
===============================================================================

QUESTION UNDERSTANDING
----------------------

We are given two integers:

    a and b

Task:
    Swap both numbers WITHOUT using:
    
        1. Temporary variable
        2. Extra memory

We must use:

    XOR Bit Manipulation


-------------------------------------------------------------------------------
WHAT IS XOR?
-------------------------------------------------------------------------------

XOR operator:

    ^

Rules:

    0 ^ 0 = 0
    0 ^ 1 = 1
    1 ^ 0 = 1
    1 ^ 1 = 0


-------------------------------------------------------------------------------
MOST IMPORTANT XOR PROPERTIES
-------------------------------------------------------------------------------

1.

    x ^ x = 0

Any number XOR itself becomes 0.


-------------------------------------------------------------------------------

2.

    x ^ 0 = x

Any number XOR 0 remains unchanged.


-------------------------------------------------------------------------------

3.

    XOR is reversible

Meaning:

    If:
        a ^ b = c

Then:
        c ^ b = a
        c ^ a = b

This is the MAIN IDEA behind swapping.


-------------------------------------------------------------------------------
CORE OBSERVATION
-------------------------------------------------------------------------------

Suppose:

    a = 5
    b = 7

Binary:

    5 = 0101
    7 = 0111


We perform:

    a = a ^ b

Now:

    a = 0101 ^ 0111
      = 0010

So:
    a now stores combined XOR information.


-------------------------------------------------------------------------------
MAIN SWAPPING LOGIC
-------------------------------------------------------------------------------

Step 1:

    a = a ^ b

Step 2:

    b = a ^ b

Since current a contains:
    original_a ^ original_b

Then:

    b = (original_a ^ original_b) ^ original_b

Using XOR property:

    x ^ x = 0

So:

    b = original_a

Now b gets original value of a.


-------------------------------------------------------------------------------

Step 3:

    a = a ^ b

Currently:

    a = original_a ^ original_b
    b = original_a

So:

    a = (original_a ^ original_b) ^ original_a

Again:

    original_a ^ original_a = 0

Remaining:

    a = original_b


Final result:

    Values swapped successfully.


-------------------------------------------------------------------------------
DRY RUN
-------------------------------------------------------------------------------

Initial:

    a = 5
    b = 7


Step 1:
    a = a ^ b

    a = 5 ^ 7 = 2

Now:
    a = 2
    b = 7


-------------------------------------------------------------------------------

Step 2:
    b = a ^ b

    b = 2 ^ 7 = 5

Now:
    a = 2
    b = 5


-------------------------------------------------------------------------------

Step 3:
    a = a ^ b

    a = 2 ^ 5 = 7

Now:
    a = 7
    b = 5


Values swapped.


-------------------------------------------------------------------------------
IMPORTANT INSIGHT
-------------------------------------------------------------------------------

XOR swapping works because:

    XOR stores difference between bits

and can reconstruct original values.


-------------------------------------------------------------------------------
WHY IS THIS IMPORTANT IN DSA?
-------------------------------------------------------------------------------

This teaches:

    1. XOR properties
    2. Reversible operations
    3. Bit manipulation fundamentals
    4. In-place operations

Very common in:

    - Competitive Programming
    - Low-level programming
    - Bitmasking problems


-------------------------------------------------------------------------------
IMPORTANT WARNING
-------------------------------------------------------------------------------

Do NOT use XOR swap when:

    both variables point to same memory location

Example:

    a = a ^ a

Result becomes:

    0

Modern compilers also optimize normal swap efficiently.

So in real-world coding:

    prefer std::swap()

But XOR swap is excellent for learning bit manipulation.


-------------------------------------------------------------------------------
PATTERN RECOGNITION
-------------------------------------------------------------------------------

This problem belongs to:

    1. Bit Manipulation
    2. XOR Operations
    3. In-place Swapping
    4. Binary Logic

Core CP Concept:

    Using XOR to encode and decode information.


-------------------------------------------------------------------------------
TIME COMPLEXITY
-------------------------------------------------------------------------------

Constant operations:

    O(1)


-------------------------------------------------------------------------------
SPACE COMPLEXITY
-------------------------------------------------------------------------------

No extra memory used:

    O(1)


===============================================================================
                                    CODE
===============================================================================
*/

#include <bits/stdc++.h>
using namespace std;

int main() {

    int a = 5;
    int b = 7;

    cout << "Before Swapping:\n";
    cout << "a = " << a << endl;
    cout << "b = " << b << endl;

    /*
        Step 1:
        Store XOR of both numbers in a
    */

    a = a ^ b;

    /*
        Step 2:
        Recover original a into b
    */

    b = a ^ b;

    /*
        Step 3:
        Recover original b into a
    */

    a = a ^ b;

    cout << "\nAfter Swapping:\n";
    cout << "a = " << a << endl;
    cout << "b = " << b << endl;

    return 0;
}