# 2026 FOC Course Project: FAQ (Frequently Asked Questions) System

*For COMP1023 Foundations of C Programming - 2026 Fall*

**Deadline: 10 am, 14 December 2026**

** this file is updated on 09:00 a.m. Nov. 20 **

-------

**Table of Contents**:

[[_TOC_]]

-------

## Background

This project is done through teamwork. The contribution of each member will be put in the excel file released with this document. You must write the code alone by yourself, no talking with friends not in your group, no copying from the Internet or other resources. If a group copies any piece of code from another group, both groups are given 0, no matter whether the copied one knows or not. It is the student’s responsibility to prevent his work from being copied.

Please read the whole document before you start. This project needs the knowledge from the lecture "File". You must understand the requirements first. After the lecture "File" is finished, you can start programming.

## System Requirements

## 1\. Purpose and Prerequisites

In this project, you are going to develop a software system that supports Frequently Asked Questions editing and inquiring. A FAQ list usually contains a list that includes frequently asked questions and the answers.

**Attention:** 

1\) Besides self-defined header files, only the three standard C header files stdio.h, string.h, and stdlib.h are allowed to be included.

2\) In the following menus, 'Return to the upper menu', means returning to the menu before entering the current menu. 'Exit' means that the program terminates.

3\) For all menus, if the user input an invalid number, show current menu again.

4\) Categories that contain no questions will never appear in the display list.

5\) Category list will be displayed in ascending order.

6\) Q&A list should be displayed in the order the questions were first added into the category, from earliest to latest.

## 2\. Users

In this system, there are two kinds of users: inquirer and editor. Inquirer does not need a password, but the editor needs a password to edit the FAQ list. The editor can edit the contents of the FAQ list. 

At the beginning, the system should show the following menu.

```text
You are:
1. Inquirer
2. Editor
3. Exit
```

1\) If a user chooses 1, i.e., "Inquirer" and press the 'Enter' key, the system will display the menu for Inquirer.

2\) If a user chooses 2, i.e., "Editor" and press the 'Enter' key, the system will display the menu for Editor.

## 3. Inquirer

The following menu will be displayed when the user chooses Inquirer.

```text
Please choose:
1. View categories
2. Search by keywords
3. Return to the upper menu
4. Exit
```

1\) If the user chooses "1. View categories", categories will be displayed. Here is an example.

```text
Please choose:
1. Academic issues
2. Food Dormitory
3. Graduate study
4. Return to the upper menu
5. Exit
```

**Attention:** These categories can be changed, depending on the categories given by the editor. However, to simplify the system, only the following categories can be considered: Academic issues, Career development, Food Dormitory, Graduate study, Transportation. 

If the user chooses a category, then the following menu will be displayed.

```text
1. View FAQ list
2. Search by keywords
3. Return to the upper menu
4. Exit
```

   a) If the user chooses "1. View FAQ List", the whole list of the current category is displayed. Then show current menu again.

   b) If the user chooses "2. Search by keywords", he can search by keywords in current category. Refer to Section “5. Search by keywords.”

2\) If the user chooses “2. Search by keywords”, he can search by keywords. Refer to Section “5. Search by keywords.”

## 4. Editor

The Editor has only one unique 6-digit numeric password, which is stored in the "password.txt" file. Anyone who wants to access the FAQ System as an Editor only needs to enter the correct password.

A user chooses Editor is asked to input a password:

    Please enter a password (6 digits):

If a wrong password is entered, the system will give the message "Wrong password!" and terminate the system; otherwise, the following menu is displayed.

```text
Please choose:
1. Import a FAQ list file
2. Edit FAQs
3. Return to the upper menu
4. Exit
```

1\) If the user chooses "1. Import a FAQ list file", the editor is required to input the name of the imported file:

> Please enter the file name (.txt):

   The contents of the imported file should be in the following format:

```text
Q: question
A: answer
C: category
Q: …
A: …
C: …
```

   If the original category (C) already exists, the FAQ question and answer (Q&A) will be merged into the corresponding file.

**Attention:** 

a\) No duplication checking is required. It is assumed that the imported file always has the proper format and correct categories. In the system, one file (.txt) stores the FAQ list for one category only and one category is stored in one FAQ file (.txt) only. The imported file can contain different categories.

b\) Assume that the length of each question does not exceed 255 characters, and the length of each answer does not exceed 255 characters.



