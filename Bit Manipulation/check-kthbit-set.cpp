/*
===============================================================================
                Bit Manipulation - Check Kth Bit Is Set Or Not
===============================================================================

QUESTION UNDERSTANDING
----------------------

We are given:

    1. A number n
    2. A bit position k

Task:
    Determine whether the kth bit is:

        SET   -> bit = 1
        UNSET -> bit = 0


-------------------------------------------------------------------------------
IMPORTANT NOTE ABOUT BIT POSITION
-------------------------------------------------------------------------------

Bit positions are usually counted from RIGHT to LEFT.

Example:

    n = 13

Binary:

        1101

Positions:

        3 2 1 0
        1 1 0 1

So:

    0th bit = 1
    1st bit = 0
    2nd bit = 1
    3rd bit = 1


-------------------------------------------------------------------------------
METHOD 1 -> RIGHT SHIFT APPROACH
-------------------------------------------------------------------------------

Idea:

    Bring kth bit to the last position.

How?

    Right shift by k positions.

Then:

    check last bit.


-------------------------------------------------------------------------------
CORE OBSERVATION
-------------------------------------------------------------------------------

Suppose:

    n = 13

Binary:

    1101

Check:

    k = 2


-------------------------------------------------------------------------------

Step 1:
    Right shift by 2

        1101 >> 2

Result:

        0011


-------------------------------------------------------------------------------

Now kth bit becomes rightmost bit.

To extract last bit:

    (n >> k) & 1


-------------------------------------------------------------------------------
WHY "& 1" ?
-------------------------------------------------------------------------------

1 in binary:

    0001

AND operation keeps only last bit.

Example:

        0011
    &   0001
    ------------
        0001

Result:
    1

Meaning:
    kth bit was SET.


-------------------------------------------------------------------------------
METHOD 2 -> LEFT SHIFT APPROACH
-------------------------------------------------------------------------------

Idea:

    Create a mask having only kth bit set.

Mask:

    (1 << k)


-------------------------------------------------------------------------------
CORE OBSERVATION
-------------------------------------------------------------------------------

Suppose:

    k = 2

Then:

    1 << 2

Binary:

        0001 << 2
    =   0100


-------------------------------------------------------------------------------

Now perform:

    n & (1 << k)

If result is non-zero:
    kth bit is SET

Else:
    kth bit is NOT SET


-------------------------------------------------------------------------------
WHY DOES THIS WORK?
-------------------------------------------------------------------------------

Because:

    AND operation only keeps common set bits.

If kth bit in n is also set:
    result becomes non-zero.


-------------------------------------------------------------------------------
DRY RUN (RIGHT SHIFT)
-------------------------------------------------------------------------------

n = 13
k = 2

Binary:

    1101


Step 1:
    n >> 2

        0011

Step 2:
    0011 & 0001

Result:
    0001

Answer:
    kth bit is SET


-------------------------------------------------------------------------------
DRY RUN (LEFT SHIFT)
-------------------------------------------------------------------------------

n = 13
k = 1

Binary:

    1101

Mask:

    1 << 1

    0010

Now:

        1101
    &   0010
    ------------
        0000

Result:
    0

Answer:
    kth bit is NOT SET


-------------------------------------------------------------------------------
IMPORTANT INSIGHT
-------------------------------------------------------------------------------

RIGHT SHIFT METHOD:
    Move target bit to end.

LEFT SHIFT METHOD:
    Create mask to isolate target bit.


-------------------------------------------------------------------------------
WHICH METHOD IS MORE COMMON?
-------------------------------------------------------------------------------

Most common:

    n & (1 << k)

because:
    cleaner and widely used in CP.


-------------------------------------------------------------------------------
IMPORTANT LEARNING
-------------------------------------------------------------------------------

This problem teaches:

    1. Bit masking
    2. Shift operators
    3. AND operation
    4. Binary representation

Foundation for:

    - subsets
    - bitmask DP
    - XOR problems
    - permissions systems
    - state compression


-------------------------------------------------------------------------------
PATTERN RECOGNITION
-------------------------------------------------------------------------------

This problem belongs to:

    1. Bit Manipulation
    2. Bit Masking
    3. Shift Operations
    4. Binary Extraction

Core CP Pattern:

    Isolate a specific bit.


-------------------------------------------------------------------------------
TIME COMPLEXITY
-------------------------------------------------------------------------------

Constant operations:

    O(1)


-------------------------------------------------------------------------------
SPACE COMPLEXITY
-------------------------------------------------------------------------------

No extra memory:

    O(1)


===============================================================================
                                    CODE
===============================================================================
*/

#include <bits/stdc++.h>
using namespace std;

int main() {

    int n = 13;
    int k = 2;

    /*
        Binary of 13:

            1101

        Check 2nd bit
    */

    cout << "Using Right Shift Method:\n";

    /*
        Move kth bit to last position
        then extract using & 1
    */

    if( ((n >> k) & 1) == 1 ) {

        cout << "Kth bit is SET\n";
    }

    else {

        cout << "Kth bit is NOT SET\n";
    }


    cout << "\nUsing Left Shift Method:\n";

    /*
        Create mask having kth bit set
    */

    if( (n & (1 << k)) != 0 ) {

        cout << "Kth bit is SET\n";
    }

    else {

        cout << "Kth bit is NOT SET\n";
    }

    return 0;
}