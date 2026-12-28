global memmove

memmove:
    mov rax, rdi
    cmp rsi, rdi
    je __return
    ja __front
    jmp __back

__front:
    mov rcx, 0

__front_loop:
    cmp rcx, rdx
    je __return
    mov al, [rsi + rcx]
    mov [rdi + rcx], al
    inc rcx
    jmp __front_loop

__back:
    mov rcx, rdx
    dec rcx

__back_loop:
    cmp rcx, 0
    js __return
    mov al, [rsi + rcx]
    mov [rdi + rcx], al
    dec rcx
    jmp __back_loop

__return:
    mov rax, rdi
    ret
