global strlen

strlen:
    mov rax, 0

__loop:
    cmp byte [rdi + rax], 0
    je __return
    inc rax
    jmp __loop

__return:
    ret
