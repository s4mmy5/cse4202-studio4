# Studio 5: Loadable kernel modules

## Main Exercices
1. Contributors:
   - Jonathan Rodriguez Gomez

2. Compiling kernel module:

The make commmand had not output but here is the directory (showing simple_module.ko) after running it:
```
root@7b03dab8bbd9:/build/cse4202-studio4/modules# make -j20 -C $LINUX_SRC ARCH=arm CROSS_COMPILE=arm-linux-gnueabihf- KCFLAGS="-march=armv7-a" M=$PWD modules
root@7b03dab8bbd9:/build/cse4202-studio4/modules# ls -alh
total 112K
drwxr-xr-x 2 root root 4.0K Jan 20 18:34 .
drwxr-xr-x 4 root root 4.0K Jan 20 17:16 ..
-rw-r--r-- 1 root root  224 Jan 20 18:34 .Module.symvers.cmd
-rw-r--r-- 1 root root  182 Jan 20 18:34 .modules.order.cmd
-rw-r--r-- 1 root root  280 Jan 20 18:34 .simple_module.ko.cmd
-rw-r--r-- 1 root root  172 Jan 20 18:34 .simple_module.mod.cmd
-rw-r--r-- 1 root root  27K Jan 20 18:34 .simple_module.mod.o.cmd
-rw-r--r-- 1 root root  26K Jan 20 18:34 .simple_module.o.cmd
-rw-r--r-- 1 root root   25 Jan 20 18:34 Makefile
-rw-r--r-- 1 root root    0 Jan 20 18:34 Module.symvers
-rw-r--r-- 1 root root   48 Jan 20 18:34 modules.order
-rw-r--r-- 1 root root  786 Jan 20 18:33 simple_module.c
-rw-r--r-- 1 root root 3.6K Jan 20 18:34 simple_module.ko
-rw-r--r-- 1 root root   48 Jan 20 18:34 simple_module.mod
-rw-r--r-- 1 root root  774 Jan 20 18:34 simple_module.mod.c
-rw-r--r-- 1 root root 2.4K Jan 20 18:34 simple_module.mod.o
-rw-r--r-- 1 root root 2.5K Jan 20 18:34 simple_module.o
root@7b03dab8bbd9:/build/cse4202-studio4/modules#
```

3. Loading kernel module:

```
[  408.240762] simple_module: loading out-of-tree module taints kernel.
[  408.241209] simple module initialized
```

4. Verifying kernel module:

```
root@mikey:/home/sammy# lsmod
Module                  Size  Used by
simple_module          16384  0
rfcomm                 49152  4
cmac                   16384  3
algif_hash             16384  1
aes_arm_bs             24576  2
crypto_simd            16384  1 aes_arm_bs
cryptd                 24576  2 crypto_simd
algif_skcipher         16384  1
af_alg                 28672  6 algif_hash,algif_skcipher
bnep                   20480  2
hci_uart               40960  1
btbcm                  16384  1 hci_uart
bluetooth             417792  31 hci_uart,bnep,btbcm,rfcomm
ecdh_generic           16384  2 bluetooth
ecc                    36864  1 ecdh_generic
8021q                  32768  0
garp                   16384  1 8021q
stp                    16384  1 garp
llc                    16384  2 garp,stp
brcmfmac              323584  0
brcmutil               24576  1 brcmfmac
sha256_generic         16384  0
cfg80211              798720  1 brcmfmac
v3d                    77824  0
gpu_sched              40960  1 v3d
rfkill                 28672  6 bluetooth,cfg80211
raspberrypi_hwmon      16384  0
bcm2835_codec          40960  0
vc4                   245760  0
bcm2835_v4l2           45056  0
bcm2835_isp            32768  0
snd_bcm2835            24576  1
v4l2_mem2mem           36864  1 bcm2835_codec
bcm2835_mmal_vchiq     28672  3 bcm2835_isp,bcm2835_codec,bcm2835_v4l2
videobuf2_vmalloc      16384  1 bcm2835_v4l2
cec                    49152  1 vc4
videobuf2_dma_contig    20480  2 bcm2835_isp,bcm2835_codec
videobuf2_memops       16384  2 videobuf2_dma_contig,videobuf2_vmalloc
videobuf2_v4l2         32768  4 bcm2835_isp,bcm2835_codec,bcm2835_v4l2,v4l2_mem2mem
videobuf2_common       61440  5 bcm2835_isp,bcm2835_codec,bcm2835_v4l2,v4l2_mem2mem,videobuf2_v4l2
drm_kms_helper        241664  1 vc4
i2c_brcmstb            16384  0
videodev              253952  6 bcm2835_isp,bcm2835_codec,videobuf2_common,bcm2835_v4l2,v4l2_mem2mem,videobuf2_v4l2
mc                     45056  6 bcm2835_isp,bcm2835_codec,videobuf2_common,videodev,v4l2_mem2mem,videobuf2_v4l2
vc_sm_cma              32768  2 bcm2835_isp,bcm2835_mmal_vchiq
snd_soc_core          229376  1 vc4
snd_compress           20480  1 snd_soc_core
snd_pcm_dmaengine      16384  1 snd_soc_core
snd_pcm               110592  5 snd_compress,vc4,snd_pcm_dmaengine,snd_bcm2835,snd_soc_core
snd_timer              32768  1 snd_pcm
rpivid_mem             16384  0
snd                    77824  7 snd_compress,snd_timer,snd_bcm2835,snd_soc_core,snd_pcm
syscopyarea            16384  1 drm_kms_helper
sysfillrect            16384  1 drm_kms_helper
sysimgblt              16384  1 drm_kms_helper
fb_sys_fops            16384  1 drm_kms_helper
uio_pdrv_genirq        16384  0
uio                    20480  1 uio_pdrv_genirq
nvmem_rmem             16384  0
i2c_dev                20480  0
drm                   528384  4 v3d,vc4,gpu_sched,drm_kms_helper
fuse                  122880  1
drm_panel_orientation_quirks    16384  1 drm
backlight              20480  1 drm
ip_tables              28672  0
x_tables               32768  1 ip_tables
ipv6                  503808  44
```

