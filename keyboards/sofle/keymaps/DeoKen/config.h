#pragma once


/* Select hand configuration */
///https://thomasbaart.nl/2018/12/01/reducing-firmware-size-in-qmk/
#define EE_HANDS

#define RP2040_FLASH_GD25Q64CS
#define RP2040_BOOTLOADER_DOUBLE_TAP_RESET_LED D5
#define CUSTOM_FONT

#define CUSTOM_LAYER_READ //if you remove this it causes issues - needs better guarding

#define QUICK_TAP_TERM 0
#ifdef TAPPING_TERM
    #undef TAPPING_TERM
    #define TAPPING_TERM 200
#endif
#define ENCODER_DIRECTION_FLIP
#define NKRO_DEFAULT_ON true

/* ws2812 RGB LED data pin.
 * The keyboard default is D3 (see keyboards/sofle/info.json) and is correct for
 * the OLED build. Only move it to D4 if you fit a nice!view instead of an OLED
 * (per 42keebs the original pin is needed for nice!view support). */
// #define WS2812_DI_PIN D4

#ifdef RGB_MATRIX_ENABLE
    /* LED count (72) and split layout ({36,36}) come from info.json, so they are
     * not redefined here. */
#   define RGB_MATRIX_KEYPRESSES            // required so reactive effects respond to key presses
#   define RGB_MATRIX_SLEEP                 // turn off effects when the host suspends
#   define RGB_MATRIX_FRAMEBUFFER_EFFECTS
#   define RGB_MATRIX_MAXIMUM_BRIGHTNESS 150 // limits max brightness; higher can crash the controller

    // Keys react to presses; underglow is overridden per-layer in keymap.c.
#   define RGB_MATRIX_DEFAULT_MODE RGB_MATRIX_SOLID_REACTIVE_SIMPLE

#   define RGB_MATRIX_HUE_STEP 8
#   define RGB_MATRIX_SAT_STEP 8
#   define RGB_MATRIX_VAL_STEP 8
#   define RGB_MATRIX_SPD_STEP 10
#endif

#define OLED_TIMEOUT 3600000
#define OLED_SCROLL_TIMEOUT 30000
