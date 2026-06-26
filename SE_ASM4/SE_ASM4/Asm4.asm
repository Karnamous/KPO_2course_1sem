.586
.model flat,stdcall
includelib kernel32.lib

ExitProcess PROTO : DWORD

.stack 4096
.data

; Примеры литералов
charVar_0 DB 'A'
charVar_1 DB '7'
charVar_2 DB 0Ah
charVar_3 DB 00h
charVar_4 DB 7Fh

.code
main PROC
    mov al, charVar_0
    push 0
    CALL ExitProcess
main ENDP
end main