5. Removing Kernel module:

dmesg output:
```
[  642.809965] simple module is being unloaded
```

lsmod output:
```
root@mikey:/home/sammy# lsmod
Module                  Size  Used by
rfcomm                 49152  4
cmac                   16384  3
algif_hash             16384  1
aes_arm_bs             24576  2
crypto_simd            16384  1 aes_arm_bs
cryptd                 24576  2 crypto_simd
algif_skcipher         16384  1
af_alg                 28672  6 algif_hash,algif_skcipher
bnep                   20480  2
hci_uart               40960  1
btbcm                  16384  1 hci_uart
bluetooth             417792  31 hci_uart,bnep,btbcm,rfcomm
ecdh_generic           16384  2 bluetooth
ecc                    36864  1 ecdh_generic
8021q                  32768  0
garp                   16384  1 8021q
stp                    16384  1 garp
llc                    16384  2 garp,stp
brcmfmac              323584  0
brcmutil               24576  1 brcmfmac
sha256_generic         16384  0
cfg80211              798720  1 brcmfmac
v3d                    77824  0
gpu_sched              40960  1 v3d
rfkill                 28672  6 bluetooth,cfg80211
raspberrypi_hwmon      16384  0
bcm2835_codec          40960  0
vc4                   245760  0
bcm2835_v4l2           45056  0
bcm2835_isp            32768  0
snd_bcm2835            24576  1
v4l2_mem2mem           36864  1 bcm2835_codec
bcm2835_mmal_vchiq     28672  3 bcm2835_isp,bcm2835_codec,bcm2835_v4l2
videobuf2_vmalloc      16384  1 bcm2835_v4l2
cec                    49152  1 vc4
videobuf2_dma_contig    20480  2 bcm2835_isp,bcm2835_codec
videobuf2_memops       16384  2 videobuf2_dma_contig,videobuf2_vmalloc
videobuf2_v4l2         32768  4 bcm2835_isp,bcm2835_codec,bcm2835_v4l2,v4l2_mem2mem
videobuf2_common       61440  5 bcm2835_isp,bcm2835_codec,bcm2835_v4l2,v4l2_mem2mem,videobuf2_v4l2
drm_kms_helper        241664  1 vc4
i2c_brcmstb            16384  0
videodev              253952  6 bcm2835_isp,bcm2835_codec,videobuf2_common,bcm2835_v4l2,v4l2_mem2mem,videobuf2_v4l2
mc                     45056  6 bcm2835_isp,bcm2835_codec,videobuf2_common,videodev,v4l2_mem2mem,videobuf2_v4l2
vc_sm_cma              32768  2 bcm2835_isp,bcm2835_mmal_vchiq
snd_soc_core          229376  1 vc4
snd_compress           20480  1 snd_soc_core
snd_pcm_dmaengine      16384  1 snd_soc_core
snd_pcm               110592  5 snd_compress,vc4,snd_pcm_dmaengine,snd_bcm2835,snd_soc_core
snd_timer              32768  1 snd_pcm
rpivid_mem             16384  0
snd                    77824  7 snd_compress,snd_timer,snd_bcm2835,snd_soc_core,snd_pcm
syscopyarea            16384  1 drm_kms_helper
sysfillrect            16384  1 drm_kms_helper
sysimgblt              16384  1 drm_kms_helper
fb_sys_fops            16384  1 drm_kms_helper
uio_pdrv_genirq        16384  0
uio                    20480  1 uio_pdrv_genirq
nvmem_rmem             16384  0
i2c_dev                20480  0
drm                   528384  4 v3d,vc4,gpu_sched,drm_kms_helper
fuse                  122880  1
drm_panel_orientation_quirks    16384  1 drm
backlight              20480  1 drm
ip_tables              28672  0
x_tables               32768  1 ip_tables
ipv6                  503808  44
```

