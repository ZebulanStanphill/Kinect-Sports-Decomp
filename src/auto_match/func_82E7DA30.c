typedef struct Unk_82E7DA30 Unk_82E7DA30;

typedef struct UnkVtbl_82E7DA30 {
    void *slot0;
    void *slot1;
    unsigned long (*Release)(Unk_82E7DA30 *self);
} UnkVtbl_82E7DA30;

struct Unk_82E7DA30 {
    UnkVtbl_82E7DA30 *vt;
};

typedef struct Source_82E7DA30 Source_82E7DA30;

typedef struct SourceVtbl_82E7DA30 {
    void *slot0[4];
    long (*Get)(Source_82E7DA30 *self, const void *id, int flags, Unk_82E7DA30 **out);
} SourceVtbl_82E7DA30;

struct Source_82E7DA30 {
    SourceVtbl_82E7DA30 *vt;
};

typedef struct Target_82E7DA30 Target_82E7DA30;

typedef struct TargetVtbl_82E7DA30 {
    void *slot0[26];
    long (*SetValue)(Target_82E7DA30 *self, const void *id, void *data, unsigned int size);
} TargetVtbl_82E7DA30;

struct Target_82E7DA30 {
    TargetVtbl_82E7DA30 *vt;
};

typedef struct Self_82E7DA30 {
    void *unk0;
    Source_82E7DA30 *source;
} Self_82E7DA30;

typedef struct Blob_82E7DA30 {
    int unk0;
    void *data;
    int unk8;
    unsigned int size;
} Blob_82E7DA30;

typedef struct Builder_82E7DA30 {
    char pad[0x124];
    Blob_82E7DA30 blob;
    char pad134[0xC];
} Builder_82E7DA30;

extern char lbl_82154A58[];
extern char lbl_8214C130[];
extern void fn_82EF19C0(Builder_82E7DA30 *b);
extern void fn_82EF1830(Builder_82E7DA30 *b);
extern long fn_82E57A78(Unk_82E7DA30 *list, unsigned short *count);
extern long fn_82EF1A70(Blob_82E7DA30 *blob, unsigned int size);
extern long fn_82E58808(Unk_82E7DA30 *list, unsigned short index, unsigned short **str);
extern long fn_82E7BF78(unsigned short *str, unsigned int max, unsigned int *len);
extern long fn_82EF0F88(Blob_82E7DA30 *blob, unsigned short *str, unsigned int size);

long fn_82E7DA30(Self_82E7DA30 *self, Target_82E7DA30 *target)
{
    long hr;
    unsigned short count;
    unsigned short i;
    Unk_82E7DA30 *list;
    unsigned int len;
    unsigned short *str;
    unsigned int size;
    Builder_82E7DA30 builder;

    list = 0;
    count = 0;
    str = 0;
    len = 0;
    fn_82EF19C0(&builder);
    if (target == 0) {
        hr = 0x80004003;
    } else if (self->source->vt->Get(self->source, lbl_82154A58, 0, &list) < 0) {
        hr = 0;
    } else {
        hr = fn_82E57A78(list, &count);
        if (hr < 0)
            goto done;
        hr = fn_82EF1A70(&builder.blob, count);
        if (hr < 0)
            goto done;
        for (i = 0; i < count; i++) {
            hr = fn_82E58808(list, i, &str);
            if (hr < 0)
                goto done;
            hr = fn_82E7BF78(str, 0x104, &len);
            if (hr < 0)
                goto done;
            size = len + 2;
            len = size;
            hr = fn_82EF1A70(&builder.blob, size);
            if (hr < 0)
                goto done;
            hr = fn_82EF0F88(&builder.blob, str, size);
            if (hr < 0)
                goto done;
        }
        hr = target->vt->SetValue(target, lbl_8214C130, builder.blob.data, builder.blob.size);
    }
done:
    if (list != 0) {
        list->vt->Release(list);
        list = 0;
    }
    fn_82EF1830(&builder);
    return hr;
}
