typedef struct _GUID {
    unsigned int Data1;
    unsigned short Data2;
    unsigned short Data3;
    unsigned char Data4[8];
} GUID;

int fn_82EF4920(unsigned short **pp, unsigned int *out, int n, unsigned short term);

int fn_82EF49F8(unsigned short *text, GUID *guid)
{
    unsigned int value;

    if (!fn_82EF4920(&text, &guid->Data1, 8, '-')) {
        return 0;
    }
    if (!fn_82EF4920(&text, &value, 4, '-')) {
        return 0;
    }
    guid->Data2 = (unsigned short)value;
    if (!fn_82EF4920(&text, &value, 4, '-')) {
        return 0;
    }
    guid->Data3 = (unsigned short)value;
    if (!fn_82EF4920(&text, &value, 2, 0)) {
        return 0;
    }
    guid->Data4[0] = (unsigned char)value;
    if (!fn_82EF4920(&text, &value, 2, '-')) {
        return 0;
    }
    guid->Data4[1] = (unsigned char)value;
    if (!fn_82EF4920(&text, &value, 2, 0)) {
        return 0;
    }
    guid->Data4[2] = (unsigned char)value;
    if (!fn_82EF4920(&text, &value, 2, 0)) {
        return 0;
    }
    guid->Data4[3] = (unsigned char)value;
    if (!fn_82EF4920(&text, &value, 2, 0)) {
        return 0;
    }
    guid->Data4[4] = (unsigned char)value;
    if (!fn_82EF4920(&text, &value, 2, 0)) {
        return 0;
    }
    guid->Data4[5] = (unsigned char)value;
    if (!fn_82EF4920(&text, &value, 2, 0)) {
        return 0;
    }
    guid->Data4[6] = (unsigned char)value;
    if (!fn_82EF4920(&text, &value, 2, 0)) {
        return 0;
    }
    guid->Data4[7] = (unsigned char)value;
    return 1;
}
