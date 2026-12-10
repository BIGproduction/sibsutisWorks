# Имя вашего исходного файла (судя по скриншоту VS Code, он называется op1.c)
SRC = op1.c

all:
	gcc -S -O0 $(SRC) -o x86-linux.s
	x86_64-w64-mingw32-gcc -S -O0 $(SRC) -o x86-windows.s
	riscv64-linux-gnu-gcc -S -O0 $(SRC) -o riscv-linux.s

# Дополнительная цель для компиляции в исполняемые файлы (если понадобится)
build:
	gcc $(SRC) -o program_linux
	x86_64-w64-mingw32-gcc $(SRC) -o program_windows.exe
	riscv64-linux-gnu-gcc $(SRC) -o program_riscv

# Очистка сгенерированных файлов
clean:
	rm -f *.s program_linux program_windows.exe program_riscv