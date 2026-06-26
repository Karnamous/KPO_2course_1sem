.586P
.MODEL FLAT, STDCALL
includelib kernel32.lib
includelib user32.lib
includelib SE_asm01a.lib

ExitProcess PROTO :DWORD
MessageBoxA PROTO :DWORD, :DWORD, :DWORD, :DWORD
getmin PROTO :DWORD, :DWORD
getmax PROTO :DWORD, :DWORD

.DATA
INT_ARRAY DWORD 9, 6, 5, 8, 3, 4, 1, 8, 2, 10
buffer DB "getmax + getmin = ",0
result DB 16 DUP(0)

.CODE
main PROC
    INVOKE getmin, OFFSET INT_ARRAY, LENGTHOF INT_ARRAY
    mov ebx, eax
    INVOKE getmax, OFFSET INT_ARRAY, LENGTHOF INT_ARRAY
    add eax, ebx


    mov ecx, OFFSET result
itoa_loop:
    xor edx, edx
    mov ebx, 10
    div ebx
    add dl, '0'
    dec ecx
    mov [ecx], dl
    test eax, eax
    jnz itoa_loop


    INVOKE MessageBoxA, 0, ecx, OFFSET buffer, 0
    INVOKE ExitProcess, 0
main ENDP
END main
