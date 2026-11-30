This sample document showcase the output log for each function in the system. Record from program startup. Cases may uses different pre-filled data, please see the description in each case block.

** this file is updated on 09:00 a.m. Nov. 20 **

**Table of Contents**:

[[_TOC_]]

**At the very first beginning, all the categories are empty (no relative category .txt file or all category .txt files are empty). **

# "Begin" Menu

```

====================
Begin Menu
====================
You are:
1. Inquirer
2. Editor
3. Exit
====================
```

## If invalid option number is given, continue.
```

====================
Begin Menu
====================
You are:
1. Inquirer
2. Editor
3. Exit
====================
4

====================
Begin Menu
====================
You are:
1. Inquirer
2. Editor
3. Exit
====================
```

## Exit

Exit the program.

```

====================
Begin Menu
====================
You are:
1. Inquirer
2. Editor
3. Exit
====================
3
Press any key to continue...
```

## Enter as Inquirer
```

====================
Begin Menu
====================
You are:
1. Inquirer
2. Editor
3. Exit
====================
1

====================
Inquirer Menu
====================
Please choose:
1. View categories
2. Search by keywords
3. Return to the upper menu
4. Exit
====================
4
Press any key to continue...
```

## Enter as Editor
```

====================
Begin Menu
====================
You are:
1. Inquirer
2. Editor
3. Exit
====================
2
Please enter a password (6 digits): 123456

====================
Editor Menu
====================
Please choose:
1. Import a FAQ list file
2. Edit FAQs
3. Return to the upper menu
4. Exit
====================
4
Press any key to continue...
```

# Inquerier at the very first beginning
## View categories

```

====================
Begin Menu
====================
You are:
1. Inquirer
2. Editor
3. Exit
====================
1

====================
Inquirer Menu
====================
Please choose:
1. View categories
2. Search by keywords
3. Return to the upper menu
4. Exit
====================
1

====================
View categories
====================
Please choose:
1. Return to the upper menu
2. Exit
====================
1

====================
Inquirer Menu
====================
Please choose:
1. View categories
2. Search by keywords
3. Return to the upper menu
4. Exit
====================
4
Press any key to continue...
```

## Search by keywords
```

====================
Begin Menu
====================
You are:
1. Inquirer
2. Editor
3. Exit
====================
1

====================
Inquirer Menu
====================
Please choose:
1. View categories
2. Search by keywords
3. Return to the upper menu
4. Exit
====================
2

====================
Search by keywords
====================
Enter keywords (+: or; *: and; 0: return to menu; 1: Exit): Alice+Bob
Searching for Keyword A: [Alice] OR Keyword B: [Bob]
Not matched!

====================
Search by keywords
====================
Enter keywords (+: or; *: and; 0: return to menu; 1: Exit): 0

====================
Inquirer Menu
====================
Please choose:
1. View categories
2. Search by keywords
3. Return to the upper menu
4. Exit
====================
2

====================
Search by keywords
====================
Enter keywords (+: or; *: and; 0: return to menu; 1: Exit): Alice*Bob
Searching for Keyword A: [Alice] AND Keyword B: [Bob]
Not matched!

====================
Search by keywords
====================
Enter keywords (+: or; *: and; 0: return to menu; 1: Exit): Alice+Bob
Searching for Keyword A: [Alice] OR Keyword B: [Bob]
Not matched!

====================
Search by keywords
====================
Enter keywords (+: or; *: and; 0: return to menu; 1: Exit): 1
Press any key to continue...
```

# Editor at the very first beginning
## Enter wrong password
```

====================
Begin Menu
====================
You are:
1. Inquirer
2. Editor
3. Exit
====================
2
Please enter a password (6 digits): 654321
Wrong password!
Press any key to continue...
```

## Enter correct password
```

====================
Begin Menu
====================
You are:
1. Inquirer
2. Editor
3. Exit
====================
2
Please enter a password (6 digits): 123456

====================
Editor Menu
====================
Please choose:
1. Import a FAQ list file
2. Edit FAQs
3. Return to the upper menu
4. Exit
====================
4
```

## Import a FAQ list file
```

====================
Begin Menu
====================
You are:
1. Inquirer
2. Editor
3. Exit
====================
2
Please enter a password (6 digits): 123456

====================
Editor Menu
====================
Please choose:
1. Import a FAQ list file
2. Edit FAQs
3. Return to the upper menu
4. Exit
====================
1

====================
Import a FAQ list file
====================
Please enter the file name (.txt): Academic issues.txt
Failed to open import file: No such file or directory

====================
Editor Menu
====================
Please choose:
1. Import a FAQ list file
2. Edit FAQs
3. Return to the upper menu
4. Exit
====================
1

====================
Import a FAQ list file
====================
Please enter the file name (.txt): a.txt
Failed to open import file: No such file or directory

====================
Editor Menu
====================
Please choose:
1. Import a FAQ list file
2. Edit FAQs
3. Return to the upper menu
4. Exit
====================
4
Press any key to continue...
```

## Edit FAQs
```

====================
Begin Menu
====================
You are:
1. Inquirer
2. Editor
3. Exit
====================
2
Please enter a password (6 digits): 123456

====================
Editor Menu
====================
Please choose:
1. Import a FAQ list file
2. Edit FAQs
3. Return to the upper menu
4. Exit
====================
2

====================
Edit FAQs Menu
====================
1. Add a question
2. Delete a question
3. Edit a question
4. Return to the upper menu
5. Exit
====================
4

====================
Editor Menu
====================
Please choose:
1. Import a FAQ list file
2. Edit FAQs
3. Return to the upper menu
4. Exit
====================
2

====================
Edit FAQs Menu
====================
1. Add a question
2. Delete a question
3. Edit a question
4. Return to the upper menu
5. Exit
====================
5
Press any key to continue...
```

### Edit/Delete/Add a question
```

====================
Begin Menu
====================
You are:
1. Inquirer
2. Editor
3. Exit
====================
2
Please enter a password (6 digits): 123456

====================
Editor Menu
====================
Please choose:
1. Import a FAQ list file
2. Edit FAQs
3. Return to the upper menu
4. Exit
====================
2

====================
Edit FAQs Menu
====================
1. Add a question
2. Delete a question
3. Edit a question
4. Return to the upper menu
5. Exit
====================
3

====================
Edit a question
====================
Please choose:
1. Return to the upper menu
2. Exit
====================
1

====================
Edit FAQs Menu
====================
1. Add a question
2. Delete a question
3. Edit a question
4. Return to the upper menu
5. Exit
====================
2

====================
Delete a question
====================
Please choose:
1. Return to the upper menu
2. Exit
====================
1

====================
Edit FAQs Menu
====================
1. Add a question
2. Delete a question
3. Edit a question
4. Return to the upper menu
5. Exit
====================
1

====================
Add a question
====================
Please input the question, answer, and category.
Question: ? 
Answer: ?
Category: ?
Invalid category!

====================
Edit FAQs Menu
====================
1. Add a question
2. Delete a question
3. Edit a question
4. Return to the upper menu
5. Exit
====================
4

====================
Editor Menu
====================
Please choose:
1. Import a FAQ list file
2. Edit FAQs
3. Return to the upper menu
4. Exit
====================
2

====================
Edit FAQs Menu
====================
1. Add a question
2. Delete a question
3. Edit a question
4. Return to the upper menu
5. Exit
====================
5
Press any key to continue...
```

# Manually combine all the .txt files generated (if any) until this stage into stage1.zip file.

** Manually combine all the .txt files generated (if any) until this stage into stage1.zip file. ** 

# Add Questions to a category
This part starts from the very first beginning.

