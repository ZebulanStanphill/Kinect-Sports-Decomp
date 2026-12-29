#define FIELD(T, ptr, off) (*(T *)((ptr) + (off)))
#define WORD(ptr, off) FIELD(unsigned int, ptr, off)
#define BYTE(ptr, off) FIELD(unsigned char, ptr, off)
#define HALF(ptr, off) FIELD(unsigned short, ptr, off)
#define BUFFER FIELD(unsigned char *, p, 0x23c)
#define CAPACITY WORD(p, 0x240)

extern void fn_82EEB658(void *, char **);
extern void fn_82EEB7A8(void *, char *);
extern void *memset(void *, int, unsigned int);
extern int fn_82E78690(void *, unsigned int, char **);
extern int fn_82E76AB0(char *, char *, char *, unsigned int *, int *);
extern unsigned int fn_82E76C40(char *);
extern unsigned int fn_82E76D10(char *);
extern void fn_82E4FE40(void *);
extern void *fn_82E50BE8(unsigned int, int, int, int, int);
extern int fn_82EE5F60(void *, void *, unsigned int);
extern int fn_82EE5E28(void *, unsigned int);
extern unsigned int fn_82E76450(char *, unsigned char, const void *, int *);
extern int fn_82E76330(void *, unsigned char **, unsigned short, unsigned char *);
extern int fn_82E77F20(void *, char *, int);
unsigned long _byteswap_ulong(unsigned long);

int fn_82E790C8(char *p, unsigned int *used)
{
    char *entry, *allocated;
    int hr, append;
    unsigned int header, available, length, required, overhead, end, payload, count;
    unsigned char extra;
    if (!used)
        return 0x80070057;
    *used = 0;
    if (!(BYTE(p, 0x238) & 2))
        return 0xc00d3a98;
    append = 0;
    allocated = 0;

    fn_82EEB658(p + 0x1e4, &allocated);
    entry = allocated;
    if (!entry) {
        hr = 0x8007000e;
        goto finish;
    }
    memset(entry, 0, 0x148);
    if (WORD(p, 0x1e0)) {
        char *last, *previous;
        previous = fn_82E78690(p + 0x178, WORD(p, 0x1e0) - 1, &last) ? last : 0;
        WORD(entry, 0x13) = WORD(previous, 0x17) + WORD(previous, 0x13);
        if (FIELD(int, previous, 0x12c) && WORD(previous, 0x138) < WORD(previous, 0x134)) {
            hr = fn_82E76AB0(p, previous, entry, used, &append);
            if (hr < 0)
                goto error;
            goto finish;
        }
    } else
        WORD(entry, 0x13) = fn_82E76C40(p) + BYTE(p, 0x150);
    header = fn_82E76D10(p);
    available = WORD(p, 0x230);
    if (available < header) {
        *used = available;
        hr = 0x400d3a98;
        goto release;
    }
    if (CAPACITY < header) {
        if (BUFFER)
            fn_82E4FE40(BUFFER);
        BUFFER = 0;
        BUFFER = fn_82E50BE8(header, 0, 0, 0, 0);
        if (!BUFFER) {
            CAPACITY = 0;
            hr = 0x8007000e;
            goto finish;
        }
        CAPACITY = header;
    }
    hr = fn_82EE5F60(p + 0x218, BUFFER, header);
    if (hr < 0)
        goto finish;
    {
        unsigned char stream = BUFFER[0];
        int pos;
        WORD(entry, 2) = stream >> 7;
        HALF(entry, 0) = stream & 127;
        BYTE(entry, 6) = BUFFER[1];
        pos = BYTE(p, 0x158) + 2;
        HALF(entry, 0x1f) = (unsigned char)fn_82E76450(p, BYTE(p, 0x15a), BUFFER + pos, &pos);
        length = HALF(entry, 0x1f);
        if (!length)
            goto invalid;
        WORD(entry, 0x21) = pos;
        if (length > 1) {
            pos = 0;
            FIELD(int, entry, 0x12c) = 0;
            WORD(entry, 7) = fn_82E76450(p, BYTE(p, 0x159), BUFFER + 2, &pos);
            if (length < 8) {
            invalid:
                hr = 0xc00d3a9a;
                goto finish;
            }
        } else {
            pos = 0;
            FIELD(int, entry, 0x12c) = 1;
            BYTE(entry, 0x130) = 0;
            WORD(entry, 0xf) = fn_82E76450(p, BYTE(p, 0x159), BUFFER + 2, &pos);
        }
    }
    overhead = length + header;
    if (FIELD(int, p, 0x154))
        overhead += BYTE(p, 0x171);
    extra = 0;
    if (FIELD(int, entry, 0x12c))
        extra = 1;
    required = extra + overhead;
    if (available < required) {
        *used = available;
        hr = 0x400d3a98;
        goto release;
    }
    if (CAPACITY < required) {
        if (BUFFER)
            fn_82E4FE40(BUFFER);
        BUFFER = 0;
        BUFFER = fn_82E50BE8(required, 0, 0, 0, 0);
        if (!BUFFER) {
            CAPACITY = 0;
            hr = 0x8007000e;
            goto finish;
        }
        CAPACITY = required;
    }
    hr = fn_82EE5F60(p + 0x218, BUFFER, required);
    if (hr < 0)
        goto finish;
    if (!FIELD(int, entry, 0x12c)) {
        unsigned int offset = WORD(entry, 0x21);
        unsigned char *cursor = BUFFER + offset;
        hr = fn_82E76330(entry + 0x25, &cursor, HALF(entry, 0x1f), BUFFER + required);
        if (hr < 0)
            goto finish;
        {
            unsigned int next = offset + 4;
            WORD(entry, 0xb) = _byteswap_ulong(*(unsigned long *)(BUFFER + offset));
            WORD(entry, 0xf) = _byteswap_ulong(*(unsigned long *)(BUFFER + next));
        }
    } else
        BYTE(entry, 0x13c) = BUFFER[WORD(entry, 0x21)];
    if (FIELD(int, p, 0x154)) {
        int pos = 0;
        payload = fn_82E76450(p, BYTE(p, 0x170), BUFFER + (overhead - BYTE(p, 0x171)), &pos);
        end = payload + overhead;
    } else {
        end = WORD(p, 0x160) ? WORD(p, 0x160) : WORD(p, 0x148);
        end -= WORD(p, 0x168);
        end -= WORD(entry, 0x13);
        payload = end - extra - overhead;
    }
    if (!FIELD(int, entry, 0x12c))
        WORD(entry, 0x1b) = payload;
    else {
        unsigned char first = BUFFER[required - 1];
        WORD(entry, 0x134) = end;
        WORD(entry, 0x1b) = first;
        WORD(entry, 0xb) = first;
        end = first + extra + overhead;
        WORD(entry, 0x138) = end;
    }
    WORD(entry, 0x17) = end;
    append = 1;
    count = WORD(entry, 0x17);
    if (count > available)
        count = available;
    hr = fn_82EE5E28(p + 0x218, count);
    if (hr < 0)
        goto finish;
    if (count < WORD(entry, 0x17))
        hr = 0x400d3a98;
    *used += count;
finish:
    if (hr < 0) {
    error:
        *used = 0;
    }
    if (append) {
        if (!fn_82E77F20(p + 0x178, entry, 0)) {
            if (entry)
                fn_82E4FE40(entry);
            hr = 0x8007000e;
        }
        return hr;
    }
release:
    if (entry)
        fn_82EEB7A8(p + 0x1e4, entry);
    return hr;
}
