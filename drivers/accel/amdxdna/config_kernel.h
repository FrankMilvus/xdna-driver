#ifndef AMDXDNA_CONFIG_KERNEL_H
#define AMDXDNA_CONFIG_KERNEL_H

#include <linux/slab.h>
#include <linux/mm.h>
#include <linux/iommu.h>

#define CONFIG_AMDXDNA_PCI 1
#undef CONFIG_AMDXDNA_OF

#ifndef DMA_BUF
#define DMA_BUF "DMA_BUF"
#endif

#ifndef iommu_domain_alloc
#define iommu_domain_alloc(bus) iommu_paging_domain_alloc(xdna->ddev.dev)
#endif

#define kzalloc_obj(obj) kzalloc(sizeof(obj), GFP_KERNEL)
#define kzalloc_objs(obj, count) kcalloc(count, sizeof(obj), GFP_KERNEL)
#define kvzalloc_objs(obj, count) kvcalloc(count, sizeof(obj), GFP_KERNEL)
#define kvmalloc_objs(obj, count) kvmalloc_array(count, sizeof(obj), GFP_KERNEL)
#define kmalloc_objs(obj, count) kmalloc_array(count, sizeof(obj), GFP_KERNEL)
#define kzalloc_flex(obj, flex_member, count) \
    kzalloc(struct_size(&(obj), flex_member, count), GFP_KERNEL)

#endif