## Add a question to `Food Dormitory` via user input (Edit FAQs -> Add a question)
```

====================
Begin Menu
====================
You are:
1. Inquirer
2. Editor
3. Exit
====================
2
Please enter a password (6 digits): 123456

====================
Editor Menu
====================
Please choose:
1. Import a FAQ list file
2. Edit FAQs
3. Return to the upper menu
4. Exit
====================
2

====================
Edit FAQs Menu
====================
1. Add a question
2. Delete a question
3. Edit a question
4. Return to the upper menu
5. Exit
====================
1

====================
Add a question
====================
Please input the question, answer, and category.
Question: How do new students adapt to BNBU's English-medium teaching?
Answer: New students take the English Enhancement Programme (EEP). The English Language Centre also provides compulsoryAcademic English I-III courses, elective courses, free self-study support and extracurricular English activities.
Category: Food Dormitory

====================
Edit FAQs Menu
====================
1. Add a question
2. Delete a question
3. Edit a question
4. Return to the upper menu
5. Exit
====================
3

====================
Edit a question
====================
Please choose:
1. Food Dormitory
2. Return to the upper menu
3. Exit
====================
2

====================
Edit FAQs Menu
====================
1. Add a question
2. Delete a question
3. Edit a question
4. Return to the upper menu
5. Exit
====================
2

====================
Delete a question
====================
Please choose:
1. Food Dormitory
2. Return to the upper menu
3. Exit
====================
2

====================
Edit FAQs Menu
====================
1. Add a question
2. Delete a question
3. Edit a question
4. Return to the upper menu
5. Exit
====================
4

====================
Editor Menu
====================
Please choose:
1. Import a FAQ list file
2. Edit FAQs
3. Return to the upper menu
4. Exit
====================
3

====================
Begin Menu
====================
You are:
1. Inquirer
2. Editor
3. Exit
====================
1

====================
Inquirer Menu
====================
Please choose:
1. View categories
2. Search by keywords
3. Return to the upper menu
4. Exit
====================
1

====================
View categories
====================
Please choose:
1. Food Dormitory
2. Return to the upper menu
3. Exit
====================
1

====================
View Category Food Dormitory
====================
1. View FAQ list
2. Search by keywords
3. Return to the upper menu
4. Exit
====================
1

====================
FAQ list of category "Food Dormitory"
====================
1.
Q: How do new students adapt to BNBU's English-medium teaching?
A: New students take the English Enhancement Programme (EEP). The English Language Centre also provides compulsoryAcademic English I-III courses, elective courses, free self-study support and extracurricular English activities.
====================

====================
View Category Food Dormitory
====================
1. View FAQ list
2. Search by keywords
3. Return to the upper menu
4. Exit
====================
3

====================
View categories
====================
Please choose:
1. Food Dormitory
2. Return to the upper menu
3. Exit
====================
2

====================
Inquirer Menu
====================
Please choose:
1. View categories
2. Search by keywords
3. Return to the upper menu
4. Exit
====================
3

====================
Begin Menu
====================
You are:
1. Inquirer
2. Editor
3. Exit
====================
3
Press any key to continue...
```

## Add a question to `Food Dormitory` via file (Editor -> Import a FAQ list file)
```

====================
Begin Menu
====================
You are:
1. Inquirer
2. Editor
3. Exit
====================
2
Please enter a password (6 digits): 123456

====================
Editor Menu
====================
Please choose:
1. Import a FAQ list file
2. Edit FAQs
3. Return to the upper menu
4. Exit
====================
1

====================
Import a FAQ list file
====================
Please enter the file name (.txt): import01.txt
Import finished. 1 question(s) imported.

====================
Editor Menu
====================
Please choose:
1. Import a FAQ list file
2. Edit FAQs
3. Return to the upper menu
4. Exit
====================
2

====================
Edit FAQs Menu
====================
1. Add a question
2. Delete a question
3. Edit a question
4. Return to the upper menu
5. Exit
====================
2

====================
Delete a question
====================
Please choose:
1. Food Dormitory
2. Return to the upper menu
3. Exit
====================
1

====================
FAQ list of category "Food Dormitory"
====================
1. How do new students adapt to BNBU's English-medium teaching?
2. What individual English-language support can students receive?
====================
Please choose the index number(s) to delete (0: return to menu): 0

====================
Delete a question
====================
Please choose:
1. Food Dormitory
2. Return to the upper menu
3. Exit
====================
2

====================
Edit FAQs Menu
====================
1. Add a question
2. Delete a question
3. Edit a question
4. Return to the upper menu
5. Exit
====================
3

====================
Edit a question
====================
Please choose:
1. Food Dormitory
2. Return to the upper menu
3. Exit
====================
1

====================
FAQ list of category "Food Dormitory"
====================
1. How do new students adapt to BNBU's English-medium teaching?
2. What individual English-language support can students receive?
====================
Please choose an index number to edit (0: return to menu): 0

====================
Edit a question
====================
Please choose:
1. Food Dormitory
2. Return to the upper menu
3. Exit
====================
2

====================
Edit FAQs Menu
====================
1. Add a question
2. Delete a question
3. Edit a question
4. Return to the upper menu
5. Exit
====================
4

====================
Editor Menu
====================
Please choose:
1. Import a FAQ list file
2. Edit FAQs
3. Return to the upper menu
4. Exit
====================
3

====================
Begin Menu
====================
You are:
1. Inquirer
2. Editor
3. Exit
====================
1

====================
Inquirer Menu
====================
Please choose:
1. View categories
2. Search by keywords
3. Return to the upper menu
4. Exit
====================
1

====================
View categories
====================
Please choose:
1. Food Dormitory
2. Return to the upper menu
3. Exit
====================
1

====================
View Category Food Dormitory
====================
1. View FAQ list
2. Search by keywords
3. Return to the upper menu
4. Exit
====================
1

====================
FAQ list of category "Food Dormitory"
====================
1.
Q: How do new students adapt to BNBU's English-medium teaching?
A: New students take the English Enhancement Programme (EEP). The English Language Centre also provides compulsoryAcademic English I-III courses, elective courses, free self-study support and extracurricular English activities.
2.
Q: What individual English-language support can students receive?
A: The English Language Centre offers one-to-one writing guidance. Its English courses use small classes of about 20 students and include three hours of specialised English instruction per week.
====================

====================
View Category Food Dormitory
====================
1. View FAQ list
2. Search by keywords
3. Return to the upper menu
4. Exit
====================
4
Press any key to continue...
```
# Manually combine all the .txt files generated (if any) until this stage into stage2.zip file.

** Manually combine all the .txt files generated (if any) until this stage into stage2.zip file. ** 

# Add questions to different category via imported file
```

====================
Begin Menu
====================
You are:
1. Inquirer
2. Editor
3. Exit
====================
2
Please enter a password (6 digits): 123456

====================
Editor Menu
====================
Please choose:
1. Import a FAQ list file
2. Edit FAQs
3. Return to the upper menu
4. Exit
====================
1

====================
Import a FAQ list file
====================
Please enter the file name (.txt): import02.txt
Import finished. 2 question(s) imported.

====================
Editor Menu
====================
Please choose:
1. Import a FAQ list file
2. Edit FAQs
3. Return to the upper menu
4. Exit
====================
2

====================
Edit FAQs Menu
====================
1. Add a question
2. Delete a question
3. Edit a question
4. Return to the upper menu
5. Exit
====================
2

====================
Delete a question
====================
Please choose:
1. Career development
2. Food Dormitory
3. Return to the upper menu
4. Exit
====================
1

====================
FAQ list of category "Career development"
====================
1. What services does the Student Career Development Centre provide?
====================
Please choose the index number(s) to delete (0: return to menu): 0

====================
Delete a question
====================
Please choose:
1. Career development
2. Food Dormitory
3. Return to the upper menu
4. Exit
====================
2

====================
FAQ list of category "Food Dormitory"
====================
1. How do new students adapt to BNBU's English-medium teaching?
2. What individual English-language support can students receive?
3. Can students change their major after enrolment?
====================
Please choose the index number(s) to delete (0: return to menu): 0

====================
Delete a question
====================
Please choose:
1. Career development
2. Food Dormitory
3. Return to the upper menu
4. Exit
====================
3

====================
Edit FAQs Menu
====================
1. Add a question
2. Delete a question
3. Edit a question
4. Return to the upper menu
5. Exit
====================
3

====================
Edit a question
====================
Please choose:
1. Career development
2. Food Dormitory
3. Return to the upper menu
4. Exit
====================
1

====================
FAQ list of category "Career development"
====================
1. What services does the Student Career Development Centre provide?
====================
Please choose an index number to edit (0: return to menu): 0

====================
Edit a question
====================
Please choose:
1. Career development
2. Food Dormitory
3. Return to the upper menu
4. Exit
====================
2

====================
FAQ list of category "Food Dormitory"
====================
1. How do new students adapt to BNBU's English-medium teaching?
2. What individual English-language support can students receive?
3. Can students change their major after enrolment?
====================
Please choose an index number to edit (0: return to menu): 0

====================
Edit a question
====================
Please choose:
1. Career development
2. Food Dormitory
3. Return to the upper menu
4. Exit
====================
3

====================
Edit FAQs Menu
====================
1. Add a question
2. Delete a question
3. Edit a question
4. Return to the upper menu
5. Exit
====================
4

====================
Editor Menu
====================
Please choose:
1. Import a FAQ list file
2. Edit FAQs
3. Return to the upper menu
4. Exit
====================
3

====================
Begin Menu
====================
You are:
1. Inquirer
2. Editor
3. Exit
====================
1

====================
Inquirer Menu
====================
Please choose:
1. View categories
2. Search by keywords
3. Return to the upper menu
4. Exit
====================
1

====================
View categories
====================
Please choose:
1. Career development
2. Food Dormitory
3. Return to the upper menu
4. Exit
====================
1

====================
View Category Career development
====================
1. View FAQ list
2. Search by keywords
3. Return to the upper menu
4. Exit
====================
1

====================
FAQ list of category "Career development"
====================
1.
Q: What services does the Student Career Development Centre provide?
A: The Centre works with academic and administrative departments to provide career consultation, further-study consultation, internship and employment opportunities, policy information and graduate dispatch services.
====================

====================
View Category Career development
====================
1. View FAQ list
2. Search by keywords
3. Return to the upper menu
4. Exit
====================
3

====================
View categories
====================
Please choose:
1. Career development
2. Food Dormitory
3. Return to the upper menu
4. Exit
====================
2

====================
View Category Food Dormitory
====================
1. View FAQ list
2. Search by keywords
3. Return to the upper menu
4. Exit
====================
1

====================
FAQ list of category "Food Dormitory"
====================
1.
Q: How do new students adapt to BNBU's English-medium teaching?
A: New students take the English Enhancement Programme (EEP). The English Language Centre also provides compulsoryAcademic English I-III courses, elective courses, free self-study support and extracurricular English activities.
2.
Q: What individual English-language support can students receive?
A: The English Language Centre offers one-to-one writing guidance. Its English courses use small classes of about 20 students and include three hours of specialised English instruction per week.
3.
Q: Can students change their major after enrolment?
A: Students may apply in the second semester of Year 1 under Academic Registry rules. Approval depends on preference, teaching resources and University procedures. General-admission and arts students cannot transfer between the two categories.
====================

====================
View Category Food Dormitory
====================
1. View FAQ list
2. Search by keywords
3. Return to the upper menu
4. Exit
====================
3

====================
View categories
====================
Please choose:
1. Career development
2. Food Dormitory
3. Return to the upper menu
4. Exit
====================
3

====================
Inquirer Menu
====================
Please choose:
1. View categories
2. Search by keywords
3. Return to the upper menu
4. Exit
====================
3

====================
Begin Menu
====================
You are:
1. Inquirer
2. Editor
3. Exit
====================
3
Press any key to continue...
```
# Manually combine all the .txt files generated (if any) until this stage into stage3.zip file.

