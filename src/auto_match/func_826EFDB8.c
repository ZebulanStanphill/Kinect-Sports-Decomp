#include <string.h>

typedef struct Spec_826EFDB8 {
    unsigned int precision : 5; /* 0x10 */
    unsigned int width : 5;
    unsigned int unused10 : 22;
    signed char fill : 7;       /* 0x14 */
    unsigned char unused14 : 1;
    unsigned char unused15 : 7; /* 0x15 */
    unsigned char showSign : 1;
    unsigned char upper : 1;    /* 0x16 */
    unsigned char space : 1;
    unsigned char left : 1;
    unsigned char prefix : 1;
    unsigned char unused16 : 4;
    unsigned char pad17;
    char *cursor;               /* 0x18 */
    unsigned int base : 5;      /* 0x1C */
    unsigned int unused1C : 27;
} Spec_826EFDB8;

typedef struct IntFormatter_826EFDB8 {
    char pad0[0x8];
    unsigned char done;         /* 0x08 */
    char pad9[0x10 - 0x9];
    Spec_826EFDB8 spec;         /* 0x10 */
    unsigned char isSigned : 1; /* 0x20 */
    unsigned char isLong : 1;
    unsigned char unused20 : 6;
    char pad21[0x28 - 0x21];
    __int64 value;              /* 0x28 */
    char buffer[0x1C];          /* 0x30 */
    char bufferEnd[1];          /* 0x4C */
} IntFormatter_826EFDB8;

extern void fn_826EF340(Spec_826EFDB8 *spec, char *buffer, unsigned __int64 value, int digits,
                        unsigned int base);
extern void fn_826EF410(Spec_826EFDB8 *spec, char *buffer, unsigned int value, int digits,
                        unsigned int base);
extern void fn_826EF508(IntFormatter_826EFDB8 *self, int negative);

void fn_826EFDB8(IntFormatter_826EFDB8 *self)
{
    Spec_826EFDB8 *spec;
    unsigned int len;
    unsigned int i;

    if (self->done)
        return;

    spec = &self->spec;
    if (spec->precision != 0 || self->value != 0) {
        if (self->isLong) {
            __int64 value = self->value;
            __int64 sign = value >> 63;
            fn_826EF340(spec, self->buffer, (value ^ sign) - sign, 1, self->spec.base);
        } else if (self->isSigned) {
            int v = (int)self->value;
            fn_826EF410(spec, self->buffer, v < 0 ? -v : v, 1, self->spec.base);
        } else {
            fn_826EF410(spec, self->buffer, (unsigned int)self->value, 1, self->spec.base);
        }
    }

    for (len = self->bufferEnd - self->spec.cursor; len < spec->precision; len++)
        *--self->spec.cursor = '0';

    if (spec->precision == 0 || self->value == 0)
        self->spec.fill = ' ';

    if (self->spec.base == 10) {
        if (self->spec.fill == '0') {
            len = self->bufferEnd - self->spec.cursor;
            while (len < spec->width - (self->spec.showSign || self->spec.space ? 1 : 0)) {
                len++;
                *--self->spec.cursor = self->spec.fill;
            }
        }
        fn_826EF508(self, self->value < 0);
    } else if ((self->spec.base == 8 || self->spec.base == 16) && self->value != 0 &&
               self->spec.prefix) {
        if (self->spec.base == 16)
            *--self->spec.cursor = self->spec.upper ? 'X' : 'x';
        *--self->spec.cursor = '0';
    }

    if (self->spec.space && !self->spec.showSign) {
        self->spec.fill = ' ';
        if (self->isSigned && self->value >= 0)
            *--self->spec.cursor = ' ';
    }

    len = self->bufferEnd - self->spec.cursor;
    if (self->spec.left) {
        if (len < spec->width) {
            char *start = self->bufferEnd - spec->width;
            char *p;
            memmove(start, self->spec.cursor, len);
            self->spec.cursor = start;
            for (p = start + len, i = len; i < spec->width; i++) {
                if (self->spec.base != 10)
                    *p++ = self->spec.fill;
                else
                    *p++ = ' ';
            }
        }
    } else {
        for (i = len; i < spec->width; i++) {
            if (self->spec.base != 10)
                *--self->spec.cursor = self->spec.fill;
            else
                *--self->spec.cursor = ' ';
        }
    }
    self->done = 1;
}
