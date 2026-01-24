/* jiffies_module.c - Prints the value of the jiffies variable at load and unload.
 */

#include <linux/init.h>
#include <linux/module.h>
#include <linux/kernel.h>

/* init function - logs that initialization happened, returns success */
static int
jiffies_init(void)
{
    printk(KERN_ALERT "jiffies module initialized: %ld\n", jiffies);
    return 0;
}

/* exit function - logs that the module is being removed */
static void
jiffies_exit(void)
{
    printk(KERN_ALERT "jiffies module is being unloaded: %ld\n", jiffies);
}

module_init(jiffies_init);
module_exit(jiffies_exit);

MODULE_LICENSE ("GPL");
MODULE_AUTHOR ("Jonathan Rodriguez Gomez");
MODULE_DESCRIPTION ("Jiffies Counter Module");
