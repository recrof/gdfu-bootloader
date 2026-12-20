/*
 * The MIT License (MIT)
 *
 * Permission is hereby granted, free of charge, to any person obtaining a copy
 * of this software and associated documentation files (the "Software"), to deal
 * in the Software without restriction, including without limitation the rights
 * to use, copy, modify, merge, publish, distribute, sublicense, and/or sell
 * copies of the Software, and to permit persons to whom the Software is
 * furnished to do so, subject to the following conditions:
 *
 * The above copyright notice and this permission notice shall be included in
 * all copies or substantial portions of the Software.
 *
 * THE SOFTWARE IS PROVIDED "AS IS", WITHOUT WARRANTY OF ANY KIND, EXPRESS OR
 * IMPLIED, INCLUDING BUT NOT LIMITED TO THE WARRANTIES OF MERCHANTABILITY,
 * FITNESS FOR A PARTICULAR PURPOSE AND NONINFRINGEMENT. IN NO EVENT SHALL THE
 * AUTHORS OR COPYRIGHT HOLDERS BE LIABLE FOR ANY CLAIM, DAMAGES OR OTHER
 * LIABILITY, WHETHER IN AN ACTION OF CONTRACT, TORT OR OTHERWISE, ARISING FROM,
 * OUT OF OR IN CONNECTION WITH THE SOFTWARE OR THE USE OR OTHER DEALINGS IN
 * THE SOFTWARE.
 */

#ifndef _THINKNODE_M1_H
#define _THINKNODE_M1_H

#define _PINNUM(port, pin)    ((port)*32 + (pin))

/*------------------------------------------------------------------*/
/* LED
 *------------------------------------------------------------------*/
#define LEDS_NUMBER       1
#define LED_PRIMARY_PIN   _PINNUM(0, 14)  // Blue LED
#define LED_STATE_ON      0

/*------------------------------------------------------------------*/
/* BUTTON
 *------------------------------------------------------------------*/
#define BUTTONS_NUMBER    2
// #define BUTTON_1          _PINNUM(1, 7)   // Function button (TBN)
#define BUTTON_1          _PINNUM(1, 10)  // Hold page turn to enter OTA DFU mode.
#define BUTTON_2          _PINNUM(1, 10)  // Page Turn button
#define BUTTON_PULL       NRF_GPIO_PIN_PULLUP

//--------------------------------------------------------------------+
// BLE OTA
//--------------------------------------------------------------------+
#define BLEDIS_MANUFACTURER  "ELECROW"
#define BLEDIS_MODEL         "ThinkNodeM1"

//--------------------------------------------------------------------+
// USB
//--------------------------------------------------------------------+
#define USB_DESC_VID           0x239A
#define USB_DESC_UF2_PID       0x00DA
#define USB_DESC_CDC_ONLY_PID  0x00DA

#define UF2_PRODUCT_NAME  "ELECROW ThinkNodeM1"
#define UF2_VOLUME_LABEL  "ThinkNodeM1"
#define UF2_BOARD_ID      "nRF52840-ThinkNodeM1-v1"
#define UF2_INDEX_URL     "https://www.elecrow.com"

//--------------------------------------------------------------------+
// Radio (SX1262) GFSK DFU configuration, pins from the MeshCore variant, not hardware-validated
// Same wiring as the T-Echo: DIO2 RF switch, DIO3 TCXO 1.8 V; P0.12 3V3 rail, P0.21 TCXO supply
//--------------------------------------------------------------------+
#define SX1262_SPI_INSTANCE   2
#define SX1262_CS_PIN         _PINNUM(0, 24)
#define SX1262_RESET_PIN      _PINNUM(0, 25)
#define SX1262_BUSY_PIN       _PINNUM(0, 17)
#define SX1262_DIO1_PIN       _PINNUM(0, 20)
#define SX1262_SCK_PIN        _PINNUM(0, 19)
#define SX1262_MOSI_PIN       _PINNUM(0, 22)
#define SX1262_MISO_PIN       _PINNUM(0, 23)
#define SX1262_POWER_EN_PIN   _PINNUM(1, 5)
#define SX1262_RAIL_EN_PIN    _PINNUM(0, 12)
#define SX1262_TCXO_EN_PIN    _PINNUM(0, 21)

#endif // _THINKNODE_M1_H