** Manually combine all the .txt files generated (if any) until this stage into stage3.zip file. ** 

# Edit a question
This part continue with stage3.

## all no change
```

====================
Begin Menu
====================
You are:
1. Inquirer
2. Editor
3. Exit
====================
2
Please enter a password (6 digits): 123456

====================
Editor Menu
====================
Please choose:
1. Import a FAQ list file
2. Edit FAQs
3. Return to the upper menu
4. Exit
====================
2

====================
Edit FAQs Menu
====================
1. Add a question
2. Delete a question
3. Edit a question
4. Return to the upper menu
5. Exit
====================
3

====================
Edit a question
====================
Please choose:
1. Career development
2. Food Dormitory
3. Return to the upper menu
4. Exit
====================
1

====================
FAQ list of category "Career development"
====================
1. What services does the Student Career Development Centre provide?
====================
Please choose an index number to edit (0: return to menu): 1
Question editing ...
Q: What services does the Student Career Development Centre provide?
A: The Centre works with academic and administrative departments to provide career consultation, further-study consultation, internship and employment opportunities, policy information and graduate dispatch services.
Category: Career development

Editing (press Enter to keep current value) ...
Question: 
Answer: 
Category: 

====================
Edit a question
====================
Please choose:
1. Career development
2. Food Dormitory
3. Return to the upper menu
4. Exit
====================
1

====================
FAQ list of category "Career development"
====================
1. What services does the Student Career Development Centre provide?
====================
Please choose an index number to edit (0: return to menu): 0

====================
Edit a question
====================
Please choose:
1. Career development
2. Food Dormitory
3. Return to the upper menu
4. Exit
====================
3

====================
Edit FAQs Menu
====================
1. Add a question
2. Delete a question
3. Edit a question
4. Return to the upper menu
5. Exit
====================
4

====================
Editor Menu
====================
Please choose:
1. Import a FAQ list file
2. Edit FAQs
3. Return to the upper menu
4. Exit
====================
3

====================
Begin Menu
====================
You are:
1. Inquirer
2. Editor
3. Exit
====================
1

====================
Inquirer Menu
====================
Please choose:
1. View categories
2. Search by keywords
3. Return to the upper menu
4. Exit
====================
1

====================
View categories
====================
Please choose:
1. Career development
2. Food Dormitory
3. Return to the upper menu
4. Exit
====================
1

====================
View Category Career development
====================
1. View FAQ list
2. Search by keywords
3. Return to the upper menu
4. Exit
====================
1

====================
FAQ list of category "Career development"
====================
1.
Q: What services does the Student Career Development Centre provide?
A: The Centre works with academic and administrative departments to provide career consultation, further-study consultation, internship and employment opportunities, policy information and graduate dispatch services.
====================

====================
View Category Career development
====================
1. View FAQ list
2. Search by keywords
3. Return to the upper menu
4. Exit
====================
4
Press any key to continue...
```

