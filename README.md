# 🏥 Emergency Patient Management System

A menu-driven **Emergency Patient Management System developed using C** that manages patient registration, priority-based processing and treatment records using a dynamically allocated Singly Linked List.

The project demonstrates practical applications of **Data Structures, Pointers, Dynamic Memory Allocation, File Handling, and Modular Programming**.

-------------------------------------------------------------------------------------------------------------------------------------------------------------------

## 📌 Overview

In a hospital environment, patients may require different levels of attention. A simple first-come, first-served approach may not always be suitable.
This project implements a priority-based patient management system where patients are organized according to their criticality score and age.

The system maintains patient records dynamically and preserves important information using file handling.

**Note:** This is an educational software simulation. Priority scores are entered by the user; the application does not perform medical diagnosis or automated clinical triage.

-------------------------------------------------------------------------------------------------------------------------------------------------------------------

## ✨ Key Features

- **Priority-Based Registration:** Patients are inserted according to criticality score.
- **Age-Based Tie-Breaking:** Higher age receives priority when criticality scores are equal.
- **Stable Priority Insertion:** Registration order is maintained when both score and age are equal.
- **Patient Management:** Register and display patient details.
- **Treatment Processing:** Processes the highest-priority patient first.
- **Treatment History:** Maintains a separate record of patients who have completed treatment.
- **Patient Search:** Search for a patient using a unique patient ID.
- **Middle Patient Identification:** Finds the middle node using the Slow and Fast Pointer technique.
- **Reverse Display:** Displays patient records in reverse order without permanently changing the original queue.
- **Duplicate ID Prevention:** Prevents reuse of patient IDs, including IDs already present in treatment history.
- **Persistent Storage:** Automatically saves and loads patient records using files.
- **Memory Management:** Dynamically allocates and releases memory.

-------------------------------------------------------------------------------------------------------------------------------------------------------------------

## ⚙️ Priority Management Logic

Patients are arranged using the following priority rules:

| Priority | Condition |
|---|---|
| 1 | Higher criticality score |
| 2 | Higher age when scores are equal |
| 3 | Earlier registration when both are equal |

### Example

Suppose the following patients are registered:

| Patient | Score | Age |
|------|---:|---:|
| Ravi | 5 | 25 |
| Kumar | 8 | 30 |
| Kiran | 5 | 25 |
| Priya | 5 | 35 |

The resulting priority order will be:

1. Kumar
2. Priya
3. Ravi
4. Kiran

This ensures stable priority-based insertion.

-------------------------------------------------------------------------------------------------------------------------------------------------------------------

## 🧠 Data Structure Used

### Singly Linked List

Each patient is represented by a dynamically allocated node.

```c
typedef struct Patient
{
    int id;
    char name[30];
    int age;
    int score;
    struct Patient *next;
} Pat;
```

### Linked List Representation

```text
 HEAD
  |
  v
+------+--------+-----+-------+------+
| ID   | Name   | Age | Score | Next |
+------+--------+-----+-------+------+
| 101  | Ravi   | 25  |   5   |  o---|---->
+------+--------+-----+-------+------+     |
                                           |
                                           v
                                   +---------------+
                                   | Next Patient  |
                                   +---------------+

The `next` pointer connects each patient node to the following node. The last node points to `NULL`.

-------------------------------------------------------------------------------------------------------------------------------------------------------------------

## 📂 Project Structure

```text
Emergency-Patient-Management-System/
│
├── main.c
├── header.h
├── register_patient.c
├── patient_processing.c
├── storage.c
│
├── patient_records.txt
├── treatment_history.txt
│
└── README.md


| File | Responsibility |
|---|---|
| `main.c` | Menu handling and program execution |
| `header.h` | Structure definitions and function declarations |
| `register_patient.c` | Patient registration and duplicate ID validation |
| `patient_processing.c` | Priority insertion, display, search, treatment, reverse display, and middle node |
| `storage.c` | Loading, saving, and treatment history management |
| `patient_records.txt` | Stores active patient records |
| `treatment_history.txt` | Stores completed treatment records |


## 💾 File Handling and Data Persistence

The project uses two separate files to maintain patient information.

### 1. Patient Records

`patient_records.txt`

- Stores currently registered patients.
- Loads existing patient records when the program starts.
- Updates records after registration and treatment.
- Saves the active patient list before exit.

### 2. Treatment History

`treatment_history.txt`

- Stores details of patients who have completed treatment.
- Uses append mode to preserve previous treatment records.
- Prevents previously used patient IDs from being registered again.

-------------------------------------------------------------------------------------------------------------------------------------------------------------------

## 🛠️ Technologies and Concepts

**Programming Language:** C

**Concepts Implemented:**

- Structures
- Singly Linked Lists
- Pointers
- Dynamic Memory Allocation (`malloc()`)
- Memory Deallocation (`free()`)
- File Handling (`fopen()`, `fscanf()`, `fprintf()`, `fclose()`)
- Searching and Traversal
- Priority-Based Insertion
- Slow and Fast Pointer Technique
- Modular Programming

**Development Tools:**

- GCC Compiler
- Ubuntu Linux
- Visual Studio Code / Terminal
- Valgrind for memory debugging

-------------------------------------------------------------------------------------------------------------------------------------------------------------------

## 📋 Available Operations

| Option | Operation |
|---|---|
| 1 | Admit Patient |
| 2 | Display All Patient Details |
| 3 | Treat the Patient |
| 4 | Display Records in Reverse |
| 5 | Find Middle Patient |
| 6 | Search Patient by ID |
| 7 | Exit |

-------------------------------------------------------------------------------------------------------------------------------------------------------------------

## 🔍 Memory Management

Dynamic memory allocation is used because the number of patient records can change during program execution.

- `malloc()` allocates memory for new patient nodes.
- `free()` releases memory after a patient completes treatment.
- All remaining allocated nodes are released before program termination.

Valgrind can be used to inspect memory-related issues and verify memory handling.

-------------------------------------------------------------------------------------------------------------------------------------------------------------------

## 🎯 Learning Outcomes

Through this project, I gained practical experience in:

- Implementing linked lists in a real-world-inspired application.
- Managing dynamic memory using pointers.
- Designing priority-based insertion logic.
- Maintaining persistent records using file handling.
- Organizing a C application into multiple source files.
- Handling memory ownership and resource cleanup.

-------------------------------------------------------------------------------------------------------------------------------------------------------------------
## 👩‍💻 Author

**Chandrakala Peddakotla**

Developed as a C programming project to strengthen practical knowledge of Data Structures, Memory Management, and System-Level Programming.

⭐ If you find this project useful, feel free to explore the source code!
