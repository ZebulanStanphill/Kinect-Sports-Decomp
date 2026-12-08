#include <string.h>

#pragma intrinsic(memset)

struct Parser_82EF1EF0;

struct ParserVt_82EF1EF0 {
    void *f[11];
    unsigned __int64 (*GetSize)(Parser_82EF1EF0 *p);
};

struct Parser_82EF1EF0 {
    ParserVt_82EF1EF0 *vt;
    int f4;
    int f8;
    void *fc;
    char f10[0x10];
    char f20[8];
    char stream[0x18];
    unsigned int avail;
    int f44;
    unsigned short *name;
    int f4c;
    char records[4];
};

struct Record_82EF1EF0 {
    unsigned __int64 start;
    unsigned __int64 end;
    unsigned int f10;
    unsigned int f14;
    unsigned short *text;
    unsigned int textLength;
    unsigned int extra;
    int pad24;
};

extern "C" {
int fn_82E57620(void *dst, void *stream);
int fn_82E576A8(void *dst, void *stream);
int fn_82EE5E28(void *stream, unsigned int count);
int fn_82E57738(unsigned short *dst, void *stream);
int fn_82E59EC8(unsigned int *dst, void *stream);
int fn_82E577A0(unsigned short *dst, void *stream, unsigned int count);
void *fn_82E50BE8(unsigned int size, int a, int b, int c, int d);
void fn_82E4FE40(void *p);
int fn_82EF1CC8(void *list, Record_82EF1EF0 record, int flag);
}

inline void *operator new[](unsigned int size, int a, int b, int c, int d)
{
    return fn_82E50BE8(size, a, b, c, d);
}

extern "C" int fn_82EF1EF0(Parser_82EF1EF0 *p, unsigned int *needed)
{
    int hr;
    unsigned int avail;
    void *stream;
    unsigned short size;
    unsigned int count;
    unsigned int numRecords;
    unsigned int nameBytes;
    unsigned short nameLength;
    unsigned int total;
    unsigned int used;
    unsigned int i;
    unsigned int recordSize;
    unsigned int textLength;
    unsigned int textBytes;
    Record_82EF1EF0 record;

    if (p->fc == 0) {
        return (int)0xC00D36B6;
    }
    if (needed == 0) {
        return (int)0x80070057;
    }
    *needed = 0;
    avail = p->avail;
    if (avail < 0x30) {
        *needed = 0x30;
        hr = (int)0xC00D36B1;
        goto Exit;
    }
    stream = p->stream;
    fn_82E57620(p->f10, stream);
    fn_82E576A8(p->f20, stream);
    hr = fn_82EE5E28(stream, 0x10);
    if (hr < 0) {
        goto Done;
    }
    count = 0;
    hr = fn_82E59EC8(&count, stream);
    if (hr < 0) {
        goto Done;
    }
    hr = fn_82EE5E28(stream, 2);
    if (hr < 0) {
        goto Done;
    }
    size = 0;
    hr = fn_82E57738(&size, stream);
    if (hr < 0) {
        goto Done;
    }
    nameBytes = size;
    nameLength = (unsigned short)(nameBytes >> 1);
    if ((nameBytes & 1) != 0 || nameLength > 0x1400) {
        hr = (int)0xC00D3A9A;
        goto Done;
    }
    numRecords = count;
    total = numRecords * 0x1e + nameBytes + 0x30;
    if (avail < total) {
        *needed = total;
        hr = (int)0xC00D36B1;
        goto Exit;
    }
    if (nameBytes + 0x30 < nameBytes || total < numRecords * 0x1e || total < numRecords) {
        hr = (int)0xC00D3A9A;
        goto Done;
    }
    if (p->name != 0) {
        fn_82E4FE40(p->name);
    }
    p->name = 0;
    if (nameLength != 0) {
        p->name = new (0, 0, 0, 0) unsigned short[nameLength];
        if (p->name == 0) {
            hr = (int)0x8007000E;
            goto Done;
        }
        hr = fn_82E577A0(p->name, stream, nameLength);
        if (hr < 0) {
            goto Done;
        }
        p->name[nameLength - 1] = 0;
    }
    memset(&record, 0, sizeof(record));
    for (i = 0; i < numRecords; i++) {
        used = avail - p->avail;
        if (p->avail < 0x1e) {
            *needed = used + 0x1e;
            hr = (int)0xC00D36B1;
            goto Cleanup;
        }
        memset(&record, 0, sizeof(record));
        hr = fn_82E576A8(&record.start, stream);
        if (hr < 0) {
            goto Cleanup;
        }
        hr = fn_82E576A8(&record.end, stream);
        if (hr < 0) {
            goto Cleanup;
        }
        size = 0;
        hr = fn_82E57738(&size, stream);
        if (hr < 0) {
            goto Cleanup;
        }
        recordSize = size;
        if (recordSize < 0xc) {
            hr = (int)0xC00D3A9A;
            goto Cleanup;
        }
        used = avail - p->avail;
        if (p->avail < recordSize) {
            *needed = recordSize + used;
            hr = (int)0xC00D36B1;
            goto Cleanup;
        }
        hr = fn_82E59EC8(&record.f10, stream);
        if (hr < 0) {
            goto Cleanup;
        }
        hr = fn_82E59EC8(&record.f14, stream);
        if (hr < 0) {
            goto Cleanup;
        }
        hr = fn_82E59EC8(&record.textLength, stream);
        if (hr < 0) {
            goto Cleanup;
        }
        textLength = record.textLength;
        if (textLength > 0x1400) {
            hr = (int)0xC00D3A9A;
            goto Cleanup;
        }
        textBytes = textLength * 2;
        if (textBytes > recordSize - 0xc) {
            hr = (int)0xC00D3A9A;
            goto Cleanup;
        }
        if (textLength != 0) {
            record.text = new (0, 0, 0, 0) unsigned short[textLength];
            if (record.text == 0) {
                hr = (int)0x8007000E;
                goto Cleanup;
            }
            hr = fn_82E577A0(record.text, stream, textLength);
            if (hr < 0) {
                goto Cleanup;
            }
            record.text[textLength - 1] = 0;
        }
        record.extra = recordSize - textBytes - 0xc;
        if (record.extra != 0) {
            hr = fn_82EE5E28(stream, record.extra);
            if (hr < 0) {
                goto Cleanup;
            }
        }
        if (fn_82EF1CC8(p->records, record, 0) == 0) {
            hr = (int)0x8007000E;
            break;
        }
        record.text = 0;
    }
    if (hr < 0) {
Cleanup:
        if (record.text != 0) {
            fn_82E4FE40(record.text);
        }
    }
Done:
    if (hr != (int)0xC00D36B1) {
        *needed = avail - p->avail;
        if (hr >= 0 && p->vt->GetSize(p) != *needed) {
            hr = (int)0xC00D3A9A;
        }
    }
Exit:
    return hr;
}