## change question only
```

====================
Begin Menu
====================
You are:
1. Inquirer
2. Editor
3. Exit
====================
2
Please enter a password (6 digits): 123456

====================
Editor Menu
====================
Please choose:
1. Import a FAQ list file
2. Edit FAQs
3. Return to the upper menu
4. Exit
====================
2

====================
Edit FAQs Menu
====================
1. Add a question
2. Delete a question
3. Edit a question
4. Return to the upper menu
5. Exit
====================
3

====================
Edit a question
====================
Please choose:
1. Career development
2. Food Dormitory
3. Return to the upper menu
4. Exit
====================
2

====================
FAQ list of category "Food Dormitory"
====================
1. How do new students adapt to BNBU's English-medium teaching?
2. What individual English-language support can students receive?
3. Can students change their major after enrolment?
====================
Please choose an index number to edit (0: return to menu): 2
Question editing ...
Q: What individual English-language support can students receive?
A: The English Language Centre offers one-to-one writing guidance. Its English courses use small classes of about 20 students and include three hours of specialised English instruction per week.
Category: Food Dormitory

Editing (press Enter to keep current value) ...
Question: Q2 question in Food Dormitory changed                           
Answer: 
Category: 

====================
Edit a question
====================
Please choose:
1. Career development
2. Food Dormitory
3. Return to the upper menu
4. Exit
====================
2

====================
FAQ list of category "Food Dormitory"
====================
1. How do new students adapt to BNBU's English-medium teaching?
2. Q2 question in Food Dormitory changed
3. Can students change their major after enrolment?
====================
Please choose an index number to edit (0: return to menu): 0

====================
Edit a question
====================
Please choose:
1. Career development
2. Food Dormitory
3. Return to the upper menu
4. Exit
====================
3

====================
Edit FAQs Menu
====================
1. Add a question
2. Delete a question
3. Edit a question
4. Return to the upper menu
5. Exit
====================
2

====================
Delete a question
====================
Please choose:
1. Career development
2. Food Dormitory
3. Return to the upper menu
4. Exit
====================
2

====================
FAQ list of category "Food Dormitory"
====================
1. How do new students adapt to BNBU's English-medium teaching?
2. Q2 question in Food Dormitory changed
3. Can students change their major after enrolment?
====================
Please choose the index number(s) to delete (0: return to menu): 0

====================
Delete a question
====================
Please choose:
1. Career development
2. Food Dormitory
3. Return to the upper menu
4. Exit
====================
3

====================
Edit FAQs Menu
====================
1. Add a question
2. Delete a question
3. Edit a question
4. Return to the upper menu
5. Exit
====================
4

====================
Editor Menu
====================
Please choose:
1. Import a FAQ list file
2. Edit FAQs
3. Return to the upper menu
4. Exit
====================
3

====================
Begin Menu
====================
You are:
1. Inquirer
2. Editor
3. Exit
====================
1

====================
Inquirer Menu
====================
Please choose:
1. View categories
2. Search by keywords
3. Return to the upper menu
4. Exit
====================
1

====================
View categories
====================
Please choose:
1. Career development
2. Food Dormitory
3. Return to the upper menu
4. Exit
====================
1

====================
View Category Career development
====================
1. View FAQ list
2. Search by keywords
3. Return to the upper menu
4. Exit
====================
1

====================
FAQ list of category "Career development"
====================
1.
Q: What services does the Student Career Development Centre provide?
A: The Centre works with academic and administrative departments to provide career consultation, further-study consultation, internship and employment opportunities, policy information and graduate dispatch services.
====================

====================
View Category Career development
====================
1. View FAQ list
2. Search by keywords
3. Return to the upper menu
4. Exit
====================
3

====================
View categories
====================
Please choose:
1. Career development
2. Food Dormitory
3. Return to the upper menu
4. Exit
====================
2

====================
View Category Food Dormitory
====================
1. View FAQ list
2. Search by keywords
3. Return to the upper menu
4. Exit
====================
1

====================
FAQ list of category "Food Dormitory"
====================
1.
Q: How do new students adapt to BNBU's English-medium teaching?
A: New students take the English Enhancement Programme (EEP). The English Language Centre also provides compulsoryAcademic English I-III courses, elective courses, free self-study support and extracurricular English activities.
2.
Q: Q2 question in Food Dormitory changed
A: The English Language Centre offers one-to-one writing guidance. Its English courses use small classes of about 20 students and include three hours of specialised English instruction per week.
3.
Q: Can students change their major after enrolment?
A: Students may apply in the second semester of Year 1 under Academic Registry rules. Approval depends on preference, teaching resources and University procedures. General-admission and arts students cannot transfer between the two categories.
====================

====================
View Category Food Dormitory
====================
1. View FAQ list
2. Search by keywords
3. Return to the upper menu
4. Exit
====================
4
Press any key to continue...
```
## change answer only
```

====================
Begin Menu
====================
You are:
1. Inquirer
2. Editor
3. Exit
====================
2
Please enter a password (6 digits): 123456

====================
Editor Menu
====================
Please choose:
1. Import a FAQ list file
2. Edit FAQs
3. Return to the upper menu
4. Exit
====================
2

====================
Edit FAQs Menu
====================
1. Add a question
2. Delete a question
3. Edit a question
4. Return to the upper menu
5. Exit
====================
3

====================
Edit a question
====================
Please choose:
1. Career development
2. Food Dormitory
3. Return to the upper menu
4. Exit
====================
2

====================
FAQ list of category "Food Dormitory"
====================
1. How do new students adapt to BNBU's English-medium teaching?
2. Q2 question in Food Dormitory changed
3. Can students change their major after enrolment?
====================
Please choose an index number to edit (0: return to menu): 2
Question editing ...
Q: Q2 question in Food Dormitory changed
A: The English Language Centre offers one-to-one writing guidance. Its English courses use small classes of about 20 students and include three hours of specialised English instruction per week.
Category: Food Dormitory

Editing (press Enter to keep current value) ...
Question: 
Answer: Q2 answer in Food Dormitory changed
Category: 

====================
Edit a question
====================
Please choose:
1. Career development
2. Food Dormitory
3. Return to the upper menu
4. Exit
====================
2

====================
FAQ list of category "Food Dormitory"
====================
1. How do new students adapt to BNBU's English-medium teaching?
2. Q2 question in Food Dormitory changed
3. Can students change their major after enrolment?
====================
Please choose an index number to edit (0: return to menu): 0

====================
Edit a question
====================
Please choose:
1. Career development
2. Food Dormitory
3. Return to the upper menu
4. Exit
====================
3

====================
Edit FAQs Menu
====================
1. Add a question
2. Delete a question
3. Edit a question
4. Return to the upper menu
5. Exit
====================
2

====================
Delete a question
====================
Please choose:
1. Career development
2. Food Dormitory
3. Return to the upper menu
4. Exit
====================
2

====================
FAQ list of category "Food Dormitory"
====================
1. How do new students adapt to BNBU's English-medium teaching?
2. Q2 question in Food Dormitory changed
3. Can students change their major after enrolment?
====================
Please choose the index number(s) to delete (0: return to menu): 0

====================
Delete a question
====================
Please choose:
1. Career development
2. Food Dormitory
3. Return to the upper menu
4. Exit
====================
3

====================
Edit FAQs Menu
====================
1. Add a question
2. Delete a question
3. Edit a question
4. Return to the upper menu
5. Exit
====================
4

====================
Editor Menu
====================
Please choose:
1. Import a FAQ list file
2. Edit FAQs
3. Return to the upper menu
4. Exit
====================
3

====================
Begin Menu
====================
You are:
1. Inquirer
2. Editor
3. Exit
====================
1 

====================
Inquirer Menu
====================
Please choose:
1. View categories
2. Search by keywords
3. Return to the upper menu
4. Exit
====================
1

====================
View categories
====================
Please choose:
1. Career development
2. Food Dormitory
3. Return to the upper menu
4. Exit
====================
1

====================
View Category Career development
====================
1. View FAQ list
2. Search by keywords
3. Return to the upper menu
4. Exit
====================
1

====================
FAQ list of category "Career development"
====================
1.
Q: What services does the Student Career Development Centre provide?
A: The Centre works with academic and administrative departments to provide career consultation, further-study consultation, internship and employment opportunities, policy information and graduate dispatch services.
====================

====================
View Category Career development
====================
1. View FAQ list
2. Search by keywords
3. Return to the upper menu
4. Exit
====================
3

====================
View categories
====================
Please choose:
1. Career development
2. Food Dormitory
3. Return to the upper menu
4. Exit
====================
2

====================
View Category Food Dormitory
====================
1. View FAQ list
2. Search by keywords
3. Return to the upper menu
4. Exit
====================
1

====================
FAQ list of category "Food Dormitory"
====================
1.
Q: How do new students adapt to BNBU's English-medium teaching?
A: New students take the English Enhancement Programme (EEP). The English Language Centre also provides compulsoryAcademic English I-III courses, elective courses, free self-study support and extracurricular English activities.
2.
Q: Q2 question in Food Dormitory changed
A: Q2 answer in Food Dormitory changed
3.
Q: Can students change their major after enrolment?
A: Students may apply in the second semester of Year 1 under Academic Registry rules. Approval depends on preference, teaching resources and University procedures. General-admission and arts students cannot transfer between the two categories.
====================

====================
View Category Food Dormitory
====================
1. View FAQ list
2. Search by keywords
3. Return to the upper menu
4. Exit
====================
4
Press any key to continue...
```
## change both question and answer
```

====================
Begin Menu
====================
You are:
1. Inquirer
2. Editor
3. Exit
====================
2
Please enter a password (6 digits): 123456

====================
Editor Menu
====================
Please choose:
1. Import a FAQ list file
2. Edit FAQs
3. Return to the upper menu
4. Exit
====================
2

====================
Edit FAQs Menu
====================
1. Add a question
2. Delete a question
3. Edit a question
4. Return to the upper menu
5. Exit
====================
3

====================
Edit a question
====================
Please choose:
1. Career development
2. Food Dormitory
3. Return to the upper menu
4. Exit
====================
2

====================
FAQ list of category "Food Dormitory"
====================
1. How do new students adapt to BNBU's English-medium teaching?
2. Q2 question in Food Dormitory changed
3. Can students change their major after enrolment?
====================
Please choose an index number to edit (0: return to menu): 1
Question editing ...
Q: How do new students adapt to BNBU's English-medium teaching?
A: New students take the English Enhancement Programme (EEP). The English Language Centre also provides compulsoryAcademic English I-III courses, elective courses, free self-study support and extracurricular English activities.
Category: Food Dormitory

Editing (press Enter to keep current value) ...
Question: Q1 question changed in Food Dormitory with answer
Answer: Q1 answer changed in Food Dormitory with question
Category:               

====================
Edit a question
====================
Please choose:
1. Career development
2. Food Dormitory
3. Return to the upper menu
4. Exit
====================
2

====================
FAQ list of category "Food Dormitory"
====================
1. Q1 question changed in Food Dormitory with answer
2. Q2 question in Food Dormitory changed
3. Can students change their major after enrolment?
====================
Please choose an index number to edit (0: return to menu): 0

====================
Edit a question
====================
Please choose:
1. Career development
2. Food Dormitory
3. Return to the upper menu
4. Exit
====================
3

====================
Edit FAQs Menu
====================
1. Add a question
2. Delete a question
3. Edit a question
4. Return to the upper menu
5. Exit
====================
2

====================
Delete a question
====================
Please choose:
1. Career development
2. Food Dormitory
3. Return to the upper menu
4. Exit
====================
2

====================
FAQ list of category "Food Dormitory"
====================
1. Q1 question changed in Food Dormitory with answer
2. Q2 question in Food Dormitory changed
3. Can students change their major after enrolment?
====================
Please choose the index number(s) to delete (0: return to menu): 0

====================
Delete a question
====================
Please choose:
1. Career development
2. Food Dormitory
3. Return to the upper menu
4. Exit
====================
3

====================
Edit FAQs Menu
====================
1. Add a question
2. Delete a question
3. Edit a question
4. Return to the upper menu
5. Exit
====================
4

====================
Editor Menu
====================
Please choose:
1. Import a FAQ list file
2. Edit FAQs
3. Return to the upper menu
4. Exit
====================
3

====================
Begin Menu
====================
You are:
1. Inquirer
2. Editor
3. Exit
====================
1

====================
Inquirer Menu
====================
Please choose:
1. View categories
2. Search by keywords
3. Return to the upper menu
4. Exit
====================
1

====================
View categories
====================
Please choose:
1. Career development
2. Food Dormitory
3. Return to the upper menu
4. Exit
====================
1

====================
View Category Career development
====================
1. View FAQ list
2. Search by keywords
3. Return to the upper menu
4. Exit
====================
3

====================
View categories
====================
Please choose:
1. Career development
2. Food Dormitory
3. Return to the upper menu
4. Exit
====================
2

====================
View Category Food Dormitory
====================
1. View FAQ list
2. Search by keywords
3. Return to the upper menu
4. Exit
====================
1

====================
FAQ list of category "Food Dormitory"
====================
1.
Q: Q1 question changed in Food Dormitory with answer
A: Q1 answer changed in Food Dormitory with question
2.
Q: Q2 question in Food Dormitory changed
A: Q2 answer in Food Dormitory changed
3.
Q: Can students change their major after enrolment?
A: Students may apply in the second semester of Year 1 under Academic Registry rules. Approval depends on preference, teaching resources and University procedures. General-admission and arts students cannot transfer between the two categories.
====================

====================
View Category Food Dormitory
====================
1. View FAQ list
2. Search by keywords
3. Return to the upper menu
4. Exit
====================
4
Press any key to continue...
```
## change category only - to an invalid category
```

====================
Begin Menu
====================
You are:
1. Inquirer
2. Editor
3. Exit
====================
2
Please enter a password (6 digits): 123456

====================
Editor Menu
====================
Please choose:
1. Import a FAQ list file
2. Edit FAQs
3. Return to the upper menu
4. Exit
====================
2

====================
Edit FAQs Menu
====================
1. Add a question
2. Delete a question
3. Edit a question
4. Return to the upper menu
5. Exit
====================
3

====================
Edit a question
====================
Please choose:
1. Career development
2. Food Dormitory
3. Return to the upper menu
4. Exit
====================
2

====================
FAQ list of category "Food Dormitory"
====================
1. Q1 question changed in Food Dormitory with answer
2. Q2 question in Food Dormitory changed
3. Can students change their major after enrolment?
====================
Please choose an index number to edit (0: return to menu): 3
Question editing ...
Q: Can students change their major after enrolment?
A: Students may apply in the second semester of Year 1 under Academic Registry rules. Approval depends on preference, teaching resources and University procedures. General-admission and arts students cannot transfer between the two categories.
Category: Food Dormitory

Editing (press Enter to keep current value) ...
Question: 
Answer: 
Category: Enterprise
Invalid category!
Please enter a valid category (Academic issues, Career development, Food Dormitory, Graduate study, Transportation),
or press Enter to keep the current category: 

====================
Edit a question
====================
Please choose:
1. Career development
2. Food Dormitory
3. Return to the upper menu
4. Exit
====================
2

====================
FAQ list of category "Food Dormitory"
====================
1. Q1 question changed in Food Dormitory with answer
2. Q2 question in Food Dormitory changed
3. Can students change their major after enrolment?
====================
Please choose an index number to edit (0: return to menu): 0

====================
Edit a question
====================
Please choose:
1. Career development
2. Food Dormitory
3. Return to the upper menu
4. Exit
====================
3

====================
Edit FAQs Menu
====================
1. Add a question
2. Delete a question
3. Edit a question
4. Return to the upper menu
5. Exit
====================
2

====================
Delete a question
====================
Please choose:
1. Career development
2. Food Dormitory
3. Return to the upper menu
4. Exit
====================
2

====================
FAQ list of category "Food Dormitory"
====================
1. Q1 question changed in Food Dormitory with answer
2. Q2 question in Food Dormitory changed
3. Can students change their major after enrolment?
====================
Please choose the index number(s) to delete (0: return to menu): 0

====================
Delete a question
====================
Please choose:
1. Career development
2. Food Dormitory
3. Return to the upper menu
4. Exit
====================
3

====================
Edit FAQs Menu
====================
1. Add a question
2. Delete a question
3. Edit a question
4. Return to the upper menu
5. Exit
====================
4

====================
Editor Menu
====================
Please choose:
1. Import a FAQ list file
2. Edit FAQs
3. Return to the upper menu
4. Exit
====================
3

====================
Begin Menu
====================
You are:
1. Inquirer
2. Editor
3. Exit
====================
1

====================
Inquirer Menu
====================
Please choose:
1. View categories
2. Search by keywords
3. Return to the upper menu
4. Exit
====================
1

====================
View categories
====================
Please choose:
1. Career development
2. Food Dormitory
3. Return to the upper menu
4. Exit
====================
1

====================
View Category Career development
====================
1. View FAQ list
2. Search by keywords
3. Return to the upper menu
4. Exit
====================
1

====================
FAQ list of category "Career development"
====================
1.
Q: What services does the Student Career Development Centre provide?
A: The Centre works with academic and administrative departments to provide career consultation, further-study consultation, internship and employment opportunities, policy information and graduate dispatch services.
====================

====================
View Category Career development
====================
1. View FAQ list
2. Search by keywords
3. Return to the upper menu
4. Exit
====================
3

====================
View categories
====================
Please choose:
1. Career development
2. Food Dormitory
3. Return to the upper menu
4. Exit
====================
2

====================
View Category Food Dormitory
====================
1. View FAQ list
2. Search by keywords
3. Return to the upper menu
4. Exit
====================
1

====================
FAQ list of category "Food Dormitory"
====================
1.
Q: Q1 question changed in Food Dormitory with answer
A: Q1 answer changed in Food Dormitory with question
2.
Q: Q2 question in Food Dormitory changed
A: Q2 answer in Food Dormitory changed
3.
Q: Can students change their major after enrolment?
A: Students may apply in the second semester of Year 1 under Academic Registry rules. Approval depends on preference, teaching resources and University procedures. General-admission and arts students cannot transfer between the two categories.
====================

====================
View Category Food Dormitory
====================
1. View FAQ list
2. Search by keywords
3. Return to the upper menu
4. Exit
====================
4
Press any key to continue...
```

