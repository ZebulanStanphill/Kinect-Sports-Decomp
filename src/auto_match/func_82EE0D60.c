typedef struct Reader Reader;

typedef struct ReaderVtbl {
    void *slots[15];
    long (*ReadValue)(Reader *self, unsigned int type, void *data, void *stream, unsigned int size);
} ReaderVtbl;

struct Reader {
    ReaderVtbl *vtbl;
    char reserved[0x24];
    char stream[0x258 - 0x28];
    int readExtendedValues;
};

typedef struct Attribute {
    unsigned short flags;
    unsigned short index;
    unsigned int type;
    unsigned short nameSize;
    unsigned short reserved;
    unsigned short *name;
    unsigned int dataSize;
    void *data;
} Attribute;

typedef struct Source {
    char reserved[0x18];
    unsigned int remaining;
} Source;

extern void fn_82E4FE40(void *p);
extern void *fn_82E50BE8(unsigned int size, int a, int b, int c, int d);
extern long fn_82E57738(unsigned short *out, void *source);
extern long fn_82E577A0(unsigned short *buffer, void *stream, unsigned int count);
extern long fn_82E59EC8(unsigned int *out, void *source);

long fn_82EE0D60(Reader *self, Attribute *attribute, Source *source, unsigned int *needed)
{
    long hr;
    unsigned int available;
    unsigned int total;
    unsigned short value;
    unsigned short *nameSize;
    unsigned int *dataSize;
    unsigned short *name;
    void *data;

    if (attribute == 0 || source == 0 || needed == 0) {
        return 0x80070057;
    }
    *needed = 0;
    available = source->remaining;
    if (available < 12) {
        *needed = 12;
    }
    hr = fn_82E57738(&attribute->flags, source);
    if (hr < 0) {
        goto check;
    }
    hr = fn_82E57738(&attribute->index, source);
    if (hr < 0) {
        goto check;
    }
    nameSize = &attribute->nameSize;
    hr = fn_82E57738(nameSize, source);
    if (hr < 0) {
        goto check;
    }
    {
        Source *stream = source;
        unsigned short *type = &value;
        *type = 0;
        hr = fn_82E57738(type, stream);
    }
    if (hr < 0) {
        goto check;
    }
    dataSize = &attribute->dataSize;
    attribute->type = value;
    hr = fn_82E59EC8(dataSize, source);
    if (hr < 0) {
        goto check;
    }
    total = *nameSize + *dataSize + 12;
    if (available < total) {
        *needed = total;
        hr = 0xC00D36B1;
        goto cleanup;
    }
    if ((*nameSize & 1) != 0 || (*nameSize & 0xFFFFFFFE) > 0x800) {
        hr = 0xC00D3A9A;
        goto check;
    }
    if (attribute->name != 0) {
        fn_82E4FE40(attribute->name);
    }
    attribute->name = 0;
    name = (unsigned short *)fn_82E50BE8(*nameSize, 0, 0, 0, 0);
    attribute->name = name;
    if (name == 0) {
        hr = 0x8007000E;
        goto consumed;
    }
    hr = fn_82E577A0(name, self->stream, *nameSize >> 1);
    if (hr < 0) {
        goto check;
    }
    if (*nameSize != 0) {
        attribute->name[(*nameSize >> 1) - 1] = 0;
    }
    if ((attribute->type & 0x8000) != 0 && self->readExtendedValues == 0) {
        data = attribute->data;
        *dataSize = 0;
        if (data != 0) {
            fn_82E4FE40(data);
        }
        attribute->data = 0;
    } else {
        data = fn_82E50BE8(*dataSize, 0, 0, 0, 0);
        attribute->data = data;
        if (data != 0) {
            hr = self->vtbl->ReadValue(self, attribute->type, data, self->stream, *dataSize);
        } else {
            hr = 0x8007000E;
            goto consumed;
        }
    }
    goto check;

check:
    if (hr != (long)0xC00D36B1) {
    consumed:
        *needed = available - source->remaining;
    }
    if (hr < 0) {
    cleanup:
        if (attribute->name != 0) {
            fn_82E4FE40(attribute->name);
        }
        attribute->name = 0;
        if (attribute->data != 0) {
            fn_82E4FE40(attribute->data);
        }
        attribute->data = 0;
    }
    return hr;
}
