typedef struct Reader_82C13F10 {
    unsigned __int64 pos;
    char pad08[0x76 - 0x8];
    char name[0x20];
    unsigned int nameLength;
    char type[0x10];
    char version[0x20];
} Reader_82C13F10;

extern unsigned int fn_82C038C8(Reader_82C13F10 *r, unsigned __int64 offset, unsigned int size,
                                unsigned char **data);
extern void *memcpy(void *dst, const void *src, unsigned int n);

#define READU32_82C13F10(p) ((((p)[3] * 0x100 + (p)[2]) * 0x100 + (p)[1]) * 0x100 + (p)[0])

int fn_82C13F10(Reader_82C13F10 *r, unsigned int size)
{
    unsigned char *data = 0;
    unsigned int avail;
    unsigned int pos;
    unsigned int len;
    unsigned int n;

    if (r == 0) {
        return 2;
    }
    avail = size - 0x18;
    r->nameLength = 0;
    if (avail < 4) {
        return 3;
    }
    n = fn_82C038C8(r, r->pos, 4, &data);
    if (n != 4) {
        return 3;
    }
    r->nameLength = READU32_82C13F10(data);
    data += 4;
    len = r->nameLength;
    pos = n;
    if (len > 0x20) {
        return 3;
    }
    if (len != 0) {
        if (len + 4 > avail) {
            return 3;
        }
        n = fn_82C038C8(r, r->pos + 4, len, &data);
        if (n != len) {
            return 3;
        }
        pos = n + 4;
        if (n > 0x20) {
            return 3;
        }
        memcpy(r->name, data, n);
    }
    if (pos + 4 > avail) {
        return 3;
    }
    n = fn_82C038C8(r, r->pos + pos, 4, &data);
    if (n != 4) {
        return 3;
    }
    pos += n;
    len = READU32_82C13F10(data);
    data += 4;
    if (len != 0) {
        if (pos + len > avail) {
            return 3;
        }
        n = fn_82C038C8(r, r->pos + pos, len, &data);
        if (n != len) {
            return 3;
        }
        pos += n;
        if (n > 0x10) {
            return 3;
        }
        memcpy(r->type, data, n);
    }
    if (pos + 4 > avail) {
        return 3;
    }
    n = fn_82C038C8(r, r->pos + pos, 4, &data);
    if (n != 4) {
        return 3;
    }
    pos += n;
    len = READU32_82C13F10(data);
    data += 4;
    if (len != 0) {
        if (pos + len > avail) {
            return 3;
        }
        n = fn_82C038C8(r, r->pos + pos, len, &data);
        if (n != len) {
            return 3;
        }
        pos += n;
        if (n > 0x20) {
            return 3;
        }
        memcpy(r->version, data, n);
    }
    if (pos + 4 > avail) {
        return 3;
    }
    n = fn_82C038C8(r, r->pos + pos, 4, &data);
    if (n != 4) {
        return 3;
    }
    pos += n;
    len = READU32_82C13F10(data);
    data += 4;
    if (len != 0) {
        if (pos + len > avail) {
            return 3;
        }
        while (len > 0) {
            n = fn_82C038C8(r, r->pos + pos, len, &data);
            len -= n;
            pos += n;
        }
        r->pos += avail;
        return 0;
    }
    r->pos += avail;
    return 0;
}
