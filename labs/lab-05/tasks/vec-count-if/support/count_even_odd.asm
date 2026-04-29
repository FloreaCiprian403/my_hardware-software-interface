; SPDX-License-Identifier: BSD-3-Clause

%include "printf64.asm"

%define ARRAY_SIZE    10

section .data
    qword_array dq 1392, 12544, 7991, 6992, 7202, 27187, 28789, 17897, 12988, 17992

section .text
extern printf
global main
main:
	; TODO: Implement the code to count negative and positive numbers in the array
    push rbp
    mov rbp, rsp

    xor r9, r9  ;for odd
    xor r10, r10    ;for even
    mov rcx, ARRAY_SIZE

for_element:
    xor rdx, rdx
    mov rax, qword [qword_array + rcx * 8 - 8]
    test rax, 1
    jnz inc_odd
    inc r10
    jmp end
inc_odd:
    inc r9
end:
    loop for_element


    PRINTF64 `Num even is %u, num odd is %u\n\x0`, r10, r9
    leave
    ret