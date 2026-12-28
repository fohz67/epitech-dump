global strstr

strstr:
    mov rcx, 0
    mov r10, 0
    mov r11, 0
    cmp [rsi], byte 0
    je __return
    jmp __loop

rcx_inc:
    inc rcx
    jmp __loop

__loop:
    mov r10, 0
    mov al, byte [rdi + rcx]
    cmp al, 0
    jz __null
    mov bl, byte [rsi + 0]
    cmp al, bl
    je __loop2
    inc rcx
    jmp __loop

__loop2:
    mov r11, rcx
    add r11, r10
    mov al, byte [rdi + r11]
    mov bl, byte [rsi + r10]
    cmp bl, 0
    je __return
    cmp al, bl
    jne rcx_inc
    inc r10
    jmp __loop2

__return:
    mov rax, rdi
    add rax, rcx
    ret

__null:
    mov rax, 0
    ret