# Dynamic C Arrays library

This is a basic dynamic C arrays library for ints and uints

- Supports changing the initial capacity by defining DCA\_INITIAL\_CAPACITY
- Supports changing incremental capacity by defining DCA\_INCREMENT
- When creating a new array with init function, a custom size can be passed in to ignore DCA\_INITIAL\_CAPACITY 
    - Passing 0 will use DCA\_INITIAL\_CAPACITY
- Arrays can be realloced to a new size and optionally copies new values
    - Passing NULL on new array will prevent any copies
- All functions return 0 on success and 1 on errors

