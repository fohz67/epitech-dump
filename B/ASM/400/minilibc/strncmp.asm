global strncmp

strncmp:
    mov rcx, 0

__loop:
    cmp rdx, 0
    je __null
    mov bl, [rdi + rcx]
    mov cl, [rsi + rcx]
    cmp bl, cl
    jne __return
    cmp bl, 0
    je __null
    inc rcx
    dec rdx
    jmp __loop

__return:
    sub bl, cl
    movsx rax, bl
    ret

__null:
    mov rax, 0
    ret