## change category only - to an other valid category
```

====================
Begin Menu
====================
You are:
1. Inquirer
2. Editor
3. Exit
====================
2
Please enter a password (6 digits): 123456

====================
Editor Menu
====================
Please choose:
1. Import a FAQ list file
2. Edit FAQs
3. Return to the upper menu
4. Exit
====================
2

====================
Edit FAQs Menu
====================
1. Add a question
2. Delete a question
3. Edit a question
4. Return to the upper menu
5. Exit
====================
3

====================
Edit a question
====================
Please choose:
1. Career development
2. Food Dormitory
3. Return to the upper menu
4. Exit
====================
2

====================
FAQ list of category "Food Dormitory"
====================
1. Q1 question changed in Food Dormitory with answer
2. Q2 question in Food Dormitory changed
3. Can students change their major after enrolment?
====================
Please choose an index number to edit (0: return to menu): 2
Question editing ...
Q: Q2 question in Food Dormitory changed
A: Q2 answer in Food Dormitory changed
Category: Food Dormitory

Editing (press Enter to keep current value) ...
Question: 
Answer: 
Category: Career development

====================
Edit a question
====================
Please choose:
1. Career development
2. Food Dormitory
3. Return to the upper menu
4. Exit
====================
2

====================
FAQ list of category "Food Dormitory"
====================
1. Q1 question changed in Food Dormitory with answer
2. Can students change their major after enrolment?
====================
Please choose an index number to edit (0: return to menu): 2
Question editing ...
Q: Can students change their major after enrolment?
A: Students may apply in the second semester of Year 1 under Academic Registry rules. Approval depends on preference, teaching resources and University procedures. General-admission and arts students cannot transfer between the two categories.
Category: Food Dormitory

Editing (press Enter to keep current value) ...
Question: 
Answer: 
Category: Academic issues

====================
Edit a question
====================
Please choose:
1. Academic issues
2. Career development
3. Food Dormitory
4. Return to the upper menu
5. Exit
====================
2

====================
FAQ list of category "Career development"
====================
1. What services does the Student Career Development Centre provide?
2. Q2 question in Food Dormitory changed
====================
Please choose an index number to edit (0: return to menu): 0

====================
Edit a question
====================
Please choose:
1. Academic issues
2. Career development
3. Food Dormitory
4. Return to the upper menu
5. Exit
====================
3

====================
FAQ list of category "Food Dormitory"
====================
1. Q1 question changed in Food Dormitory with answer
====================
Please choose an index number to edit (0: return to menu): 0

====================
Edit a question
====================
Please choose:
1. Academic issues
2. Career development
3. Food Dormitory
4. Return to the upper menu
5. Exit
====================
1

====================
FAQ list of category "Academic issues"
====================
1. Can students change their major after enrolment?
====================
Please choose an index number to edit (0: return to menu): 0

====================
Edit a question
====================
Please choose:
1. Academic issues
2. Career development
3. Food Dormitory
4. Return to the upper menu
5. Exit
====================
4

====================
Edit FAQs Menu
====================
1. Add a question
2. Delete a question
3. Edit a question
4. Return to the upper menu
5. Exit
====================
4

====================
Editor Menu
====================
Please choose:
1. Import a FAQ list file
2. Edit FAQs
3. Return to the upper menu
4. Exit
====================
3

====================
Begin Menu
====================
You are:
1. Inquirer
2. Editor
3. Exit
====================
1

====================
Inquirer Menu
====================
Please choose:
1. View categories
2. Search by keywords
3. Return to the upper menu
4. Exit
====================
1

====================
View categories
====================
Please choose:
1. Academic issues
2. Career development
3. Food Dormitory
4. Return to the upper menu
5. Exit
====================
2

====================
View Category Career development
====================
1. View FAQ list
2. Search by keywords
3. Return to the upper menu
4. Exit
====================
1

====================
FAQ list of category "Career development"
====================
1.
Q: What services does the Student Career Development Centre provide?
A: The Centre works with academic and administrative departments to provide career consultation, further-study consultation, internship and employment opportunities, policy information and graduate dispatch services.
2.
Q: Q2 question in Food Dormitory changed
A: Q2 answer in Food Dormitory changed
====================

====================
View Category Career development
====================
1. View FAQ list
2. Search by keywords
3. Return to the upper menu
4. Exit
====================
3

====================
View categories
====================
Please choose:
1. Academic issues
2. Career development
3. Food Dormitory
4. Return to the upper menu
5. Exit
====================
3

====================
View Category Food Dormitory
====================
1. View FAQ list
2. Search by keywords
3. Return to the upper menu
4. Exit
====================
1

====================
FAQ list of category "Food Dormitory"
====================
1.
Q: Q1 question changed in Food Dormitory with answer
A: Q1 answer changed in Food Dormitory with question
====================

====================
View Category Food Dormitory
====================
1. View FAQ list
2. Search by keywords
3. Return to the upper menu
4. Exit
====================
3

====================
View categories
====================
Please choose:
1. Academic issues
2. Career development
3. Food Dormitory
4. Return to the upper menu
5. Exit
====================
1

====================
View Category Academic issues
====================
1. View FAQ list
2. Search by keywords
3. Return to the upper menu
4. Exit
====================
1

====================
FAQ list of category "Academic issues"
====================
1.
Q: Can students change their major after enrolment?
A: Students may apply in the second semester of Year 1 under Academic Registry rules. Approval depends on preference, teaching resources and University procedures. General-admission and arts students cannot transfer between the two categories.
====================

====================
View Category Academic issues
====================
1. View FAQ list
2. Search by keywords
3. Return to the upper menu
4. Exit
====================
4
Press any key to continue...
```

