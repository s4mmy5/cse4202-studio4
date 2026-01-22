# Studio 5: Loadable kernel modules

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
