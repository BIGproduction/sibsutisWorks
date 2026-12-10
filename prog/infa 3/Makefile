all:
	gcc -S -O0 op1.c -o x86-linux.s
	x86_64-w64-mingw32-gcc -S -O0 op1.c -o x86-windows.s
	riscv64-linux-gnu-gcc -S -O0 op1.c -o riscv-linux.s
	
clean:
	rm -f *.s program_linux program_windows.exe program_riscv