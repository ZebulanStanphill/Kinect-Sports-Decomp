typedef struct Unk_82E7DDC8 Unk_82E7DDC8;

typedef struct UnkVtbl_82E7DDC8 {
    void *slot0;
    void *slot1;
    unsigned long (*Release)(Unk_82E7DDC8 *self);
} UnkVtbl_82E7DDC8;

struct Unk_82E7DDC8 {
    UnkVtbl_82E7DDC8 *vt;
};

typedef struct Source_82E7DDC8 Source_82E7DDC8;

typedef struct SourceVtbl_82E7DDC8 {
    void *slot0[4];
    long (*Get)(Source_82E7DDC8 *self, const void *id, int flags, Unk_82E7DDC8 **out);
} SourceVtbl_82E7DDC8;

struct Source_82E7DDC8 {
    SourceVtbl_82E7DDC8 *vt;
};

typedef struct Target_82E7DDC8 Target_82E7DDC8;

typedef struct TargetVtbl_82E7DDC8 {
    void *slot0[25];
    long (*SetString)(Target_82E7DDC8 *self, const void *id, const unsigned short *text);
    long (*SetValue)(Target_82E7DDC8 *self, const void *id, void *data, unsigned int size);
} TargetVtbl_82E7DDC8;

struct Target_82E7DDC8 {
    TargetVtbl_82E7DDC8 *vt;
};

typedef struct Self_82E7DDC8 {
    void *unk0;
    Source_82E7DDC8 *source;
} Self_82E7DDC8;

typedef struct FormatBits_82E7DDC8 {
    unsigned int : 1;
    unsigned int mode : 6;
    unsigned int : 25;
} FormatBits_82E7DDC8;

typedef union BufferState_82E7DDC8 {
    unsigned int flags;
    FormatBits_82E7DDC8 format;
} BufferState_82E7DDC8;

typedef struct WideBuffer_82E7DDC8 {
    BufferState_82E7DDC8 state;
    int length;
    int capacity;
    unsigned short *data;
} WideBuffer_82E7DDC8;

extern const unsigned char lbl_820ED068[], lbl_8214C0E0[], lbl_8214C0F0[], lbl_8214C100[], lbl_8214C110[];
extern void *fn_82E50BE8(unsigned int, int, int, int, int);
extern void fn_82E4FE40(void *);
extern long fn_82E66D68(WideBuffer_82E7DDC8 *, unsigned int, const char *, int);
extern void fn_82E44260(WideBuffer_82E7DDC8 *);
extern long fn_82EF4418(Unk_82E7DDC8 *, unsigned int, void *, unsigned int *);
extern long fn_82EF4420(Unk_82E7DDC8 *, unsigned int, void *, unsigned int *);
extern long fn_82EF3B58(Unk_82E7DDC8 *, unsigned int, void *, unsigned int *);
extern long fn_82EF4428(Unk_82E7DDC8 *, unsigned int, void *, unsigned int *);

long fn_82E7DDC8(Self_82E7DDC8 *self, Target_82E7DDC8 *target)
{
    long hr = 0;
    Unk_82E7DDC8 *reader = 0;
    unsigned int size, blobSize = 0;
    char *first = 0, *second = 0, *blob = 0, *last = 0;
    WideBuffer_82E7DDC8 text;

    unsigned int flags;
    text.capacity = 0;
    text.data = 0;
    text.length = 0;
    text.state.format.mode = 2;
    flags = text.state.flags & ~0x08000000u;
    text.state.flags = flags;
    if (!target) {
        hr = 0x80004003;
        goto finish;
    }
    if (self->source->vt->Get(self->source, lbl_820ED068, 0, &reader) < 0)
        goto done;

    size = 0;
    hr = fn_82EF4418(reader, 0, 0, &size);
    if (hr < 0 && hr != (long)0xc00d36b1)
        goto done;
    first = fn_82E50BE8(size, 0, 0, 0, 0);
    if (!first) {
        hr = 0x8007000e;
        goto done;
    }
    hr = fn_82EF4418(reader, size, first, &size);
    if (hr < 0)
        goto done;

    size = 0;
    hr = fn_82EF4420(reader, 0, 0, &size);
    if (hr < 0 && hr != (long)0xc00d36b1)
        goto done;
    second = fn_82E50BE8(size, 0, 0, 0, 0);
    if (!second) {
        hr = 0x8007000e;
        goto done;
    }
    hr = fn_82EF4420(reader, size, second, &size);
    if (hr < 0)
        goto done;

    blobSize = 0;
    hr = fn_82EF3B58(reader, 0, 0, &blobSize);
    if (hr < 0 && hr != (long)0xc00d36b1)
        goto done;
    blob = fn_82E50BE8(blobSize, 0, 0, 0, 0);
    if (!blob) {
        hr = 0x8007000e;
        goto done;
    }
    hr = fn_82EF3B58(reader, blobSize, blob, &blobSize);
    if (hr < 0)
        goto done;

    size = 0;
    hr = fn_82EF4428(reader, 0, 0, &size);
    if (hr < 0 && hr != (long)0xc00d36b1)
        goto done;
    last = fn_82E50BE8(size, 0, 0, 0, 0);
    if (!last) {
        hr = 0x8007000e;
        goto done;
    }
    hr = fn_82EF4428(reader, size, last, &size);
    if (hr < 0)
        goto done;

    text.length = 0;
    text.state.flags = flags & ~0x08000000u;
    hr = fn_82E66D68(&text, 0, first, -1);
    if (hr < 0)
        goto done;
    flags = text.state.flags;
    hr = target->vt->SetString(target, lbl_8214C0E0, flags & 0x08000000u ? 0 : text.data);
    if (hr < 0)
        goto done;

    text.length = 0;
    text.state.flags = flags & ~0x08000000u;
    hr = fn_82E66D68(&text, 0, second, -1);
    if (hr < 0)
        goto done;
    flags = text.state.flags;
    hr = target->vt->SetString(target, lbl_8214C0F0, flags & 0x08000000u ? 0 : text.data);
    if (hr < 0)
        goto done;

    if (blobSize) {
        hr = target->vt->SetValue(target, lbl_8214C100, blob, blobSize);
        if (hr < 0)
            goto done;
    }

    text.length = 0;
    text.state.flags = flags & ~0x08000000u;
    hr = fn_82E66D68(&text, 0, last, -1);
    if (hr < 0)
        goto done;
    flags = text.state.flags;
    hr = target->vt->SetString(target, lbl_8214C110, flags & 0x08000000u ? 0 : text.data);

done:
    if (reader) {
        reader->vt->Release(reader);
        reader = 0;
    }
    if (blob)
        fn_82E4FE40(blob);
    if (first)
        fn_82E4FE40(first);
    if (second)
        fn_82E4FE40(second);
    if (last)
        fn_82E4FE40(last);
    if (text.data)
        fn_82E44260(&text);
finish:
    return hr;
}
