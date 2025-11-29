/*

✅ 1️⃣ Infix → Postfix
Scan infix left → right
If operand → add to output
If '(' → push to stack
If ')' → pop until '('
If operator →
    pop higher or equal precedence operators
    then push current operator
After scan → pop all remaining operators
Final output = postfix


✅ Example:
(A+B)*C → AB+C*

✅ 2️⃣ Infix → Prefix
Reverse infix expression
Swap '(' with ')'
Convert to postfix
Reverse result
Final output = prefix


✅ Example:
(A+B)*C → *+ABC

✅ 3️⃣ Postfix → Infix ✅ (FIXED PROPERLY)
Scan postfix left → right
If operand → push to stack
If operator →
    right = pop()
    left  = pop()
    Make: (left operator right)
    Push back to stack
Final stack = infix


✅ Example:
A B + C * → (A+B)*C

✅ 4️⃣ Prefix → Infix ✅ (FIXED PROPERLY)
Scan prefix right → left
If operand → push to stack
If operator →
    left  = pop()
    right = pop()
    Make: (left operator right)
    Push back to stack
Final stack = infix


✅ Example:
* + A B C → (A+B)*C

✅ 5️⃣ Postfix → Prefix
Scan postfix left → right
If operand → push to stack
If operator →
    right = pop()
    left  = pop()
    Make: operator + left + right
    Push back to stack
Final stack = prefix


✅ Example:
A B + C * → *+ABC

✅ 6️⃣ Prefix → Postfix
Scan prefix right → left
If operand → push to stack
If operator →
    left  = pop()
    right = pop()
    Make: left + right + operator
    Push back to stack
Final stack = postfix


✅ Example:
* + A B C → AB+C*

✅ Operator Precedence (REMEMBER)
^   Highest
* / 
+ - Lowest


*/