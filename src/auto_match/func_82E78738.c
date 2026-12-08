typedef struct Unknown_82E78738 Unknown_82E78738;

typedef struct UnknownVtbl_82E78738 {
    long (*QueryInterface)(Unknown_82E78738 *self, const void *iid, void **object);
    unsigned long (*AddRef)(Unknown_82E78738 *self);
    unsigned long (*Release)(Unknown_82E78738 *self);
    long (*GetCount)(Unknown_82E78738 *self, const void *key, unsigned long *count);
    long (*GetItem)(Unknown_82E78738 *self, const void *key, unsigned long index, Unknown_82E78738 **item);
} UnknownVtbl_82E78738;

struct Unknown_82E78738 {
    const UnknownVtbl_82E78738 *vtbl;
};

typedef struct Table_82E78738 Table_82E78738;

typedef struct Stream_82E78738 {
    unsigned int flags;
    unsigned int type;
    unsigned int size;
    unsigned int offset;
    unsigned short name[40];
} Stream_82E78738;

typedef struct Parser_82E78738 {
    char pad00[0x8];
    char streamTables[0x10];  /* 0x08 */
    char pool[0x10];          /* 0x18 */
} Parser_82E78738;

extern char lbl_820ED018[];
extern char lbl_82154C58[];
extern char lbl_82154C18[];
extern char lbl_820F8F08[];

extern long fn_82E59440(Unknown_82E78738 *source, const void *service, const void *iid, Unknown_82E78738 **object);
extern void fn_82E783C0(void *pool, unsigned long count);
extern long fn_82E5A018(Unknown_82E78738 *item, unsigned short *number);
extern long fn_82E5A4E0(Unknown_82E78738 *item, unsigned short *count);
extern void *fn_82E50BE8(unsigned int size, int a, int b, int c, int d);
extern Table_82E78738 *fn_82E772F0(void *memory, unsigned short count, long *hr);
extern long fn_82E5B290(Unknown_82E78738 *item, unsigned int index, Stream_82E78738 *stream, unsigned short *name,
                        unsigned int *a, unsigned int *b);
extern long fn_82E764B0(Table_82E78738 *table, unsigned short index, const Stream_82E78738 *stream);
extern int fn_82E2E920(void *list, unsigned short *number, Table_82E78738 **table);
extern void fn_82E77398(Table_82E78738 *table);
extern void fn_82E4FE40(void *memory);

/* Reads every stream description of the source into per-stream tables. */
long fn_82E78738(Parser_82E78738 *self, Unknown_82E78738 *source)
{
    long hr;
    Unknown_82E78738 *service;
    Unknown_82E78738 *collection;
    Unknown_82E78738 *item;
    Table_82E78738 *table;
    unsigned long count;
    unsigned long i;

    if (source == 0) {
        return 0x80070057;
    }
    service = 0;
    collection = 0;
    item = 0;
    table = 0;
    hr = fn_82E59440(source, lbl_820ED018, lbl_82154C58, &service);
    if (hr < 0) {
        goto done;
    }
    hr = service->vtbl->QueryInterface(service, lbl_82154C18, (void **)&collection);
    if (hr < 0) {
        goto done;
    }
    count = 0;
    hr = collection->vtbl->GetCount(collection, lbl_820F8F08, &count);
    if (hr < 0) {
        goto done;
    }
    fn_82E783C0(self->pool, count);
    hr = 0;
    for (i = 0; i < count; i++) {
        unsigned short number;
        unsigned short streamCount;
        unsigned short index;
        void *memory;
        Unknown_82E78738 *entry;

        hr = collection->vtbl->GetItem(collection, lbl_820F8F08, i, &item);
        if (hr < 0) {
            goto done;
        }
        entry = item;
        if (entry == 0) {
            hr = 0x8000FFFF;
            goto done;
        }
        number = 0;
        hr = fn_82E5A018(entry, &number);
        if (hr < 0) {
            goto done;
        }
        streamCount = 0;
        fn_82E5A4E0(entry, &streamCount);
        {
            long createHr = hr;

            memory = fn_82E50BE8(8, 0, 0, 0, 0);
            if (memory != 0) {
                table = fn_82E772F0(memory, streamCount, &createHr);
            } else {
                table = 0;
            }
            hr = createHr;
        }
        if (hr < 0) {
            goto done;
        }
        if (table == 0) {
            hr = 0x8007000E;
            goto done;
        }
        for (index = 0; index < streamCount; index++) {
            Stream_82E78738 stream;

            stream.flags = 0;
            stream.type = 0;
            stream.size = 0;
            stream.offset = 0;
            stream.name[0] = 0;
            hr = fn_82E5B290(entry, index, &stream, stream.name, 0, 0);
            if (hr < 0) {
                goto done;
            }
            hr = fn_82E764B0(table, index, &stream);
            if (hr < 0) {
                goto done;
            }
        }
        {
            Table_82E78738 *stored = table;

            if (!fn_82E2E920(self->streamTables, &number, &stored)) {
                hr = 0x8007000E;
                goto done;
            }
        }
        if (item != 0) {
            item->vtbl->Release(item);
            item = 0;
        }
        table = 0;
    }
done:
    if (service != 0) {
        service->vtbl->Release(service);
        service = 0;
    }
    if (collection != 0) {
        collection->vtbl->Release(collection);
        collection = 0;
    }
    if (item != 0) {
        item->vtbl->Release(item);
        item = 0;
    }
    if (table != 0) {
        fn_82E77398(table);
        fn_82E4FE40(table);
    }
    return hr;
}
