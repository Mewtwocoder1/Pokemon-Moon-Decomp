#ifndef RUNTIME_ORIGINAL_TEXT_H
#define RUNTIME_ORIGINAL_TEXT_H

/* The linker places each entry independently, including identical methods. */
#define ORIGINAL_TEXT(symbol) __attribute__((section(".text." #symbol)))

#endif
