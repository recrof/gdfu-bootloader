MCU_SUB_VARIANT = nrf52840
CFLAGS += -DDEVICE_NAME='"4631_DFU"'
CFLAGS += -DGDFU_BOARD_ID=5

# GFSK radio: GFSK_DFU_REPEATER=1 (receiver, profile compiled in) or GFSK_DFU_COMPANION=1 (sender, profile chosen at runtime).
ifeq ($(GFSK_DFU_REPEATER),1)
CFLAGS += -DGFSK_DFU_REPEATER=1
endif
ifeq ($(GFSK_DFU_COMPANION),1)
CFLAGS += -DGFSK_DFU_COMPANION=1
endif

# Ships a Companion Bootloader image (wiscore_rak4631_board_companion-<version>) in CI releases.
# No user button: the application (MeshCore `start ota`) starts it.
GDFU_PROXY_BOARD = 1
