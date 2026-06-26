.586
.MODEL FLAT, STDCALL

ExitProcess PROTO :DWORD
MessageBoxA PROTO :DWORD, :DWORD, :DWORD, :DWORD
wsprintfA PROTO C :DWORD, :VARARG


.STACK 4096

.CONST
MB_OK EQU 0

.DATA
; Два числа для сложения
num1 DWORD 3
num2 DWORD 5

caption DB "Ассемблер",0
formatStr DB "Результат сложения = %d",0   
buffer DB 64 DUP(0)                        

.CODE
main PROC
    mov eax, num1
    mov ebx, num2

    ; сложение
    add eax, ebx        ; eax = num1 + num2

    ; eax теперь содержит результат (3+5=8)

    push eax            ; значение для %d
    push OFFSET formatStr
    push OFFSET buffer
    call wsprintfA

    ;результат в MessageBox
    push MB_OK
    push OFFSET caption
    push OFFSET buffer
    push 0
    call MessageBoxA

    push 0
    call ExitProcess
main ENDP
END main
