global strcmp

strcmp:
    mov rax, 0

__loop:
    mov bl, [rdi + rax]
    mov cl, [rsi + rax]
    cmp bl, cl
    jne __return
    cmp bl, 0
    je __null
    inc rax
    jmp __loop

__return:
    sub bl, cl
    movsx rax, bl
    ret

__null:
    mov rax, 0
    ret
