/******************************************************************************
*
* enable_ccnt.c
*
* This Linux kernel module, when loaded,
* enables the ARM Cortex-A53 cycle counter,
* and makes it accessible from userspace,
* on every core of the CPU.
*
* Written October 9, 2020 by Marion Sudvarg
*
******************************************************************************/

#include <linux/init.h>
#include <linux/module.h>
#include <linux/kernel.h>
#include <linux/types.h>
#include <asm/perfmon.h>

static bool cycles_64_bit = 1;
static bool count_every_64 = 0;

static void enable_ccnt(void *info) {
        pmccntr_enable_once_user(cycles_64_bit, count_every_64);
}

static int enable_ccnt_init(void) {

        uint64_t c1;

        on_each_cpu(enable_ccnt,NULL,0);

        c1 = pmccntr_get();

        printk (KERN_INFO "Cycle Counter Enabled\n");
        printk (KERN_INFO "Cycle Count: %llu\n", c1);

        return 0;
}

static void enable_ccnt_exit(void) {
}

module_init(enable_ccnt_init);
module_exit(enable_ccnt_exit);

MODULE_LICENSE("GPL v2");
MODULE_AUTHOR("Marion Sudvarg");
MODULE_DESCRIPTION("Enable ARM Cortex-A53 Cycle Counter Access from Userspace");
