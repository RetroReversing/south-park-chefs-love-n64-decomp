#include "common_local_source_1073741824577.h"

typedef char *va_list;
#define va_arg(AP, type) (((type *)((AP) = (char *)(((s32)(AP) + 3) & -4) + 4))[-1])
#define va_arg_double(AP) (((f64 *)((AP) = (char *)(((s32)(AP) + 7) & -8) + 8))[-1])

#define LONGDBL 0x01
#define LONGINT 0x02
#define QUADINT 0x04
#define SHORTINT 0x08
#define ALT 0x10
#define HEXPREFIX 0x20
#define LADJUST 0x40
#define ZEROPAD 0x80
#define PADSIZE 16
#define BUF 128
#define to_digit(c) ((c) - '0')
#define is_digit(c) ((u32)to_digit(c) <= 9)
#define to_char(n) ((n) + '0')

extern char D_800C04D0[PADSIZE];
extern char D_800C04E0[PADSIZE];
extern s32 formatFloatText(char *, f64, char, s32, s32);
extern char *findByteInBuffer(char *, s32, s32);
extern s32 stringLength(char *);

static inline void put(char **out, const char *str, s32 count) {
    s32 i;
    for (i = 0; i < count; i++) {
        **out = str[i];
        (*out)++;
    }
}
static inline void pad(char **out, s32 count, const char *with) {
    if (count > 0) {
        s32 n = count;
        while (n > PADSIZE) {
            put(out, with, PADSIZE);
            n -= PADSIZE;
        }
        put(out, with, n);
    }
}
static inline s32 signedArg(va_list *ap, s32 flags) {
    switch (flags & 0xF) {
    case LONGDBL:
    case LONGINT:
        return va_arg(*ap, s32);
    case QUADINT:
        return va_arg(*ap, s32);
    case SHORTINT:
        return (s16)va_arg(*ap, s32);
    default:
        return va_arg(*ap, s32);
    }
}
static inline u32 unsignedArg(va_list *ap, s32 flags) {
    switch (flags & 0xF) {
    case LONGDBL:
    case LONGINT:
        return va_arg(*ap, u32);
    case QUADINT:
        return va_arg(*ap, u32);
    case SHORTINT:
        return (u16)va_arg(*ap, s32);
    default:
        return va_arg(*ap, u32);
    }
}
static inline char *numberText(u32 val, char *endp, s32 base, s32 octzero, const char *xdigs) {
    char *cp = endp;
    s32 sval;

    switch (base) {
    case 10:
        if (val < 10) {
            *--cp = to_char(val);
            return cp;
        }
        if (val > 0x7FFFFFFF) {
            *--cp = to_char(val % 10);
            sval = val / 10;
        } else {
            sval = val;
        }
        do {
            *--cp = to_char(sval % 10);
            sval /= 10;
        } while (sval != 0);
        break;
    case 8:
        do {
            *--cp = to_char(val & 7);
            val >>= 3;
        } while (val);
        if (octzero && *cp != '0') *--cp = '0';
        break;
    case 16:
        do {
            *--cp = xdigs[val & 15];
            val >>= 4;
        } while (val);
        break;
    default:
        return NULL;
    }
    return cp;
}

