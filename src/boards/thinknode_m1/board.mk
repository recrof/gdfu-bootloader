MCU_SUB_VARIANT = nrf52840
CFLAGS += -DDEVICE_NAME='"TNM1_DFU"'

# GFSK radio: Companion Bootloader only (GFSK_DFU_COMPANION=1, profile chosen at runtime); no repeater build.
ifeq ($(GFSK_DFU_COMPANION),1)
CFLAGS += -DGFSK_DFU_COMPANION=1
endif
# Ships a Companion Bootloader image (thinknode_m1_companion-<version>) in CI releases.
GDFU_PROXY_BOARD = 1
