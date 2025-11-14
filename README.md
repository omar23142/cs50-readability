# Readability (CS50)

A C program that analyzes a block of text and determines its U.S. grade reading level using the **Coleman–Liau index**.  
This project is part of Harvard's CS50 course.

---

## 📘 Overview

The program asks the user to input a text. It then:

1. Counts the **letters**
2. Counts the **words**
3. Counts the **sentences**
4. Applies the **Coleman–Liau formula**:

index = 0.0588 * L - 0.296 * S - 15.8

yaml
Copy code

Where:
- **L** = average number of letters per 100 words  
- **S** = average number of sentences per 100 words  

Finally, it prints the estimated U.S. grade level needed to understand the text.

---

## 🛠 How It Works

### 1. Count letters  
A letter is any alphabetic character (`isalpha()`).

### 2. Count words  
Words are counted by counting spaces + 1.

### 3. Count sentences  
A sentence ends with:  
`.` or `?` or `!`.

### 4. Calculate reading level  
The program applies the Coleman–Liau index and rounds the result.

---

## 📝 Example

Text: Congratulations! Today is your day. You're off to Great Places! You're off and away!
Grade 3

yaml
Copy code

---

## 📁 Files

readability.c
README.md

yaml
Copy code

---

## 🔧 Compilation

Using `make`:

```bash
make readability
./readability
Using gcc manually:

bash
Copy code
gcc readability.c -o readability -lcs50 -lm
./readability
🚀 Features
Uses standard C functions (isalpha, isspace, etc.)

Implements the exact formula from CS50’s problem set

Handles text of any length

Outputs:

Before Grade 1

Grade X

Grade 16+

📚 Background
The Coleman–Liau Index estimates reading difficulty based on characters rather than syllables, making it easier to compute programmatically.

👤 Author
Project originally created for CS50 — updated and published by Omar Almughawish.
