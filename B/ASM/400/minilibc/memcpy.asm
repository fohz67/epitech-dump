global memcpy

memcpy:
    mov r8, rdx
    cmp r8, 0
    je __return
    mov rcx, 0

__loop:
    mov al, [rsi + rcx]
    mov [rdi + rcx], al
    inc rcx
    cmp rcx, r8
    jb __loop

__return:
    mov rax, rdi
    ret