/* printf-style formatter: writes the formatted text for format and its varargs into out, and returns the number of characters produced. */ s32 debugFormatText(char *out, const char *format, va_list ap) {
    char buf[BUF];
    char ox[2];
    char sign;
    char ch;
    char *cp;
    s32 n;
    s32 flags;
    s32 prec;
    s32 width;
    s32 dprec;
    s32 base;
    s32 size;
    s32 realsz;
    u32 ulval = 0;
    u32 uqval = 0;
    const char *xdigs = NULL;
    const char *fmt = format;
    s32 ret = 0;

    for (;;) {
        for (cp = (char *)fmt; (ch = *fmt) != '\0' && ch != '%'; fmt++) {
        }
        if ((n = fmt - cp) != 0) {
            put(&out, cp, n);
            ret += n;
        }
        if (ch == '\0') goto done;
        fmt++;
        flags = 0;
        dprec = 0;
        width = 0;
        prec = -1;
        sign = '\0';
    rflag:
        ch = *fmt++;
    reswitch:
        switch (ch) {
        case ' ':
            if (!sign) sign = ' ';
            goto rflag;
        case '#':
            flags |= ALT;
            goto rflag;
        case '*':
            if ((width = va_arg(ap, s32)) >= 0) goto rflag;
            width = -width;
        case '-':
            flags |= LADJUST;
            goto rflag;
        case '+':
            sign = '+';
            goto rflag;
        case '.':
            if ((ch = *fmt++) == '*') {
                prec = va_arg(ap, s32);
                if (prec < 0) prec = -1;
                goto rflag;
            }
            n = 0;
            while (is_digit(ch)) {
                n = 10 * n + to_digit(ch);
                ch = *fmt++;
            }
            prec = n < 0 ? -1 : n;
            goto reswitch;
        case '0':
            flags |= ZEROPAD;
            goto rflag;
        case '1': case '2': case '3': case '4': case '5': case '6': case '7': case '8': case '9':
            n = 0;
            do {
                n = 10 * n + to_digit(ch);
                ch = *fmt++;
            } while (is_digit(ch));
            width = n;
            goto reswitch;
        case 'L':
            flags |= LONGDBL;
            goto rflag;
        case 'h':
            flags |= SHORTINT;
            goto rflag;
        case 'l':
            flags |= LONGINT;
            goto rflag;
        case 'q':
            flags |= QUADINT;
            goto rflag;
        case 'c':
            *(cp = buf) = va_arg(ap, s32);
            size = 1;
            sign = '\0';
            break;
        case 'D':
            flags |= LONGINT;
        case 'd':
        case 'i':
            if (flags & QUADINT) {
                uqval = va_arg(ap, s32);
                if ((s32)uqval < 0) {
                    uqval = -uqval;
                    sign = '-';
                }
            } else {
                ulval = signedArg(&ap, flags);
                if ((s32)ulval < 0) {
                    ulval = -ulval;
                    sign = '-';
                }
            }
            base = 10;
            goto number;
        case 'g':
        case 'G':
            if (prec == 0) prec = 1;
        case 'e':
        case 'E':
        case 'f': {
            f64 value;
            s32 i;

            if (sign == '+') {
                put(&out, &sign, 1);
                width--;
                ret++;
            }
            if (prec == -1) prec = 6;
            if (flags & LONGDBL) value = va_arg_double(ap);
            else value = va_arg_double(ap);
            if (flags & LADJUST) width = -width;
            size = formatFloatText(buf, value, ch, width, prec);
            if (flags & ZEROPAD) {
                for (i = 0; buf[i] == ' '; i++) buf[i] = '0';
            }
            put(&out, buf, size);
            if (flags & LADJUST) pad(&out, -width - size, D_800C04D0);
            ret += width > size ? width : size;
            continue;
        }
        case 'n':
            if (flags & QUADINT) *va_arg(ap, s32 *) = ret;
            else if (flags & LONGINT) *va_arg(ap, s32 *) = ret;
            else if (flags & SHORTINT) *va_arg(ap, s16 *) = ret;
            else *va_arg(ap, s32 *) = ret;
            continue;
        case 'o':
            if (flags & QUADINT) uqval = va_arg(ap, u32);
            else ulval = unsignedArg(&ap, flags);
            base = 8;
            goto nosign;
        case 'p':
            ulval = va_arg(ap, u32);
            base = 16;
            xdigs = "0123456789abcdef";
            flags &= ~QUADINT;
            ch = 'x';
            if (prec < 0) prec = 8;
            goto nosign;
        case 's':
            cp = va_arg(ap, char *);
            if (prec >= 0) {
                char *p = findByteInBuffer(cp, 0, prec);
                if (p != NULL) {
                    size = p - cp;
                    if (size > prec) size = prec;
                } else {
                    size = prec;
                }
            } else {
                size = stringLength(cp);
            }
            sign = '\0';
            break;
        case 'U':
            flags |= LONGINT;
        case 'u':
            if (flags & QUADINT) uqval = va_arg(ap, u32);
            else ulval = unsignedArg(&ap, flags);
            base = 10;
            goto nosign;
        case 'X':
            xdigs = "0123456789ABCDEF";
            goto hex;
        case 'x':
            xdigs = "0123456789abcdef";
        hex:
            if (flags & QUADINT) uqval = va_arg(ap, u32);
            else ulval = unsignedArg(&ap, flags);
            base = 16;
            if (flags & ALT && (flags & QUADINT ? uqval != 0 : ulval != 0)) flags |= HEXPREFIX;
        nosign:
            sign = '\0';
        number:
            if ((dprec = prec) >= 0) flags &= ~ZEROPAD;
            cp = buf + BUF;
            if (flags & QUADINT) {
                if (uqval != 0 || prec != 0) cp = numberText(uqval, cp, base, flags & ALT, xdigs);
            } else {
                if (ulval != 0 || prec != 0) cp = numberText(ulval, cp, base, flags & ALT, xdigs);
            }
            size = buf + BUF - cp;
            break;
        default:
            if (ch == '\0') goto done;
            cp = buf;
            *cp = ch;
            size = 1;
            sign = '\0';
            break;
        }
        realsz = dprec > size ? dprec : size;
        if (sign) realsz++;
        else if (flags & HEXPREFIX) realsz += 2;
        if ((flags & (LADJUST | ZEROPAD)) == 0) pad(&out, width - realsz, D_800C04D0);
        if (sign) {
            put(&out, &sign, 1);
        } else if (flags & HEXPREFIX) {
            ox[0] = '0';
            ox[1] = ch;
            put(&out, ox, 2);
        }
        if ((flags & (LADJUST | ZEROPAD)) == ZEROPAD) pad(&out, width - realsz, D_800C04E0);
        pad(&out, dprec - size, D_800C04E0);
        put(&out, cp, size);
        if (flags & LADJUST) pad(&out, width - realsz, D_800C04D0);
        ret += width > realsz ? width : realsz;
    }
done:
    put(&out, "", 1);
    return ret;
}
