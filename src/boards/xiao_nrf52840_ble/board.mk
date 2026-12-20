MCU_SUB_VARIANT = nrf52840
SD_VERSION = 7.3.0
CFLAGS += -DDEVICE_NAME='"XIAO_DFU"'
CFLAGS += -DGDFU_BOARD_ID=6

# GFSK radio: GFSK_DFU_REPEATER=1 (receiver, profile compiled in) or GFSK_DFU_COMPANION=1 (sender, profile chosen at runtime).
ifeq ($(GFSK_DFU_REPEATER),1)
CFLAGS += -DGFSK_DFU_REPEATER=1
endif
ifeq ($(GFSK_DFU_COMPANION),1)
CFLAGS += -DGFSK_DFU_COMPANION=1
endif

# Ships a Companion Bootloader image (xiao_nrf52840_ble_companion-<version>) in CI releases.
# No user button: the application (MeshCore `start ota`) starts it.
GDFU_PROXY_BOARD = 1
