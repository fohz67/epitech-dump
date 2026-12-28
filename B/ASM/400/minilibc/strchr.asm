global strchr

strchr:
    mov rcx, 0

__loop:
    mov al, [rdi + rcx]
    cmp al, sil
    je __return
    cmp al, 0
    jz __null
    inc rcx
    jmp __loop

__return:
    lea rax, [rdi + rcx]
    ret

__null:
    mov rax, 0
    ret