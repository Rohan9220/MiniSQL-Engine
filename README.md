# MiniSQL Engine

### A Lightweight SQL-Like Database Engine Built from Scratch in C++

MiniSQL Engine is a lightweight database management project developed in C++ to explore the internal working of relational database systems. It implements a custom query-processing pipeline, schema-based data validation, file-backed record storage, and relational integrity constraints.

The engine supports record insertion, updating, and deletion through SQL-like commands while validating data types and database constraints before modifying stored records.

## Key Features

- **Custom Query Processing:** Parses SQL-like commands and routes them to the appropriate database operation.
- **Schema-Driven Validation:** Loads table metadata to validate column types, values, and constraints dynamically.
- **CRUD Operations:** Supports record insertion, updating, and deletion.
- **Primary Key Enforcement:** Prevents duplicate primary key values and restricts primary key updates.
- **Unique Constraints:** Checks for duplicate values in unique columns.
- **Foreign Key Validation:** Verifies referenced values exist in the parent table before insertion or update.
- **Data Type Validation:** Validates integer and string values according to table schema.
- **File-Based Storage:** Maintains table records and metadata using structured files.
- **Interactive Command-Line Interface:** Provides a database command prompt for executing queries.

## Architecture

The engine follows a modular query-processing and execution workflow:

```text
          User SQL-Like Query
                  |
                  v
          Query Parser
                  |
                  v
       Parsed Query Structure
                  |
                  v
        Metadata / Schema
                  |
                  v
       Validation Engine
                  |
                  v
        Storage Engine
                  |
                  v
       File-Based Database
                  |
                  v
       Execution Result
```

### Core Modules

| Module | Responsibility |
|---|---|
| `main.cpp` | Interactive command loop and query execution flow |
| `parser.cpp` | Parses commands and extracts tables, values, and conditions |
| `metadata.cpp` | Loads table schemas and constraint definitions |
| `validator.cpp` | Validates data types, values, and query conditions |
| `storage.cpp` | Performs insertion, updating, deletion, and integrity checks |

## Supported Operations

### 1. Add Records

Insert records into a table while validating schema and constraints.

```sql
ADD INTO Department VALUES (10, 'Computer');
```

```sql
ADD INTO Student VALUES (101, 'Rohan', 20, 10, 'rohan@example.com');
```

### 2. Update Records

Update a specific column using an equality-based condition.

```sql
UPDATE Student SET Age = 21 WHERE StudentID = 101;
```

### 3. Remove Records

Delete records matching a specified condition.

```sql
REMOVE FROM Student WHERE StudentID = 101;
```

The engine also supports updating or deleting all records when the respective command is provided without a `WHERE` condition.

## Database Constraints

MiniSQL Engine implements the following schema constraints:

| Constraint | Description |
|---|---|
| `PRIMARY_KEY` | Enforces unique primary key values |
| `UNIQUE` | Prevents duplicate values in designated columns |
| `NOT_NULL` | Rejects empty or NULL values |
| `FOREIGN_KEY` | Validates references against another table |

## Project Structure

```text
MiniSQL-Engine/
│
├── data/
│   ├── Student.meta
│   ├── Student.tbl
│   ├── Department.meta
│   └── Department.tbl
│
├── include/
│   ├── metadata.h
│   ├── parser.h
│   ├── storage.h
│   └── validator.h
│
├── src/
│   ├── main.cpp
│   ├── metadata.cpp
│   ├── parser.cpp
│   ├── storage.cpp
│   └── validator.cpp
│
├── minisql
└── README.md
```

## Technologies Used

- C++
- Data Structures and Algorithms
- File Handling
- String Parsing
- Schema-Based Validation
- Database Management System Concepts

## Getting Started

### Prerequisites

- C++ compiler supporting C++11 or later
- GCC / G++ or MinGW on Windows

### Compilation

Clone the repository:

```bash
git clone https://github.com/Rohan9220/MiniSQL-Engine.git
cd MiniSQL-Engine
```

Compile the source files:

```bash
g++ src/main.cpp src/parser.cpp src/metadata.cpp src/validator.cpp src/storage.cpp -o minisql
```

### Run

Linux / macOS:

```bash
./minisql
```

Windows:

```bash
minisql.exe
```

## Learning Outcomes

This project helped explore:

- How a query parser extracts information from database commands
- How metadata can drive schema-based validation
- How database constraints maintain data integrity
- How CRUD operations interact with persistent file storage
- How modular C++ components work together to implement a database engine

## Future Improvements

- Implement `SELECT` queries and result-set generation
- Add support for comparison operators and advanced filtering
- Introduce indexing for faster record retrieval
- Improve query parsing with tokenization and grammar-based parsing
- Add transaction handling and rollback mechanisms
- Enhance storage design with more efficient data structures

## Author

**Rohan Deshmukh**

GitHub: [Rohan9220](https://github.com/Rohan9220)

LinkedIn: [Rohan Deshmukh](https://www.linkedin.com/in/rohan-deshmukh-a1046a334/)
