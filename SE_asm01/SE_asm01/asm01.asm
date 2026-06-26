.586P
.MODEL FLAT, STDCALL
includelib kernel32.lib

ExitProcess PROTO :DWORD
SetConsoleTitleA PROTO :DWORD

getmin PROTO :DWORD, :DWORD

.STACK 4096

.DATA
INT_ARRAY DWORD 9, 6, 5, 8, 3, 4, 1, 8, 2, 10
consoletitle DB "console",0

.CODE
getmin PROC parm1:DWORD, parm2:DWORD
    mov ecx, parm2        
    mov esi, parm1        
    mov eax, [esi]       
    add esi, 4
    dec ecx

loop_start:
    cmp eax, [esi]
    jle move_next
    mov eax, [esi]

move_next:
    add esi, 4
    loop loop_start
    ret
getmin ENDP

main PROC
    INVOKE getmin, OFFSET INT_ARRAY, LENGTHOF INT_ARRAY
    push OFFSET consoletitle
    call SetConsoleTitleA
    push 0
    call ExitProcess
main ENDP
END main
