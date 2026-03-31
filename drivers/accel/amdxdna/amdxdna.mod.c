#include <linux/module.h>
#include <linux/export-internal.h>
#include <linux/compiler.h>

MODULE_INFO(name, KBUILD_MODNAME);

__visible struct module __this_module
__section(".gnu.linkonce.this_module") = {
	.name = KBUILD_MODNAME,
	.init = init_module,
#ifdef CONFIG_MODULE_UNLOAD
	.exit = cleanup_module,
#endif
	.arch = MODULE_ARCH_INIT,
};


MODULE_INFO(depends, "gpu-sched");

MODULE_ALIAS("pci:v00001022d00001502sv*sd*bc*sc*i*");
MODULE_ALIAS("pci:v00001022d000017F0sv*sd*bc*sc*i*");
MODULE_ALIAS("pci:v00001022d000017F2sv*sd*bc*sc*i*");
MODULE_ALIAS("pci:v00001022d00001B0Bsv*sd*bc*sc*i*");

MODULE_INFO(srcversion, "CB1F2EED0D3D7C39B7FFCA9");
