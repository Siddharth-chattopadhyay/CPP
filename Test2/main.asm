section .data
    msg db "Hello, world!", 0xA
    len equ $ - msg

section .text
    global _main

_main:
    # write(1, msg, len)
    mov rax, 0x2000004   # syscall number for write
    mov rdi, 1           # fd = stdout
    mov rsi, msg         # pointer to message
    mov rdx, len         # length of message
    syscall              # do it

    # exit(0)
    mov rax, 0x2000001   # syscall number for exit
    xor rdi, rdi         # status = 0
    syscall
