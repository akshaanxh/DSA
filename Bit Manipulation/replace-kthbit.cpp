/*
===============================================================================
                    Bit Manipulation - Replace The Bit
===============================================================================

QUESTION UNDERSTANDING
----------------------

We are given:

    1. A number N
    2. A position K

Task:

    Change the Kth bit FROM THE LEFT
    of binary representation of N to 0
    IF that bit is currently 1.

Otherwise:
    return N unchanged.


-------------------------------------------------------------------------------
IMPORTANT DETAIL
-------------------------------------------------------------------------------

Indexing is:

    1-BASED FROM LEFT

NOT from right.


-------------------------------------------------------------------------------
EXAMPLE
-------------------------------------------------------------------------------

N = 13

Binary:

        1101

Positions from LEFT:

        1 2 3 4
        1 1 0 1


If:

    K = 2

Then:

    2nd bit from left = 1

Convert it to 0.


Result:

        1001

Decimal:
    9


-------------------------------------------------------------------------------
CORE CHALLENGE
-------------------------------------------------------------------------------

Bit manipulation normally works:

    from RIGHT side

But problem gives:

    indexing from LEFT side

So first we must convert:

    left index -> right index


-------------------------------------------------------------------------------
STEP 1 -> FIND NUMBER OF BITS
-------------------------------------------------------------------------------

Suppose:

    N = 13

Binary:

    1101

Number of bits:

    4


-------------------------------------------------------------------------------
STEP 2 -> CONVERT LEFT INDEX TO RIGHT INDEX
-------------------------------------------------------------------------------

Formula:

    rightPosition = totalBits - K

Why?

Example:

        1 2 3 4   <- from LEFT
        1 1 0 1

From RIGHT:

        3 2 1 0

If:

    K = 2

Then:

    rightPosition = 4 - 2
                  = 2

Correct.


-------------------------------------------------------------------------------
STEP 3 -> CHECK IF BIT IS SET
-------------------------------------------------------------------------------

Use:

    N & (1 << rightPosition)

If non-zero:
    bit is SET


-------------------------------------------------------------------------------
STEP 4 -> TURN THAT BIT OFF
-------------------------------------------------------------------------------

To clear a bit:

    N & ~(1 << rightPosition)


-------------------------------------------------------------------------------
WHY DOES THIS WORK?
-------------------------------------------------------------------------------

Mask:

    (1 << rightPosition)

creates:

    0100


-------------------------------------------------------------------------------

NOT operator:

    ~(0100)

becomes:

    1011


-------------------------------------------------------------------------------

AND with original number:

        1101
    &   1011
    ------------
        1001

Bit becomes 0.


-------------------------------------------------------------------------------
IMPORTANT INSIGHT
-------------------------------------------------------------------------------

To CLEAR a bit:

    use AND with inverted mask.


-------------------------------------------------------------------------------
DRY RUN
-------------------------------------------------------------------------------

N = 13
K = 2


-------------------------------------------------------------------------------

Binary:

    1101

Total bits:
    4


-------------------------------------------------------------------------------

Convert position:

    rightPosition = 4 - 2
                  = 2


-------------------------------------------------------------------------------

Check bit:

    1101 & 0100

Result:
    0100

Meaning:
    bit is SET


-------------------------------------------------------------------------------

Clear bit:

        1101
    &   1011
    ------------
        1001


-------------------------------------------------------------------------------

Final Answer:

    9


-------------------------------------------------------------------------------
EDGE CASE
-------------------------------------------------------------------------------

If target bit already equals 0:

    return N unchanged

Because problem only asks to:

    change 1 -> 0


-------------------------------------------------------------------------------
IMPORTANT LEARNING
-------------------------------------------------------------------------------

This problem teaches:

    1. Bit clearing
    2. Left-to-right indexing conversion
    3. Bit masks
    4. Complement operator (~)

Very important for:

    - binary transformations
    - bitmask problems
    - state manipulation
    - low-level optimization


-------------------------------------------------------------------------------
PATTERN RECOGNITION
-------------------------------------------------------------------------------

This problem belongs to:

    1. Bit Manipulation
    2. Bit Clearing
    3. Bit Masking
    4. Index Conversion

Core CP Pattern:

    Modify a specific bit using masks.


-------------------------------------------------------------------------------
TIME COMPLEXITY
-------------------------------------------------------------------------------

Bit counting + constant operations:

    O(log N)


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

    int N = 13;
    int K = 2;

    /*
        Binary of 13:

            1101

        Remove 2nd bit from LEFT
    */

    cout << "Original Number: " << N << endl;

    /*
        Count total bits
    */

    int totalBits = 0;
    int temp = N;

    while(temp > 0) {

        totalBits++;
        temp >>= 1;
    }

    /*
        Convert LEFT index to RIGHT index
    */

    int rightPosition = totalBits - K;

    /*
        Check whether bit is SET
    */

    if(N & (1 << rightPosition)) {

        /*
            Clear that bit
        */

        N = N & ~(1 << rightPosition);
    }

    cout << "After Replacing Bit: " << N << endl;

    return 0;
}