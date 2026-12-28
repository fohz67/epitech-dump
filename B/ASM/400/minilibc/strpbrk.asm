global strpbrk

strpbrk:
    mov rax, 0

__outloop:
    mov bl, [rdi + rax]
    cmp bl, 0
    jz __null
    mov rcx, 0

__inloop:
    mov dl, [rsi + rcx]
    cmp dl, 0
    jz __not_found
    
    cmp bl, dl
    je __return
    
    inc rcx
    jmp __inloop

__not_found:
    inc rax
    jmp __outloop

__return:
    lea rax, [rdi + rax]
    ret

__null:
    mov rax, 0
    ret
