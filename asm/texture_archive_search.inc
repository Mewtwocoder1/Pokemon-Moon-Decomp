@ Leaves the selected archive in r0 and zero in r8.
.macro find_texture_archive registry_literal
    mov r3, #0
    add r2, sp, #8
    mov r8, r3
    mov r1, r3
    str r3, [sp, #8]
    str r3, [sp, #12]
.Lcopy_type\@:
    ldrsb r3, [r0, r1]
    cmp r3, #0
    beq .Lbegin_search\@
    strb r3, [r2, r1]
    add r1, r1, #1
    cmp r1, #8
    bcc .Lcopy_type\@
.Lbegin_search\@:
    ldr sl, \registry_literal
    ldr r7, [sp, #12]
    ldr r9, [sp, #8]
    mov r4, #0
    ldr r0, [sl]
    ldr r0, [r0, #156]
    cmp r0, #0
    bls .Lno_archive\@
.Lsearch\@:
    ldr r0, [sl]
    add r5, r0, #128
    ldr r0, [r0, #140]
    ldr r0, [r0, r4, lsl #2]
    cmp r0, #0
    bne .Ltest_type\@
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    mov r0, r0
.Ltest_type\@:
    ldr r1, [r5, #12]
    mov r3, r7
    mov r2, r9
    ldr r0, [r1, r4, lsl #2]
    ldr r0, [r0]
    ldr r0, [r0]
    ldr r1, [r0]
    ldr r1, [r1, #12]
    blx r1
    cmp r0, #0
    ldr r0, [sl]
    beq .Lnext_archive\@
    add r5, r0, #128
    ldr r0, [r0, #140]
    ldr r0, [r0, r4, lsl #2]
    cmp r0, #0
    bne .Lget_archive\@
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    mov r0, r0
.Lget_archive\@:
    ldr r0, [r5, #12]
    ldr r0, [r0, r4, lsl #2]
    ldr r0, [r0]
    ldr r0, [r0]
    b .Lload_texture\@
.Lnext_archive\@:
    ldr r0, [r0, #156]
    add r4, r4, #1
    cmp r0, r4
    bhi .Lsearch\@
.Lno_archive\@:
    mov r0, r8
.Lload_texture\@:
.endm
