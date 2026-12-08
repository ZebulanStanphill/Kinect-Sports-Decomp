/* Reads a format description from a reader: checks the major type, maps the subtype to the stored
   type and builds one array of 16-bit values per stream (HRESULT). */
#include <string.h>


typedef struct Guid_82E551A0 {
    int v[4];
} Guid_82E551A0;

typedef struct Array_82E551A0 {
    void **data;
    unsigned int count;
} Array_82E551A0;

typedef struct Values_82E551A0 {
    unsigned short *data;
    unsigned int count;
    int capacity;
} Values_82E551A0;

struct Reader_82E551A0 {
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual int GetMajorType(Guid_82E551A0 *type); /* 0x0c */
};

typedef struct Format_82E551A0 {
    char pad0[0x44];
    Guid_82E551A0 type;    /* 0x44 */
    Array_82E551A0 items;  /* 0x54 */
} Format_82E551A0;

extern "C" Guid_82E551A0 lbl_8202E618;
extern "C" char lbl_821549D8[];
extern "C" char lbl_82154A68[];
extern "C" char lbl_82154A78[];
extern "C" char lbl_82154B58[];
extern "C" char lbl_82154B68[];
extern "C" char lbl_82154B78[];
extern "C" Guid_82E551A0 lbl_8214C2F0;
extern "C" Guid_82E551A0 lbl_8214C300;
extern "C" Guid_82E551A0 lbl_8214C320;

extern "C" int fn_82EE2FC8(Reader_82E551A0 *reader, Guid_82E551A0 *subtype);
extern "C" int fn_82EE32B8(Reader_82E551A0 *reader, unsigned short *count);
extern "C" int fn_82EE2D50(Array_82E551A0 *items, unsigned int count, int limit);
extern "C" int fn_82EE3C50(Reader_82E551A0 *reader, unsigned short index, unsigned short *count);
extern "C" int fn_82EE3CE0(Reader_82E551A0 *reader, unsigned short index, unsigned short valueIndex,
                       unsigned short *value);
extern "C" void *fn_82E50BE8(int size, int a, int b, int c, int d);
extern "C" Values_82E551A0 *fn_82E547F8(void *mem, unsigned short count, int *hr);
extern "C" void fn_82E55008(Values_82E551A0 *values, int flags);

extern "C" int fn_82E551A0(Format_82E551A0 *self, Reader_82E551A0 *reader)
{
    Guid_82E551A0 type;
    unsigned short streamCount;
    unsigned short valueCount;
    unsigned short stream;
    unsigned short value;
    Values_82E551A0 *values;
    void *mem;
    Array_82E551A0 *items;
    int hr;
    int result;

    if (reader == 0) {
        return 0x80004003;
    }
    type = lbl_8202E618;
    hr = reader->GetMajorType(&type);
    if (hr < 0) {
        goto done;
    }
    if (memcmp(lbl_821549D8, &type, 16) != 0 && memcmp(lbl_82154A68, &type, 16) != 0
        && memcmp(lbl_82154A78, &type, 16) != 0) {
        hr = 0x80070057;
        goto done;
    }
    hr = fn_82EE2FC8(reader, &type);
    if (hr < 0) {
        goto done;
    }
    if (memcmp(lbl_82154B58, &type, 16) == 0) {
        self->type = lbl_8214C2F0;
    } else if (memcmp(lbl_82154B68, &type, 16) == 0) {
        self->type = lbl_8214C300;
    } else if (memcmp(lbl_82154B78, &type, 16) == 0) {
        self->type = lbl_8214C320;
    } else {
        self->type = type;
    }
    streamCount = 0;
    hr = fn_82EE32B8(reader, &streamCount);
    if (hr < 0) {
        goto done;
    }
    items = &self->items;
    if (!fn_82EE2D50(items, streamCount, -1)) {
        hr = 0x8007000e;
        goto done;
    }
    values = 0;
    valueCount = 0;
    for (stream = 0; stream < streamCount; stream++) {
        hr = fn_82EE3C50(reader, stream, &valueCount);
        result = hr;
        if (hr < 0) {
            goto done;
        }
        mem = fn_82E50BE8(0xc, 0, 0, 0, 0);
        if (mem != 0) {
            values = fn_82E547F8(mem, valueCount, &result);
            hr = result;
        } else {
            values = 0;
        }
        if (values == 0) {
            hr = 0x8007000e;
            goto done;
        }
        if (hr < 0) {
            goto fail;
        }
        values->count = valueCount;
        for (value = 0; value < valueCount; value++) {
            hr = fn_82EE3CE0(reader, stream, value, &values->data[value]);
            if (hr < 0) {
                goto fail;
            }
        }
        if (stream >= items->count) {
            hr = 0x8007000e;
            break;
        }
        items->data[stream] = values;
        values = 0;
    }
    if (hr >= 0) {
        goto done;
    }
fail:
    if (values != 0) {
        fn_82E55008(values, 1);
    }
done:
    return hr;
}
