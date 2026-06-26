.586
.MODEL FLAT, STDCALL

ExitProcess PROTO :DWORD
MessageBoxA PROTO :DWORD, :DWORD, :DWORD, :DWORD
wsprintfA PROTO C :DWORD, :VARARG

.STACK 4096

.CONST
MB_OK EQU 0

.DATA
num1 DWORD 3
num2 DWORD 2

caption DB "Ассемблер",0
formatStr DB "Результат сложения = %d",0   
buffer DB 64 DUP(0)                        

.CODE
main PROC
    mov eax, num1
    mov ebx, num2
    add eax, ebx 
    
    push eax            
    push OFFSET formatStr
    push OFFSET buffer
    call wsprintfA


    push MB_OK
    push OFFSET caption
    push OFFSET buffer
    push 0
    call MessageBoxA

    push 0
    call ExitProcess
main ENDP
END main
