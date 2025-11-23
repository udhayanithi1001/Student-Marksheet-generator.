📄 Student Mark Sheet Generator (C Program)

A simple and interactive C program that generates a student mark sheet based on user input.
It collects student details, accepts marks for five subjects, calculates the total, percentage, grade, and pass/fail status, and displays a well-formatted mark sheet.
Users can generate mark sheets for multiple students in a single run.

🚀 Features

🧾 Input student name and roll number

📝 Enter marks for 5 subjects:

Mathematics

Physics

Chemistry

English

Computer

🔍 Validates marks (0–100 range)

📊 Calculates:

Total marks

Percentage

Grade (A–F)

Pass/Fail status

🔁 Allows generating multiple mark sheets

🎯 Clean and formatted output

📚 Grade Criteria
Percentage	Grade
90–100	A
80–89	B
70–79	C
60–69	D
40–59	E
Below 40	F
🛠️ Technologies Used

C Programming Language

Standard I/O Library (stdio.h)

📥 How to Run the Program

Clone this repository

git clone https://github.com/yourusername/mark-sheet-generator.git


Navigate to the project folder

cd mark-sheet-generator


Compile the program

gcc marksheet.c -o marksheet


Run the program

./marksheet

🧩 Program Flow
Enter student name
           ↓
Enter roll number
           ↓
Enter marks for 5 subjects
           ↓
Marks validated (0–100)
           ↓
Total, percentage, grade calculated
           ↓
Mark sheet displayed
           ↓
Option to continue (y/n)

🖥️ Sample Output
=== STUDENT MARK SHEET ===
Name: John Doe
Roll Number: 12

Subject-wise Marks:
Mathematics : 85
Physics     : 78
Chemistry   : 80
English     : 90
Computer    : 88

--- RESULTS ---
Total Marks : 421 / 500
Percentage  : 84.20%
Grade       : B
Status      : PASS

📌 Future Enhancements (Optional)

You can upgrade the project by adding:

Save mark sheet to a file

Add more subjects dynamically

Use structures to store multiple students

GUI or web-based version

Color-coded output in terminal

🤝 Contributing

Feel free to fork the project, submit issues, or contribute improvements!

