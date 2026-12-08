typedef struct Entry_82EEE8D8 {
    unsigned int id;     /* 0x00 */
    unsigned short kind; /* 0x04 */
    char pad6[0x12];
    unsigned short *name; /* 0x18 */
    int pad1c;
    unsigned short *displayName; /* 0x20 */
    char pad24[0x14];
    unsigned short *pairedName; /* 0x38 */
    char pad3c[0x4];
    unsigned short language; /* 0x40 */
} Entry_82EEE8D8;

typedef struct Request_82EEE8D8 {
    unsigned int id;     /* 0x00 */
    unsigned short kind; /* 0x04 */
    char pad6[0x36];
    unsigned int result; /* 0x3c */
    char pad40[0xc];
    unsigned int cookie; /* 0x4c */
    char pad50[0x18];
} Request_82EEE8D8;

typedef struct Table_82EEE8D8 Table_82EEE8D8;

typedef struct TableVtbl_82EEE8D8 {
    void *slots[9];
    int (*submit)(Table_82EEE8D8 *self, unsigned int flags, Request_82EEE8D8 *request); /* 0x24 */
} TableVtbl_82EEE8D8;

struct Table_82EEE8D8 {
    TableVtbl_82EEE8D8 *vt; /* 0x00 */
    char pad4[0x70];
    int open; /* 0x74 */
};

extern int fn_82EEDD60(Table_82EEE8D8 *table, unsigned short stream, unsigned short position,
                       Entry_82EEE8D8 **outEntry, unsigned int *outIndex, int *outSecond, int alternate);
extern int fn_82F41DF8(const unsigned short *src, unsigned short *dst, unsigned short *pcch);
extern void *fn_82E50BE8(unsigned int size, int a, int b, int c, int d);
extern Request_82EEE8D8 *fn_82F41938(void *memory);
extern void fn_82F41728(Request_82EEE8D8 *request, unsigned int data, unsigned int size);
extern void fn_82F41920(Request_82EEE8D8 *request);
extern void fn_82F41758(Request_82EEE8D8 *request);
extern void fn_82F41B20(Request_82EEE8D8 *request);
extern void fn_82E4FE40(void *memory);

int fn_82EEE8D8(Table_82EEE8D8 *table, unsigned short stream, unsigned short position, unsigned short *name,
                unsigned short *nameLength, unsigned int *outResult, unsigned short *outLanguage,
                unsigned int data, unsigned int size, int alternate, unsigned int cookie)
{
    Entry_82EEE8D8 *entry = 0;
    int second = 0;
    Request_82EEE8D8 *request;
    void *memory;
    const unsigned short *source;
    int hr;

    if (table->open == 0) {
        hr = 0x8000ffff;
        goto done;
    }
    hr = fn_82EEDD60(table, stream, position, &entry, 0, &second, alternate);
    if (hr < 0)
        goto done;
    if (nameLength != 0) {
        if (second != 0)
            source = entry->pairedName;
        else if (alternate == 0 && entry->displayName != 0)
            source = entry->displayName;
        else
            source = entry->name;
        hr = fn_82F41DF8(source, name, nameLength);
        if (hr <= -1)
            goto done;
    }
    if (outLanguage != 0)
        *outLanguage = entry->language;
    memory = fn_82E50BE8(0x68, 0, 0, 0, 0);
    request = memory ? fn_82F41938(memory) : 0;
    if (request == 0) {
        hr = 0x8007000e;
        goto done;
    }
    request->id = entry->id;
    request->kind = entry->kind;
    if (size != 0)
        fn_82F41728(request, data, size);
    fn_82F41920(request);
    request->cookie = cookie;
    hr = table->vt->submit(table, (0 != size) | (alternate != 0 ? 0x20000 : 0) | 0x200, request);
    fn_82F41920(request);
    if (hr >= 0) {
        fn_82F41758(request);
        if (outResult != 0)
            *outResult = request->result;
        fn_82F41B20(request);
        fn_82E4FE40(request);
        request = 0;
    }
    if (request != 0) {
        fn_82F41B20(request);
        fn_82E4FE40(request);
    }
done:
    return hr;
}
