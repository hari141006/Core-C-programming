# 03 — Input Output in C

## 1. Output in C (`printf`)

**Definition:**
`printf()` is a standard library function used to display output on the screen.

**Syntax:**
```c
printf("format_string", variables);
```

**Example:**
```c
int age = 20;
printf("Age = %d", age);
```

## 2. Input in C (`scanf`)

**Definition:**
`scanf()` is a standard library function used to read input from the user.

**Syntax:**
```c
scanf("format_specifier", &variable);
```

**Example:**
```c
int age;
scanf("%d", &age);
```

## 3. Format Specifiers

**Definition:**
Format specifiers tell `printf()` and `scanf()` what type of data is being used.

| Specifier | Data Type |
|---|---|
| `%d` | int |
| `%c` | char |
| `%f` | float (`printf`) |
| `%lf` | double (`scanf`) |
| `%s` | String |
| `%u` | unsigned int |

## 4. `getchar()`

**Definition:**
`getchar()` is used to read a single character from standard input.

**Syntax:**
```c
char ch;
ch = getchar();
```

## 5. `putchar()`

**Definition:**
`putchar()` is used to display a single character on the screen.

**Syntax:**
```c
putchar(ch);
```

## 6. Escape Sequences

**Definition:**
Escape sequences are special character combinations used to format output.

| Escape Sequence | Meaning |
|---|---|
| `\n` | New line |
| `\t` | Tab |
| `\\` | Backslash |
| `\"` | Double quote |

## Practice Problems

- [ ] Write a program to print your name, age and city.
- [ ] Read an integer from the user and print it.
- [ ] Read two integers and print their sum.
- [ ] Read a float and display it with two decimal places.
- [ ] Read a character and print it.
- [ ] Read a user's name and display a greeting.
- [ ] Swap two numbers using a temporary variable.
- [ ] Calculate the area of a rectangle using user input.
- [ ] Convert Celsius temperature to Fahrenheit.
- [ ] Read three numbers and calculate their average.
