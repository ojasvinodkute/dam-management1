Problem Case / Real-World Scenario:
Problem Statement:
In many real-world applications such as doorbells, elevators, or light switches, a "Push" or "Pull" action is used to control a switch. These switches are essentially binary devices:
"Push" means releasing water from a dam (switch ON)
"Pull" means stopping water release (switch OFF)
Imagine designing an embedded controller for a smart device where the input from sensors or user action is represented as 0 or 1. The system must interpret these values to control circuits accordingly and handle any erroneous or unexpected input (like faulty sensor values or corrupted data).

1. Research
📚 Topics Covered:
  The switch is controlled by binary input (0 or 1).
  Additional metaphor: Push = ON (releasing water), Pull = OFF (stop releasing water).
  Input validation needed.
  Conditional statements (if-else or switch-case) will interpret the input.
  Display appropriate messages.

Taking user input: The program should accept either 0 or 1.
Interpreting the input: A conditional statement is needed to check the input value.
Displaying the status: Based on the interpretation, print "ON" for 1 and "OFF" for 0.
Handling invalid input: If the user enters anything other than 0 or 1, an error message should be displayed. 
Two main conditional statements in C can be used for this logic: the if-else if-else structure and the switch-case statement.

Binary representation of switch states
Input/output handling in C
Conditional statements (if-else)
Basic error handling for invalid input
🔗 References Used:
GeeksforGeeks – C Input and Output
TutorialsPoint – C Decision Making
Wikipedia – Switch (electrical)
Learn C – Conditional Statements

2.  Analysis
🛠 Requirements:
Accept an input: 0, 1, or invalid
Display:
0 → "Switch is OFF (Pulled)"
1 → "Switch is ON (Pushed)"
Any other input → error message
Ensure input validation
⚙ Expected Behavior:
Input
Interpretation
Output Message
0
Pulled (OFF)
"Switch is OFF (Pulled)"
1
Pushed (ON)
"Switch is ON (Pushed)"
Other
Invalid
Error message


3.  Ideation
💡 Solution Plan:

   
We'll write a simple C program that:
Takes user input.
Checks if input is 0 or 1.
Displays "Switch is OFF - Pull to stop releasing water" for 0.
Displays "Switch is ON - Push to release water" for 1.
For any other input, display "Invalid input".


 The if-else if-else structure is perfectly suitable for this problem, as the       conditions are few and mutually exclusive. The addition of the input loop with error-checking on scanf()'s return value and buffer clearing is the primary improvement for handling invalid inputs reliably
Use scanf() to read input
Use if-else to:
Identify valid inputs (0 and 1)
Print corresponding output
Handle unexpected input
Ensure input is numeric
4. Build 

OUTPUT:

Test Cases

Input
Output
0
Switch is OFF - Pull to stop releasing            water...
1
Switch is ON - Push to release water...
2
Invalid choice