6. Jiffies module:

   - system log output:
```
[ 1229.052640] jiffies module initialized: 92906
[ 1232.725677] jiffies module is being unloaded: 93273
```

367 ticks occured between the init and exit messages.

## Enrichment modules

7. simple_module.ko when init returns -EINVAL:
```
root@mikey:/home/sammy# insmod simple_module.ko 
insmod: ERROR: could not insert module simple_module.ko: Invalid parameters
```

8. kallsyms EXPORTED_SYMBOLS:

there are too many symbols so here is a few of them:
```
c0ebe9dc r __ksymtab___blkdev_issue_zeroout
c0ebe9e8 r __ksymtab___block_write_begin
c0ebe9f4 r __ksymtab___block_write_full_page
c0ebea00 r __ksymtab___blockdev_direct_IO
c0ebea0c r __ksymtab___bread_gfp
c0ebea18 r __ksymtab___breadahead
c0ebea24 r __ksymtab___breadahead_gfp
c0ebea30 r __ksymtab___break_lease
c0ebea3c r __ksymtab___brelse
c0ebea48 r __ksymtab___bswapdi2
c0ebea54 r __ksymtab___bswapsi2
c0ebea60 r __ksymtab___cancel_dirty_page
c0ebea6c r __ksymtab___cap_empty_set
c0ebea78 r __ksymtab___cgroup_bpf_run_filter_sk
c0ebea84 r __ksymtab___cgroup_bpf_run_filter_skb
c0ebea90 r __ksymtab___cgroup_bpf_run_filter_sock_addr
c0ebea9c r __ksymtab___cgroup_bpf_run_filter_sock_ops
c0ebeaa8 r __ksymtab___check_sticky
c0ebeab4 r __ksymtab___cleancache_get_page
c0ebeac0 r __ksymtab___cleancache_init_fs
c0ebeacc r __ksymtab___cleancache_init_shared_fs
c0ebead8 r __ksymtab___cleancache_invalidate_fs
c0ebeae4 r __ksymtab___cleancache_invalidate_inode
c0ebeaf0 r __ksymtab___cleancache_invalidate_page
c0ebeafc r __ksymtab___cleancache_put_page
c0ebeb08 r __ksymtab___close_fd
c0ebeb14 r __ksymtab___clzdi2
c0ebeb20 r __ksymtab___clzsi2
c0ebeb2c r __ksymtab___cond_resched_lock
c0ebeb38 r __ksymtab___cpu_active_mask
c0ebeb44 r __ksymtab___cpu_online_mask
c0ebeb50 r __ksymtab___cpu_possible_mask
c0ebeb5c r __ksymtab___cpu_present_mask
c0ebeb68 r __ksymtab___cpuhp_remove_state
c0ebeb74 r __ksymtab___cpuhp_remove_state_cpuslocked
c0ebeb80 r __ksymtab___cpuhp_setup_state
```

Here is an example of the EXPORT_SYMBOL macro:
```
const struct mem_type *get_mem_type(unsigned int type)
{
	return type < ARRAY_SIZE(mem_types) ? &mem_types[type] : NULL;
}
EXPORT_SYMBOL(get_mem_type);
```

9.  Kernel module ccnt benchmark:
```
Clock Cycle 1: 4085990658
Clock Cycle 2: 4085990723
Function call delta: 65
```

For comparison the syscall implementation took 626 cycles. Of course it would take more testing reach a conclusive observation but for now the kernel module implementation is one order of magnitute faster. This is because we are not incurring all the overhead of going through the syscall handler.
