.586
.MODEL flat, stdcall
includelib kernel32.lib
ExitProcess PROTO :DWORD

.STACK 4096

.DATA

myBytes   BYTE 10h, 20h, 30h, 40h
myWords   WORD 8Ah, 3Bh, 44h, 5Fh, 99h
myDoubles DWORD 1, 2, 3, 4, 5, 6
myPointer DWORD myDoubles

myArray   DWORD  5, 7, -3, 2, 4, 0   

resAX WORD ?
resBX WORD ?
sumRes DWORD ?     
zeroFlag DWORD ?   

.CODE
main PROC

    mov ESI, OFFSET myWords   
    mov AX, [ESI + 0]        
    mov BX, [ESI + 2]      

    mov resAX, AX
    mov resBX, BX


    xor eax, eax                
    mov ebx, 1                 
    mov ecx, LENGTHOF myArray   
    mov esi, OFFSET myArray     

sum_loop:
    mov edx, [esi]             
    add eax, edx              
    cmp edx, 0                 
    jne not_zero
    mov ebx, 0                 
not_zero:
    add esi, TYPE myArray      
    loop sum_loop


    mov sumRes, eax
    mov zeroFlag, ebx

    push 0
    call ExitProcess
main ENDP
END main
