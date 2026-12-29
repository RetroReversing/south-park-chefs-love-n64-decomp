#include "decompdecomp_sync_fd754d30a437d8533d6b.h"
#line 1 "func.c"
u32 readRomWord(u32);
u8 readRomByteAt(u32);

/* Copies len bytes from cartridge ROM at romAddr into dest, reading through the PI bus a word at a time once aligned. */
void func_80108C60(u32 romAddr, u8 *dest, u32 len) {
    u32 word;

    while (len != 0 && (romAddr & 3)) {
        *dest++ = readRomByteAt(romAddr++);
        len--;
    }
    while (len >= 4) {
        word = readRomWord(romAddr);
        *dest++ = word >> 24;
        *dest++ = word >> 16;
        *dest++ = word >> 8;
        *dest++ = word;
        romAddr += 4;
        len -= 4;
    }
    while (len != 0) {
        *dest++ = readRomByteAt(romAddr++);
        len--;
    }
}
