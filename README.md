# Configurable Logging and Debugging System in C

## Overview
This project implements a **configurable logging and debugging framework** in C using **preprocessor directives**.  
It allows developers to control logging levels at compile-time, selectively enable/disable logs, and route messages to different outputs.  
The system is lightweight, efficient, and designed for both desktop and embedded environments.

---

## Objectives
- Provide a **flexible logging mechanism** for C applications.
- Ensure **zero runtime overhead** when logs are disabled.
- Support **multiple logging levels** for fine-grained control.
- Demonstrate the use of **C preprocessor directives** for conditional compilation.

---

## Features
- **[Logging Levels](ca://s?q=Logging_levels_in_C_project)**: ERROR, WARN, INFO, DEBUG, TRACE  
- **[Compile-time configuration](ca://s?q=Compile_time_configuration_in_C)** using `#define` macros  
- **[Conditional logging macros](ca://s?q=Conditional_logging_macros_in_C)** for selective inclusion  
- **[Flexible output](ca://s?q=Log_output_in_C)**: console, file, or embedded UART  
- **[Scalable design](ca://s?q=Scalable_logging_system_in_C)** suitable for small and large projects  
- **[Zero overhead](ca://s?q=Zero_overhead_logging_in_C)** when disabled  

---

## Concepts Covered
- **[Preprocessor directives](ca://s?q=Preprocessor_directives_in_C)** (`#define`, `#ifdef`, `#if`)  
- **[Macros with variadic arguments](ca://s?q=Variadic_macros_in_C)** for flexible logging  
- **[Conditional compilation](ca://s?q=Conditional_compilation_in_C)** for efficiency  
- **[Debugging techniques](ca://s?q=Debugging_in_C)** in real-world systems  

---

## Installation & Compilation
```bash
cc fact.c logging.c -o loggingsystem
./loggingsystem