# Manually combine all the .txt files generated (if any) until this stage into stage4.zip file.

** Manually combine all the .txt files generated (if any) until this stage into stage4.zip file. ** 

# Delete a question
This part can continue with stage4. Or you just need to make sure category Transportation is empty.
In this part, first import "import03.txt" which contains questions about Transportation, then try the deletion operation on category Transportation.

## target category not empty after question deletion
```

====================
Begin Menu
====================
You are:
1. Inquirer
2. Editor
3. Exit
====================
2
Please enter a password (6 digits): 123456

====================
Editor Menu
====================
Please choose:
1. Import a FAQ list file
2. Edit FAQs
3. Return to the upper menu
4. Exit
====================
1

====================
Import a FAQ list file
====================
Please enter the file name (.txt): import03.txt
Import finished. 10 question(s) imported.

====================
Editor Menu
====================
Please choose:
1. Import a FAQ list file
2. Edit FAQs
3. Return to the upper menu
4. Exit
====================
2

====================
Edit FAQs Menu
====================
1. Add a question
2. Delete a question
3. Edit a question
4. Return to the upper menu
5. Exit
====================
2

====================
Delete a question
====================
Please choose:
1. Academic issues
2. Career development
3. Food Dormitory
4. Transportation
5. Return to the upper menu
6. Exit
====================
4

====================
FAQ list of category "Transportation"
====================
1. What is BNBU's address for navigation or driving?
2. How can I travel from Tangjiawan Railway Station to BNBU?
3. How can I travel from Zhuhai Railway Station to BNBU?
4. How can I travel from Zhuhai North Railway Station to BNBU?
5. How can I travel from Zhuhai Jinwan Airport to BNBU by public transport?
6. How long and expensive is a taxi trip from Zhuhai Jinwan Airport to BNBU?
7. How can I travel from Shenzhen Bao'an International Airport to BNBU?
8. How can I travel from Guangzhou Baiyun International Airport to BNBU?
9. Is a shuttle bus available between Tangjiawan Railway Station and BNBU?
10. Can students park their own cars on campus?
====================
Please choose the index number(s) to delete (0: return to menu): 10,0

====================
Delete a question
====================
Please choose:
1. Academic issues
2. Career development
3. Food Dormitory
4. Transportation
5. Return to the upper menu
6. Exit
====================
4

====================
FAQ list of category "Transportation"
====================
1. What is BNBU's address for navigation or driving?
2. How can I travel from Tangjiawan Railway Station to BNBU?
3. How can I travel from Zhuhai Railway Station to BNBU?
4. How can I travel from Zhuhai North Railway Station to BNBU?
5. How can I travel from Zhuhai Jinwan Airport to BNBU by public transport?
6. How long and expensive is a taxi trip from Zhuhai Jinwan Airport to BNBU?
7. How can I travel from Shenzhen Bao'an International Airport to BNBU?
8. How can I travel from Guangzhou Baiyun International Airport to BNBU?
9. Is a shuttle bus available between Tangjiawan Railway Station and BNBU?
====================
Please choose the index number(s) to delete (0: return to menu): 1,0 

====================
Delete a question
====================
Please choose:
1. Academic issues
2. Career development
3. Food Dormitory
4. Transportation
5. Return to the upper menu
6. Exit
====================
5

====================
Edit FAQs Menu
====================
1. Add a question
2. Delete a question
3. Edit a question
4. Return to the upper menu
5. Exit
====================
4

====================
Editor Menu
====================
Please choose:
1. Import a FAQ list file
2. Edit FAQs
3. Return to the upper menu
4. Exit
====================
3

====================
Begin Menu
====================
You are:
1. Inquirer
2. Editor
3. Exit
====================
1

====================
Inquirer Menu
====================
Please choose:
1. View categories
2. Search by keywords
3. Return to the upper menu
4. Exit
====================
1

====================
View categories
====================
Please choose:
1. Academic issues
2. Career development
3. Food Dormitory
4. Transportation
5. Return to the upper menu
6. Exit
====================
4

====================
View Category Transportation
====================
1. View FAQ list
2. Search by keywords
3. Return to the upper menu
4. Exit
====================
1

====================
FAQ list of category "Transportation"
====================
1.
Q: How can I travel from Tangjiawan Railway Station to BNBU?
A: Take bus Z82 to Huitong South Road Middle; the campus is opposite. Z82 runs about 6:30 am to 9:50 pm every 30 minutes. A taxi is about 7.1 km, estimated at RMB 15-30.
2.
Q: How can I travel from Zhuhai Railway Station to BNBU?
A: Take bus 10 towards Xiazha Checkpoint to Jinding Market, then change to bus 67 for Huitong South Road Middle. The official guide estimates the taxi journey at about 30 km and RMB 60-70.
3.
Q: How can I travel from Zhuhai North Railway Station to BNBU?
A: Take bus 72A towards Tangjiawan Railway Station, get off there and change to bus Z82 for Huitong South Road Middle. The official guide estimates the taxi journey at about 11 km and RMB 30-50.
4.
Q: How can I travel from Zhuhai Jinwan Airport to BNBU by public transport?
A: Take the airport bus on the Tangyi Hotel line to the Beijing Institute of Technology stop. Walk about 25 metres to the Tangjiawan Railway Station bus stop and take Z82 to Huitong South Road Middle.
5.
Q: How long and expensive is a taxi trip from Zhuhai Jinwan Airport to BNBU?
A: BNBU's official transportation guide estimates the journey at about 60 km and RMB 140-160. Actual travel time and fares depend on traffic and the service used.
6.
Q: How can I travel from Shenzhen Bao'an International Airport to BNBU?
A: Take the Zhuhai Chimelong-Bao'an Airport direct coach to Guantang, then bus 72A to Tangjiawan Railway Station and busZ82 to Huitong South Road Middle. The official guide estimates a taxi trip at about 63.3 km and RMB 200-250.
7.
Q: How can I travel from Guangzhou Baiyun International Airport to BNBU?
A: Take the airport express on the Zhuhai line towards Gongbei to Guantang, then bus 72A to Tangjiawan Railway Station and bus Z82 to Huitong South Road Middle. The official guide estimates a taxi trip at about 151.5 km and RMB 230-280.
8.
Q: Is a shuttle bus available between Tangjiawan Railway Station and BNBU?
A: BNBU arranges shuttle buses from Tangjiawan Railway Station during student welcome and some admissions events. This is event-specific rather than a guaranteed daily service, so travellers should follow the latest notice and on-site directions.
====================

====================
View Category Transportation
====================
1. View FAQ list
2. Search by keywords
3. Return to the upper menu
4. Exit
====================
3

====================
View categories
====================
Please choose:
1. Academic issues
2. Career development
3. Food Dormitory
4. Transportation
5. Return to the upper menu
6. Exit
====================
5

====================
Inquirer Menu
====================
Please choose:
1. View categories
2. Search by keywords
3. Return to the upper menu
4. Exit
====================
3

====================
Begin Menu
====================
You are:
1. Inquirer
2. Editor
3. Exit
====================
2
Please enter a password (6 digits): 123456

====================
Editor Menu
====================
Please choose:
1. Import a FAQ list file
2. Edit FAQs
3. Return to the upper menu
4. Exit
====================
2

====================
Edit FAQs Menu
====================
1. Add a question
2. Delete a question
3. Edit a question
4. Return to the upper menu
5. Exit
====================
2

====================
Delete a question
====================
Please choose:
1. Academic issues
2. Career development
3. Food Dormitory
4. Transportation
5. Return to the upper menu
6. Exit
====================
4

====================
FAQ list of category "Transportation"
====================
1. How can I travel from Tangjiawan Railway Station to BNBU?
2. How can I travel from Zhuhai Railway Station to BNBU?
3. How can I travel from Zhuhai North Railway Station to BNBU?
4. How can I travel from Zhuhai Jinwan Airport to BNBU by public transport?
5. How long and expensive is a taxi trip from Zhuhai Jinwan Airport to BNBU?
6. How can I travel from Shenzhen Bao'an International Airport to BNBU?
7. How can I travel from Guangzhou Baiyun International Airport to BNBU?
8. Is a shuttle bus available between Tangjiawan Railway Station and BNBU?
====================
Please choose the index number(s) to delete (0: return to menu): 2,3,4,7,0

====================
Delete a question
====================
Please choose:
1. Academic issues
2. Career development
3. Food Dormitory
4. Transportation
5. Return to the upper menu
6. Exit
====================
4

====================
FAQ list of category "Transportation"
====================
1. How can I travel from Tangjiawan Railway Station to BNBU?
2. How long and expensive is a taxi trip from Zhuhai Jinwan Airport to BNBU?
3. How can I travel from Shenzhen Bao'an International Airport to BNBU?
4. Is a shuttle bus available between Tangjiawan Railway Station and BNBU?
====================
Please choose the index number(s) to delete (0: return to menu): 0

====================
Delete a question
====================
Please choose:
1. Academic issues
2. Career development
3. Food Dormitory
4. Transportation
5. Return to the upper menu
6. Exit
====================
5

====================
Edit FAQs Menu
====================
1. Add a question
2. Delete a question
3. Edit a question
4. Return to the upper menu
5. Exit
====================
4

====================
Editor Menu
====================
Please choose:
1. Import a FAQ list file
2. Edit FAQs
3. Return to the upper menu
4. Exit
====================
3

====================
Begin Menu
====================
You are:
1. Inquirer
2. Editor
3. Exit
====================
1

====================
Inquirer Menu
====================
Please choose:
1. View categories
2. Search by keywords
3. Return to the upper menu
4. Exit
====================
1

====================
View categories
====================
Please choose:
1. Academic issues
2. Career development
3. Food Dormitory
4. Transportation
5. Return to the upper menu
6. Exit
====================
4

====================
View Category Transportation
====================
1. View FAQ list
2. Search by keywords
3. Return to the upper menu
4. Exit
====================
1

====================
FAQ list of category "Transportation"
====================
1.
Q: How can I travel from Tangjiawan Railway Station to BNBU?
A: Take bus Z82 to Huitong South Road Middle; the campus is opposite. Z82 runs about 6:30 am to 9:50 pm every 30 minutes. A taxi is about 7.1 km, estimated at RMB 15-30.
2.
Q: How long and expensive is a taxi trip from Zhuhai Jinwan Airport to BNBU?
A: BNBU's official transportation guide estimates the journey at about 60 km and RMB 140-160. Actual travel time and fares depend on traffic and the service used.
3.
Q: How can I travel from Shenzhen Bao'an International Airport to BNBU?
A: Take the Zhuhai Chimelong-Bao'an Airport direct coach to Guantang, then bus 72A to Tangjiawan Railway Station and busZ82 to Huitong South Road Middle. The official guide estimates a taxi trip at about 63.3 km and RMB 200-250.
4.
Q: Is a shuttle bus available between Tangjiawan Railway Station and BNBU?
A: BNBU arranges shuttle buses from Tangjiawan Railway Station during student welcome and some admissions events. This is event-specific rather than a guaranteed daily service, so travellers should follow the latest notice and on-site directions.
====================

====================
View Category Transportation
====================
1. View FAQ list
2. Search by keywords
3. Return to the upper menu
4. Exit
====================
4
Press any key to continue...
```

