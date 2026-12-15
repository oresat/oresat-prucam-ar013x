obj-m += prucam.o
prucam-objs := prucam_main.o cam_gpio.o cam_i2c.o ar013x_sysfs.o
mod_name=prucam.ko
ccflags-y := -Wall -Wextra

KDIR ?= /lib/modules/`uname -r`/build
PWD ?= `pwd`

all: module

module:
	make -C $(KDIR) M=$(PWD) KCFLAGS=-DPRUCAM_NO_DEBUG modules

debug:
	make -C $(KDIR) M=$(PWD) modules

clean:
	@make -C $(KDIR) M=$(PWD) clean
