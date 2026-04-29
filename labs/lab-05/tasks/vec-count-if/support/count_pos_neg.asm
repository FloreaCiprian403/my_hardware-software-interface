; SPDX-License-Identifier: BSD-3-Clause

%include "printf64.asm"

%define ARRAY_SIZE    10

section .data
    qword_array dq 1392, -12544, -7992, -6992, 7202, 27187, 28789, -17897, 12988, 17992

section .text
extern printf
global main
main:
	; TODO: Implement the code to count negative and positive numbers in the array
    push rbp
    mov rbp, rsp

    xor r9, r9  ;for negatives
    xor r10, r10    ;for positives
    mov rcx, ARRAY_SIZE

count:
    cmp qword [qword_array + rcx * 8 - 8], 0
    jl inc_negatives
    inc r10
    jmp end
inc_negatives:
    inc r9
end:
    loop count

    PRINTF64 `Num pos is %u, num neg is %u\n\x0`, r10, r9

    leave
    ret
