global memset

memset:
    mov rcx, 0

__loop:
    cmp rcx, rdx
    je __return
    mov byte [rdi + rcx], sil
    inc rcx
    jmp __loop

__return:
    mov rax, rdi
    ret
