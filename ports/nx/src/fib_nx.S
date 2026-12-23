/* Cambio de contexto para las fibras (hilos del juego) en ARM64.
   regs: x19..x28 (0..9), x29 (10), x30 (11), sp (12), d8..d15 (13..20) */
    .text
    .global nx_fib_swap
    .type nx_fib_swap, %function
nx_fib_swap:
    stp x19, x20, [x0, #0]
    stp x21, x22, [x0, #16]
    stp x23, x24, [x0, #32]
    stp x25, x26, [x0, #48]
    stp x27, x28, [x0, #64]
    stp x29, x30, [x0, #80]
    mov x2, sp
    str x2, [x0, #96]
    stp d8, d9, [x0, #104]
    stp d10, d11, [x0, #120]
    stp d12, d13, [x0, #136]
    stp d14, d15, [x0, #152]
    ldp x19, x20, [x1, #0]
    ldp x21, x22, [x1, #16]
    ldp x23, x24, [x1, #32]
    ldp x25, x26, [x1, #48]
    ldp x27, x28, [x1, #64]
    ldp x29, x30, [x1, #80]
    ldr x2, [x1, #96]
    mov sp, x2
    ldp d8, d9, [x1, #104]
    ldp d10, d11, [x1, #120]
    ldp d12, d13, [x1, #136]
    ldp d14, d15, [x1, #152]
    ret

    .global nx_fib_entry
    .type nx_fib_entry, %function
nx_fib_entry:
    ldr x1, [x19, #176]
    ldr x0, [x19, #184]
    blr x1
1:  b 1b
