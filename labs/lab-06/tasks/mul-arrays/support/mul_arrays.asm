; SPDX-License-Identifier: BSD-3-Clause

%include "printf64.asm"

section .bss
    array3: resw 10

section .data
    array1: db 27, 35, 46, 14, 17, 29, 37, 104, 135, 124
    array2: db 15, 38, 44, 20, 17, 33, 78, 143, 132, 16

section .text
extern printf
global main

main:
    push rbp
    mov rbp, rsp
    mov rcx, 10
iterate_arrays:
    xor rax, rax
    mov al, byte [array1 + rcx - 1]
    mul byte [array2 + rcx - 1]
    mov [array3 + rcx*2 - 2], ax
    loop iterate_arrays
    ; TODO: Traversing array1 and array2 and putting the result in array3
    PRINTF64 `The array that results from the product of the corresponding elements in array1 and array2 is:\n\x0`
    ; TODO: Traversing array3 and displaying its elements
    mov rcx, 0
print:
    movzx rax, word [array3 + rcx*2]
    push rcx
    PRINTF64 `%hu \x0`, rax
    pop rcx
    inc rcx
    cmp rcx, 10
    jl print

    PRINTF64 `\n\x0`
    leave
    ret
