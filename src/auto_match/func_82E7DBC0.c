typedef struct Stream_82E7DBC0 {
    int unk0;
    void *data;
    int unk8;
    unsigned int size;
    int unk10;
} Stream_82E7DBC0;

typedef struct Writer_82E7DBC0 {
    char unk0[0x124];
    Stream_82E7DBC0 stream;
} Writer_82E7DBC0;

typedef struct List_82E7DBC0 List_82E7DBC0;

typedef struct ListVt_82E7DBC0 {
    void *slots[2];
    unsigned int (*Release)(List_82E7DBC0 *self);
} ListVt_82E7DBC0;

struct List_82E7DBC0 {
    ListVt_82E7DBC0 *vt;
};

typedef struct Sink_82E7DBC0 Sink_82E7DBC0;

typedef struct SinkVt_82E7DBC0 {
    void *slots[26];
    int (*SetData)(Sink_82E7DBC0 *self, const void *guid, void *data, unsigned int size);
} SinkVt_82E7DBC0;

struct Sink_82E7DBC0 {
    SinkVt_82E7DBC0 *vt;
};

extern char lbl_8214C160[];
extern Writer_82E7DBC0 *fn_82EF19C0(Writer_82E7DBC0 *w);
extern void fn_82EF1830(Writer_82E7DBC0 *w);
extern int fn_82E7C920(void *self, List_82E7DBC0 **list);
extern int fn_82EF2C18(List_82E7DBC0 *list, unsigned int *count);
extern int fn_82EF1A70(Stream_82E7DBC0 *s, unsigned int value);
extern int fn_82EF0F88(Stream_82E7DBC0 *s, const void *src, unsigned int size);
extern int fn_82EF3718(List_82E7DBC0 *list, unsigned int index, unsigned short *id, unsigned short **name,
                       unsigned short **value, void **data, unsigned short *dataSize);
extern int fn_82E7BF78(const unsigned short *s, unsigned int cb, unsigned int *pcb);

int fn_82E7DBC0(void *self, Sink_82E7DBC0 *sink)
{
    int hr = 0;
    unsigned int count = 0;
    unsigned short id = 0;
    unsigned short *name = 0;
    unsigned short *value = 0;
    void *data = 0;
    unsigned short dataSize = 0;
    List_82E7DBC0 *listOut = 0;
    List_82E7DBC0 *list;
    int status;
    unsigned int nameSize = 0;
    unsigned int valueSize = 0;
    unsigned int i;
    unsigned int nameLen;
    unsigned int valueLen;
    Writer_82E7DBC0 writer;

    fn_82EF19C0(&writer);
    status = fn_82E7C920(self, &listOut);
    list = listOut;
    if (status < 0) {
        goto done;
    }
    hr = fn_82EF2C18(list, &count);
    if (hr < 0) {
        goto done;
    }
    hr = fn_82EF1A70(&writer.stream, count);
    if (hr < 0) {
        goto done;
    }
    for (i = 0; i < count; i++) {
        hr = fn_82EF3718(list, i, &id, &name, &value, &data, &dataSize);
        if (hr < 0) {
            goto done;
        }
        hr = fn_82E7BF78(name, 0x104, &nameSize);
        if (hr < 0) {
            goto done;
        }
        nameLen = nameSize + 2;
        nameSize = nameLen;
        hr = fn_82E7BF78(value, 0x104, &valueSize);
        if (hr < 0) {
            goto done;
        }
        valueLen = valueSize + 2;
        valueSize = valueLen;
        hr = fn_82EF1A70(&writer.stream, id);
        if (hr < 0) {
            goto done;
        }
        hr = fn_82EF1A70(&writer.stream, nameLen);
        if (hr < 0) {
            goto done;
        }
        hr = fn_82EF0F88(&writer.stream, name, nameLen);
        if (hr < 0) {
            goto done;
        }
        hr = fn_82EF1A70(&writer.stream, valueLen);
        if (hr < 0) {
            goto done;
        }
        hr = fn_82EF0F88(&writer.stream, value, valueLen);
        if (hr < 0) {
            goto done;
        }
        hr = fn_82EF1A70(&writer.stream, dataSize);
        if (hr < 0) {
            goto done;
        }
        hr = fn_82EF0F88(&writer.stream, data, dataSize);
        if (hr < 0) {
            goto done;
        }
    }
    hr = sink->vt->SetData(sink, lbl_8214C160, writer.stream.data, writer.stream.size);
done:
    if (list != 0) {
        list->vt->Release(list);
    }
    fn_82EF1830(&writer);
    return hr;
}
