obj-m += hello-4.o

KDIR := /workspace/kernel/linux-6.6.164		# 指定kernel原始碼的路徑
PWD := $(shell pwd)							# 將terminal當前路徑存入PWD變數中

# 告訴make去哪裡找kernel，並使用此kernel原始碼下的makefile來編譯module，module的路徑為PWD，並指定架構為arm64
all:
	$(MAKE) -C $(KDIR) M=$(PWD) ARCH=arm64 modules		

# 告訴make去哪裡找kernel，並使用此kernel原始碼下的makefile來清除module，module的路徑為PWD，並指定架構為arm64
clean:
	$(MAKE) -C $(KDIR) M=$(PWD) ARCH=arm64 clean
	