.586
.model flat,stdcall
includelib kernel32.lib

ExitProcess PROTO : DWORD

.stack 4096
.data

; Data type: char, raw=0x41
charVar_0 DB 'A'
; Data type: char, raw=0x37
charVar_1 DB '7'
; Data type: char, raw=0x0A
charVar_2 DB 00Ah
; Data type: char, raw=0x00
charVar_3 DB 000h
; Data type: char, raw=0x7F
charVar_4 DB 07Fh

.code
main PROC
    push 0
    CALL ExitProcess
main ENDP
end main
