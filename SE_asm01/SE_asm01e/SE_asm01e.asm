.586P
.MODEL FLAT, STDCALL
includelib libucrt.lib
includelib kernel32.lib
includelib user32.lib
includelib SE_asm01d.lib

ExitProcess PROTO :DWORD
MessageBoxA  PROTO :DWORD, :DWORD, :DWORD, :DWORD
getmin       PROTO :DWORD, :DWORD
getmax       PROTO :DWORD, :DWORD

.DATA
INT_ARRAY DWORD 9, 6, 5, 8, 3, 4, 1, -8, 2, -130

buffer   DB "getmax + getmin = ",0

result   DB 32 DUP(0)

.CODE

itoa_s PROC pstr:DWORD, val:SDWORD
    mov     edi, pstr
    mov     eax, val

    test    eax, eax
    jnz     itoa_s_nonzero
    mov     byte ptr [edi], '0'
    mov     byte ptr [edi+1], 0
    ret

itoa_s_nonzero:
    mov     ebx, eax
    sar     ebx, 31              
    test    ebx, ebx
    jz      itoa_s_positive

    mov     byte ptr [edi], '-'
    inc     edi
    not     eax
    add     eax, 1

itoa_s_positive:
    mov     ecx, 0  
    
itoa_push_loop:
    xor     edx, edx
    mov     ebx, 10
    div     ebx                 
    push    dx                  
    inc     ecx
    test    eax, eax
    jnz     itoa_push_loop


itoa_pop_loop:
    pop     dx
    add     dl, '0'
    mov     [edi], dl
    inc     edi
    loop    itoa_pop_loop


    mov     byte ptr [edi], 0
    ret
itoa_s ENDP

main PROC

    INVOKE getmin, OFFSET INT_ARRAY, LENGTHOF INT_ARRAY
    mov     ebx, eax


    INVOKE getmax, OFFSET INT_ARRAY, LENGTHOF INT_ARRAY
    add     eax, ebx

    INVOKE  itoa_s, OFFSET result, eax
    INVOKE  MessageBoxA, 0, OFFSET result, OFFSET buffer, 0
    INVOKE  ExitProcess, 0
main ENDP

END main
