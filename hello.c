#include<linux/init.h>
#include<linux/module.h>
#include<linux/kernel.h>
static int __init payload_init(void)
{
   printk(KERN_INFO "Kernel module loaded for payload fragementation analysis\n");
   return 0;
}
static void __exit payload_exit(void)
{
printk(KERN_INFO "Kernel module removed after payload fragmentation testing\n");
}
module_init(payload_init);
module_exit(payload_exit);
MODULE_LICENSE("GPL");
MODULE_AUTHOR("Sowmya S");
MODULE_DESCRIPTION("Kernel Module for payload Fragmentation in Network/Host Security");