## target category is empty after deletion
Delete all questions in `Food Dormitory`.
```

====================
Begin Menu
====================
You are:
1. Inquirer
2. Editor
3. Exit
====================
2
Please enter a password (6 digits): 123456

====================
Editor Menu
====================
Please choose:
1. Import a FAQ list file
2. Edit FAQs
3. Return to the upper menu
4. Exit
====================
2

====================
Edit FAQs Menu
====================
1. Add a question
2. Delete a question
3. Edit a question
4. Return to the upper menu
5. Exit
====================
2

====================
Delete a question
====================
Please choose:
1. Academic issues
2. Career development
3. Food Dormitory
4. Transportation
5. Return to the upper menu
6. Exit
====================
3

====================
FAQ list of category "Food Dormitory"
====================
1. Q1 question changed in Food Dormitory with answer
====================
Please choose the index number(s) to delete (0: return to menu): 1,0

====================
Delete a question
====================
Please choose:
1. Academic issues
2. Career development
3. Transportation
4. Return to the upper menu
5. Exit
====================
4

====================
Edit FAQs Menu
====================
1. Add a question
2. Delete a question
3. Edit a question
4. Return to the upper menu
5. Exit
====================
4

====================
Editor Menu
====================
Please choose:
1. Import a FAQ list file
2. Edit FAQs
3. Return to the upper menu
4. Exit
====================
3

====================
Begin Menu
====================
You are:
1. Inquirer
2. Editor
3. Exit
====================
1

====================
Inquirer Menu
====================
Please choose:
1. View categories
2. Search by keywords
3. Return to the upper menu
4. Exit
====================
1

====================
View categories
====================
Please choose:
1. Academic issues
2. Career development
3. Transportation
4. Return to the upper menu
5. Exit
====================
5
Press any key to continue...
```

# Search by keywords
Materials need for this part:
1. Academic issues.txt
```
Q: Can students change their major after enrolment?
A: Students may apply in the second semester of Year 1 under Academic Registry rules. Approval depends on preference, teaching resources and University procedures. General-admission and arts students cannot transfer between the two categories.
```

