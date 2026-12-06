enum {
    FORMAT_FIXED = 0,
    FORMAT_EXPONENT = 1,
    FORMAT_GENERAL = 2
};

typedef struct DoubleFormatter_826EF5E8 {
    void *vtable;
    int pad4;
    unsigned char converted;
    char pad9[3];
    void *sinkVtable;
    unsigned int precision : 5;
    unsigned int width : 5;
    unsigned int pad10 : 22;
    unsigned char fill : 7;
    unsigned char pad14 : 1;
    unsigned char pad15 : 7;
    unsigned char showSign : 1;
    unsigned char upperCase : 1;
    unsigned char blankSign : 1;
    unsigned char leftAlign : 1;
    unsigned char alternate : 1;
    unsigned char pad16 : 4;
    char *cursor;
    int format;
    double value;
    int length;
    char buffer[0x15c];
} DoubleFormatter_826EF5E8;

extern int fn_826BC900(char *buf, int size, const char *fmt, ...);

void fn_826EF5E8(DoubleFormatter_826EF5E8 *self)
{
    char spec[32];
    char format[32];
    char *p;
    char type;

    if (self->converted) {
        return;
    }
    type = ' ';
    switch (self->format) {
    case FORMAT_FIXED:
        type = 'f';
        break;
    case FORMAT_EXPONENT:
        type = self->upperCase ? 'E' : 'e';
        break;
    case FORMAT_GENERAL:
        type = self->upperCase ? 'G' : 'g';
        break;
    }
    spec[0] = '%';
    spec[1] = '%';
    p = spec + 2;
    if (self->showSign) {
        *p++ = '+';
    }
    if (self->alternate) {
        *p++ = '#';
    }
    if (self->blankSign) {
        *p++ = ' ';
    }
    if (self->leftAlign) {
        *p++ = '-';
    }
    if (self->fill == '0') {
        *p++ = '0';
    }
    if (self->width != 1) {
        *p++ = '%';
        *p++ = 'd';
        *p++ = '.';
        *p++ = '%';
        *p++ = 'd';
        *p++ = type;
        *p = 0;
        fn_826BC900(format, sizeof(format), spec, self->width, self->precision);
    } else {
        *p++ = '.';
        *p++ = '%';
        *p++ = 'd';
        *p++ = type;
        *p = 0;
        fn_826BC900(format, sizeof(format), spec, self->precision);
    }
    self->length = fn_826BC900(self->buffer, sizeof(self->buffer), format, self->value);
    for (self->cursor = self->buffer; *self->cursor != 0; self->cursor++) {
        if (*self->cursor == ',') {
            *self->cursor = '.';
            break;
        }
    }
    self->cursor = self->buffer;
    self->converted = 1;
}
