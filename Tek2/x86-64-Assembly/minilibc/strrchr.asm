global strrchr

strrchr:
    mov rcx, -1
    mov rdx, rdi

__strlen:
    inc rcx
    cmp byte [rdi + rcx], 0
    jne __strlen

__loop:
    cmp rcx, 0
    js __null
    cmp byte [rdx + rcx], sil
    je __return
    dec rcx
    jmp __loop

__return:
    lea rax, [rdx + rcx]
    ret

__null:
    mov rax, 0
    ret