#include <string.h>

#pragma intrinsic(memset)

struct Parser_82EEFE30;

struct ParserVt_82EEFE30 {
    void *f[11];
    unsigned __int64 (*GetSize)(Parser_82EEFE30 *p);
};

struct Parser_82EEFE30 {
    ParserVt_82EEFE30 *vt;
    int f4;
    int f8;
    void *fc;
    char f10[0x10];
    char f20[8];
    char stream[0x18];
    unsigned int avail;
    int f44;
    char entries[0x1b0 - 0x48];
    char names[4];
};

struct Name_82EEFE30 {
    unsigned int len;
    unsigned short *str;
};

struct Entry_82EEFE30 {
    unsigned int id;
    unsigned short index;
    Name_82EEFE30 name;
};

extern "C" {
int fn_82E57620(void *dst, void *stream);
int fn_82E576A8(void *dst, void *stream);
int fn_82EE5E28(void *stream, int count);
int fn_82E57738(unsigned short *dst, void *stream);
int fn_82E59EC8(unsigned int *dst, void *stream);
int fn_82E577A0(unsigned short *dst, void *stream, unsigned int count);
void *fn_82E50BE8(unsigned int size, int a, int b, int c, int d);
void fn_82E4FE40(void *p);
int fn_82EEFB98(void *list, Name_82EEFE30 name, int flag);
int fn_82EEFB28(void *list, Entry_82EEFE30 entry, int flag);
}

inline void *operator new[](unsigned int size, int a, int b, int c, int d)
{
    return fn_82E50BE8(size, a, b, c, d);
}

extern "C" int fn_82EEFE30(Parser_82EEFE30 *p, unsigned int *needed)
{
    int hr;
    unsigned int avail;
    void *stream;
    unsigned short len;
    unsigned short entryCount;
    unsigned int nEntries;
    unsigned int nNames;
    unsigned int total;
    unsigned int used;
    unsigned int count;
    unsigned short i;
    unsigned short *buf;
    Name_82EEFE30 name;
    Entry_82EEFE30 entry;

    if (p->fc == 0) {
        return (int)0xC00D36B6;
    }
    if (needed == 0) {
        return (int)0x80070057;
    }
    *needed = 0;
    avail = p->avail;
    memset(&entry, 0, sizeof(entry));
    buf = 0;
    if (avail < 0x2c) {
        *needed = 0x2c;
        hr = (int)0xC00D36B1;
        goto Exit;
    }
    stream = p->stream;
    fn_82E57620(p->f10, stream);
    fn_82E576A8(p->f20, stream);
    hr = fn_82EE5E28(stream, 0x10);
    if (hr < 0) {
        goto Exit;
    }
    entryCount = 0;
    hr = fn_82E57738(&entryCount, stream);
    if (hr < 0) {
        goto Exit;
    }
    len = 0;
    hr = fn_82E57738(&len, stream);
    if (hr < 0) {
        goto Exit;
    }
    nEntries = entryCount;
    nNames = len;
    total = (nEntries * 4 + nNames + 0x16) * 2;
    if (avail < total) {
        *needed = total;
        hr = (int)0xC00D36B1;
        goto Exit;
    }
    for (i = 0; i < nNames; i++) {
        memset(&name, 0, sizeof(name));
        used = avail - p->avail;
        if (p->avail < 2) {
            *needed = used + 2;
            hr = (int)0xC00D36B1;
            goto Exit;
        }
        len = 0;
        hr = fn_82E57738(&len, stream);
        if (hr < 0) {
            goto Exit;
        }
        count = len;
        if (count > 0x400) {
            hr = (int)0xC00D3A9A;
            goto Exit;
        }
        used = avail - p->avail;
        if (p->avail < count * 2u) {
            *needed = count * 2u + used;
            hr = (int)0xC00D36B1;
            goto Exit;
        }
        if (count != 0) {
            buf = new (0, 0, 0, 0) unsigned short[count + 1];
            if (buf == 0) {
                hr = (int)0x8007000E;
                goto Exit;
            }
            hr = fn_82E577A0(buf, stream, count);
            if (hr < 0) {
                goto Cleanup;
            }
            buf[count] = 0;
        } else {
            buf = 0;
        }
        name.len = count;
        name.str = buf;
        if (fn_82EEFB98(p->names, name, 0) == 0) {
            hr = (int)0x8007000E;
            break;
        }
        buf = 0;
    }
    if (hr < 0) {
        goto Cleanup;
    }
    for (i = 0; i < nEntries; i++) {
        memset(&entry, 0, sizeof(entry));
        used = avail - p->avail;
        if (p->avail < 8) {
            *needed = used + 8;
            hr = (int)0xC00D36B1;
            goto Cleanup;
        }
        hr = fn_82E59EC8(&entry.id, stream);
        if (hr < 0) {
            goto Cleanup;
        }
        hr = fn_82E57738(&entry.index, stream);
        if (hr < 0) {
            goto Cleanup;
        }
        if (entry.index >= nNames) {
            hr = (int)0xC00D3A9A;
            goto Cleanup;
        }
        len = 0;
        hr = fn_82E57738(&len, stream);
        if (hr < 0) {
            goto Cleanup;
        }
        count = len;
        if (count > 0x2800) {
            hr = (int)0xC00D3A9A;
            goto Cleanup;
        }
        entry.name.len = count;
        used = avail - p->avail;
        if (p->avail < count * 2u) {
            *needed = count * 2u + used;
            hr = (int)0xC00D36B1;
            goto Cleanup;
        }
        if (count != 0) {
            entry.name.str = new (0, 0, 0, 0) unsigned short[count + 1];
            if (entry.name.str == 0) {
                hr = (int)0x8007000E;
                goto Cleanup;
            }
            hr = fn_82E577A0(entry.name.str, stream, count);
            if (hr < 0) {
                goto Cleanup;
            }
            entry.name.str[count] = 0;
        } else {
            entry.name.str = 0;
        }
        if (fn_82EEFB28(p->entries, entry, 0) == 0) {
            hr = (int)0x8007000E;
            goto Cleanup;
        }
        entry.name.str = 0;
    }
Cleanup:
    if (buf != 0) {
        fn_82E4FE40(buf);
    }
Exit:
    if (entry.name.str != 0) {
        fn_82E4FE40(entry.name.str);
    }
    if (hr != (int)0xC00D36B1) {
        *needed = avail - p->avail;
        if (hr >= 0 && p->vt->GetSize(p) != *needed) {
            hr = (int)0xC00D3A9A;
        }
    }
    return hr;
}