2\) If the user chooses "2. Edit FAQs", the following menu will be displayed.

```text
1. Add a question
2. Delete a question
3. Edit a question
4. Return to the upper menu
5. Exit
```



   a\) If the user chooses "1. Add a question", the following message will be displayed:

    Please input the question, answer, and category.
    Question: (user input)
    Answer: (user input)
    Category: (user input)

Then go back to "2. Edit FAQs" menu.

**Attention:** When the user adds a category, he might create a new category. But the new category must be within the following scope: Academic issues, Career development, Food Dormitory, Graduate study, Transportation. If the editor inputs a category which is not included in the above category scope, e.g., "Enterprise", a warning message “Invalid category!” is displayed. Then go back to "2. Edit FAQs" menu.


   b\) If the user chooses "2. Delete a question", then the system will display the categories for the user to choose from (attention: the displayed categories depend on the ones stored in the system).

    Please choose:
    1. Academic issues
    2. Food Dormitory
    3. Return to the upper menu
    4. Exit

After the user chooses a category, all the questions in that category will be displayed with an index number for each question. Then the user can choose the index number(s) to delete. The following message will be displayed:

```
Please choose the index number(s) to delete (0: return to menu):
```

Enter 0 to return to the current menu. The user can choose multiple numbers separated by commas.

**Attention**

- Assume the user won't enter duplicate index; 

- Assume the user always inputs a correct index sequence; 

- 0 is always entered either on its own or at the end of an index sequence.



c\) If the user chooses "3. Edit a question" to edit a question, the same menu and then the list of questions will be displayed as in b). If there are questions in the chosen category, The following message will be displayed:
```
Please choose an index number to edit (0: return to menu):
```    
      
Enter 0 to return to the current menu. Once the user chooses a number, the corresponding question, answer, and category will be displayed in sequence.

```
Question: (user input)
Answer: (user input)
Category: (user input)
```

If there is no change, simply press the 'Enter' key to go to the next input.

**Attention:** When the user edits a category, he might create a new category. But the new category must be within the following scope: Academic issues, Career development, Food Dormitory, Graduate study, Transportation. If the editor inputs a category which is not included in the above category scope, e.g., "Enterprise", a warning message “Invalid category!” is displayed. Then ask the editor to input again.

## 5. Search by keywords

If the user chooses "Search by keywords", the system will display the following message:

    Enter keywords (+: or; *: and; 0: return to menu; 1: Exit):

1\) If the user enters '+' between keywords, the system will display all the FAQ questions and answers that contains any keywords connected by '+'.

2\) If the user enters '\*' between the keywords, the system will display all the FAQ questions and answers that contain all the keywords connected by '*'.

| Example 1:<br/>    Q: How many `units` are there for a course?<br/>    A: 3.<br/>Example 2:<br/>    Q: How many `units` are there for a course?<br/>    A: For `MR course`, 3.<br/>Example 3:<br/>    Q: How many `units` are there for a `MR course`?<br/>    A: 3. |
| ------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------ |

The following table shows the search results for different examples above.

| Example 1                   | Example 2                 | Example 3                 |
| --------------------------- | ------------------------- | ------------------------- |
| unit + MR course: display   | unit + MR course: display | unit + MR course: display |
| unit * MR course: not found | unit * MR course: display | unit * MR course: display |

**Attention:** 

- If a category is chosen already, the search scope is the current category. 

- If no category is chosen, search will happen in all the categories.

- The keywords to be searched are case sensitive.


3\) If no question is found by keyword searching, the system should give the message “Not matched!”, then display the current menu.

4\) If any questions are found, the question(s) and answer(s) will be displayed, then the system displays the current menu.

## Submission

1\. Every group should submit a compressed file to [autolab](http://172.31.13.225/) (with the name Group##.zip, where ## is replaced by your group name) that includes the following files:

   a\) code files: .c files and .h files (if you declared .h files);

   b\) five `.zip` files generated according to the instructions in [project26F_sample.md](project26F_sample.md);

   c\) an excel file [Group_XX.xlsx](Group_XX.xlsx) (replace "XX" by your group name) to indicate each student’s contribution in your group. You do not need to give the exact contribution percentage. Instead, you simply use 2 to indicate “normal”, 1 for “rare”, and 0 for “none”.

2\. Deadline: 10:00 am, 14 December 2026

