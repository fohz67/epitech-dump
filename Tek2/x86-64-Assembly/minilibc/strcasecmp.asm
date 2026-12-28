global strcasecmp

strcasecmp:
    mov rdx, 0

__loop:
    mov bl, [rdi + rdx]
    mov cl, [rsi + rdx]
    cmp bl, 'A'
    jl __lower2
    cmp bl, 'Z'
    jg __lower2
    add bl, 32
    
__lower2:
    cmp cl, 'A'
    jl __compare
    cmp cl, 'Z'
    jg __compare
    add cl, 32
    
__compare:
    cmp bl, cl
    jne __return
    cmp bl, 0
    jz __null
    cmp cl, 0
    jz __null
    inc rdx
    jmp __loop

__return:
    sub bl, cl
    movsx rax, bl
    ret

__null:
    mov rax, 0
    ret