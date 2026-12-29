#include "decompdecomp_sync_fd754d30a437d8533d6b.h"
#line 1 "func.c"
f64 func_80101E7C(f64, f64);

/* Parses a decimal string (optional sign, digits, fraction, exponent) into a double, like atof. */ f64 func_8010E690(u8 *str) {
    f64 __repair_pin_0 = 0.0;
    u8 *cursor;
    u16 ch;
    s32 intDigit;
    s32 nextCh;
    s32 expCh;
    s32 expDigit;
    f64 sign;
    f64 intPart;
    f64 fracPart;
    f64 fracScale;
    f64 expSign;
    f64 expValue;
    f64 powerOf10;

    cursor = str;
    sign = *(f64 *)0x13AAD8;
    fracScale = sign;
    fracPart = 0.0;
    ch = *cursor;
    if (ch == ' ') {
        do {
            cursor++;
        } while (*cursor == ' ');
        ch = *cursor;
    }
    if (ch == '-') {
        cursor++;
        sign = *(f64 *)0x13AAE0;
        ch = *cursor;
    }
    if (ch == '+') {
        cursor++;
    }
    intPart = 0.0;
    if ((u32)(*cursor - '0') < 10) {
        do {
            intDigit = *cursor;
            cursor++;
            intPart = (intPart * *(f64 *)0x13AAE8) + (f64)(intDigit - '0');
        } while ((u32)(*cursor - '0') < 10);
    }
    nextCh = *cursor;
    if (nextCh == '.') {
        cursor++;
        fracPart = 0.0;
        if ((u32)(*cursor - '0') < 10) {
            s32 fracDigit;
            do {
                fracScale *= *(f64 *)0x13AAF0;
                fracDigit = *cursor;
                cursor++;
                fracPart = (fracPart * *(f64 *)0x13AAF0) + (f64)(fracDigit - '0');
            } while ((u32)(*cursor - '0') < 10);
        }
        nextCh = *cursor;
    }
    if (!(nextCh != 'e' && nextCh != 'E')) {
        cursor++;
        expSign = *(f64 *)0x13AAF8;
        expCh = *cursor;
        if (expCh == '-') {
            cursor++;
            expSign = *(f64 *)0x13AB00;
            expCh = *cursor;
        }
        if (expCh == '+') {
            cursor++;
        }
        expValue = 0.0;
        if ((u32)(*cursor - '0') < 10) {
            do {
                expDigit = *cursor;
                cursor++;
                expValue = (expValue * *(f64 *)0x13AB08) + (f64)(expDigit - '0');
            } while ((u32)(*cursor - '0') < 10);
        }
        if (expValue < *(f64 *)0x13AB10) {
            powerOf10 = *(f64 *)0x13AB18;
            if (expValue != 0.0) {
                do {
                    powerOf10 *= *(f64 *)0x13AB20;
                    expValue -= *(f64 *)0x13AB18;
                } while (expValue != (__repair_pin_0 = 0.0));
            }
        } else {
            powerOf10 = func_80101E7C(*(f64 *)0x13AB28, expValue);
        }
        if (expSign < 0.0) {
            return (sign * (intPart + (fracPart / fracScale))) / powerOf10;
        }
        return sign * (intPart + (fracPart / fracScale)) * powerOf10;
    }
    return sign * (intPart + (fracPart / fracScale));
}