2. Transportation.txt
```
Q: How can I travel from Tangjiawan Railway Station to BNBU?
A: Take bus Z82 to Huitong South Road Middle; the campus is opposite. Z82 runs about 6:30 am to 9:50 pm every 30 minutes. A taxi is about 7.1 km, estimated at RMB 15-30.
Q: How long and expensive is a taxi trip from Zhuhai Jinwan Airport to BNBU?
A: BNBU's official transportation guide estimates the journey at about 60 km and RMB 140-160. Actual travel time and fares depend on traffic and the service used.
Q: How can I travel from Shenzhen Bao'an International Airport to BNBU?
A: Take the Zhuhai Chimelong-Bao'an Airport direct coach to Guantang, then bus 72A to Tangjiawan Railway Station and bus Z82 to Huitong South Road Middle. The official guide estimates a taxi trip at about 63.3 km and RMB 200-250.
Q: Is a shuttle bus available between Tangjiawan Railway Station and BNBU?
A: BNBU arranges shuttle buses from Tangjiawan Railway Station during student welcome and some admissions events. This is event-specific rather than a guaranteed daily service, so travellers should follow the latest notice and on-site directions.
```
## Search all categories
```

====================
Begin Menu
====================
You are:
1. Inquirer
2. Editor
3. Exit
====================
1

====================
Inquirer Menu
====================
Please choose:
1. View categories
2. Search by keywords
3. Return to the upper menu
4. Exit
====================
2

====================
Search by keywords
====================
Enter keywords (+: or; *: and; 0: return to menu; 1: Exit): students+taxi
Searching for Keyword A: [students] OR Keyword B: [taxi]
----------------------------------------
Category: Academic issues
Q: Can students change their major after enrolment?
A: Students may apply in the second semester of Year 1 under Academic Registry rules. Approval depends on preference, teaching resources and University procedures. General-admission and arts students cannot transfer between the two categories.
----------------------------------------
Category: Transportation
Q: How can I travel from Tangjiawan Railway Station to BNBU?
A: Take bus Z82 to Huitong South Road Middle; the campus is opposite. Z82 runs about 6:30 am to 9:50 pm every 30 minutes. A taxi is about 7.1 km, estimated at RMB 15-30.
----------------------------------------
Category: Transportation
Q: How long and expensive is a taxi trip from Zhuhai Jinwan Airport to BNBU?
A: BNBU's official transportation guide estimates the journey at about 60 km and RMB 140-160. Actual travel time and fares depend on traffic and the service used.
----------------------------------------
Category: Transportation
Q: How can I travel from Shenzhen Bao'an International Airport to BNBU?
A: Take the Zhuhai Chimelong-Bao'an Airport direct coach to Guantang, then bus 72A to Tangjiawan Railway Station and busZ82 to Huitong South Road Middle. The official guide estimates a taxi trip at about 63.3 km and RMB 200-250.

====================
Search by keywords
====================
Enter keywords (+: or; *: and; 0: return to menu; 1: Exit): students*transfer
Searching for Keyword A: [students] AND Keyword B: [transfer]
----------------------------------------
Category: Academic issues
Q: Can students change their major after enrolment?
A: Students may apply in the second semester of Year 1 under Academic Registry rules. Approval depends on preference, teaching resources and University procedures. General-admission and arts students cannot transfer between the two categories.

====================
Search by keywords
====================
Enter keywords (+: or; *: and; 0: return to menu; 1: Exit): BNBU*Tangjiawan
Searching for Keyword A: [BNBU] AND Keyword B: [Tangjiawan]
----------------------------------------
Category: Transportation
Q: How can I travel from Tangjiawan Railway Station to BNBU?
A: Take bus Z82 to Huitong South Road Middle; the campus is opposite. Z82 runs about 6:30 am to 9:50 pm every 30 minutes. A taxi is about 7.1 km, estimated at RMB 15-30.
----------------------------------------
Category: Transportation
Q: How can I travel from Shenzhen Bao'an International Airport to BNBU?
A: Take the Zhuhai Chimelong-Bao'an Airport direct coach to Guantang, then bus 72A to Tangjiawan Railway Station and busZ82 to Huitong South Road Middle. The official guide estimates a taxi trip at about 63.3 km and RMB 200-250.
----------------------------------------
Category: Transportation
Q: Is a shuttle bus available between Tangjiawan Railway Station and BNBU?
A: BNBU arranges shuttle buses from Tangjiawan Railway Station during student welcome and some admissions events. This is event-specific rather than a guaranteed daily service, so travellers should follow the latest notice and on-site directions.

====================
Search by keywords
====================
Enter keywords (+: or; *: and; 0: return to menu; 1: Exit): Apple+Banana
Searching for Keyword A: [Apple] OR Keyword B: [Banana]
Not matched!

====================
Search by keywords
====================
Enter keywords (+: or; *: and; 0: return to menu; 1: Exit): 1
Press any key to continue...
```
## Search chosen category
```

====================
Begin Menu
====================
You are:
1. Inquirer
2. Editor
3. Exit
====================
1

====================
Inquirer Menu
====================
Please choose:
1. View categories
2. Search by keywords
3. Return to the upper menu
4. Exit
====================
1

====================
View categories
====================
Please choose:
1. Academic issues
2. Career development
3. Transportation
4. Return to the upper menu
5. Exit
====================
3

====================
View Category Transportation
====================
1. View FAQ list
2. Search by keywords
3. Return to the upper menu
4. Exit
====================
2

====================
Search by keywords
====================
Enter keywords (+: or; *: and; 0: return to menu; 1: Exit): Tangjiawan+BNBU
Searching in [Transportation.txt] for Keyword A: [Tangjiawan] OR Keyword B: [BNBU]
----------------------------------------
Q: How can I travel from Tangjiawan Railway Station to BNBU?
A: Take bus Z82 to Huitong South Road Middle; the campus is opposite. Z82 runs about 6:30 am to 9:50 pm every 30 minutes. A taxi is about 7.1 km, estimated at RMB 15-30.
----------------------------------------
Q: How long and expensive is a taxi trip from Zhuhai Jinwan Airport to BNBU?
A: BNBU's official transportation guide estimates the journey at about 60 km and RMB 140-160. Actual travel time and fares depend on traffic and the service used.
----------------------------------------
Q: How can I travel from Shenzhen Bao'an International Airport to BNBU?
A: Take the Zhuhai Chimelong-Bao'an Airport direct coach to Guantang, then bus 72A to Tangjiawan Railway Station and busZ82 to Huitong South Road Middle. The official guide estimates a taxi trip at about 63.3 km and RMB 200-250.
----------------------------------------
Q: Is a shuttle bus available between Tangjiawan Railway Station and BNBU?
A: BNBU arranges shuttle buses from Tangjiawan Railway Station during student welcome and some admissions events. This is event-specific rather than a guaranteed daily service, so travellers should follow the latest notice and on-site directions.

====================
Search by keywords
====================
Enter keywords (+: or; *: and; 0: return to menu; 1: Exit): Z82*taxi
Searching in [Transportation.txt] for Keyword A: [Z82] AND Keyword B: [taxi]
----------------------------------------
Q: How can I travel from Tangjiawan Railway Station to BNBU?
A: Take bus Z82 to Huitong South Road Middle; the campus is opposite. Z82 runs about 6:30 am to 9:50 pm every 30 minutes. A taxi is about 7.1 km, estimated at RMB 15-30.
----------------------------------------
Q: How can I travel from Shenzhen Bao'an International Airport to BNBU?
A: Take the Zhuhai Chimelong-Bao'an Airport direct coach to Guantang, then bus 72A to Tangjiawan Railway Station and busZ82 to Huitong South Road Middle. The official guide estimates a taxi trip at about 63.3 km and RMB 200-250.

====================
Search by keywords
====================
Enter keywords (+: or; *: and; 0: return to menu; 1: Exit): Bao'an*63.3
Searching in [Transportation.txt] for Keyword A: [Bao'an] AND Keyword B: [63.3]
----------------------------------------
Q: How can I travel from Shenzhen Bao'an International Airport to BNBU?
A: Take the Zhuhai Chimelong-Bao'an Airport direct coach to Guantang, then bus 72A to Tangjiawan Railway Station and busZ82 to Huitong South Road Middle. The official guide estimates a taxi trip at about 63.3 km and RMB 200-250.

====================
Search by keywords
====================
Enter keywords (+: or; *: and; 0: return to menu; 1: Exit): Shuttle*event
Searching in [Transportation.txt] for Keyword A: [Shuttle] AND Keyword B: [event]
Not matched!

====================
Search by keywords
====================
Enter keywords (+: or; *: and; 0: return to menu; 1: Exit): Apple+Banana
Searching in [Transportation.txt] for Keyword A: [Apple] OR Keyword B: [Banana]
Not matched!

====================
Search by keywords
====================
Enter keywords (+: or; *: and; 0: return to menu; 1: Exit): tangjiawan*BNBU
Searching in [Transportation.txt] for Keyword A: [tangjiawan] AND Keyword B: [BNBU]
Not matched!

====================
Search by keywords
====================
Enter keywords (+: or; *: and; 0: return to menu; 1: Exit): 1
Press any key to continue...
```

# Manually combine all the .txt files generated (if any) until this stage into stage5.zip file.

** Manually combine all the .txt files generated (if any) until this stage into stage5.zip file. ** 

