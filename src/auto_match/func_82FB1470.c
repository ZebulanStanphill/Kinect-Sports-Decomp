typedef struct V20_82FB1470 {
    int v[5];
} V20_82FB1470;

typedef struct Q8_82FB1470 {
    int hi;
    int lo;
} Q8_82FB1470;

typedef struct Record_82FB1470 {
    int tag;           /* 0x00 */
    int value;         /* 0x04 */
    V20_82FB1470 key;  /* 0x08: key.v[0] is the id */
    Q8_82FB1470 data;  /* 0x1c */
    unsigned int kind; /* 0x24 */
    int extra;         /* 0x28 */
} Record_82FB1470;

/* The stream stores doubles at 4-byte alignment: the game reads them as two words through the stack. */
#pragma pack(push, 1)

typedef struct PackedDouble_82FB1470 {
    double value;
} PackedDouble_82FB1470;

#pragma pack(pop)

typedef struct Item_82FB1470 {
    int id;   /* 0x00 */
    int type; /* 0x04 */
    double a; /* 0x08 */
    double b; /* 0x10 */
    double c; /* 0x18 */
    double d; /* 0x20 */
} Item_82FB1470;

typedef struct Owner_82FB1470 {
    char pad0[0x80];
    unsigned short width;  /* 0x80 */
    unsigned short height; /* 0x82 */
    unsigned short format; /* 0x84 */
    char pad86[0x22];
    int flags; /* 0xa8 */
} Owner_82FB1470;

extern void *lbl_831BC768;

extern int fn_82FF9C88(unsigned char **cursor, int *length, Record_82FB1470 *record);
extern int fn_82FB1078(Owner_82FB1470 *self, int id, int value, V20_82FB1470 key, Q8_82FB1470 data);
extern int fn_82FB11B8(Owner_82FB1470 *self, int id, int value, int kind, int extra);
extern void *fn_82FA5060(void *heap, unsigned int size);
extern void fn_82FA5190(void *heap, void *p);
extern int fn_82FB0E40(Owner_82FB1470 *self, unsigned int count, Item_82FB1470 *items, int mode);
extern int fn_83007AE8(Owner_82FB1470 *self, unsigned char **cursor, int *length, unsigned char skip);
extern void fn_82FB09A8(Owner_82FB1470 *self, int value);

static __forceinline int ReadInt(unsigned char **cursor)
{
    int v = *(int *)*cursor;
    *cursor += 4;
    return v;
}

static __forceinline unsigned short ReadShort(unsigned char **cursor)
{
    unsigned short v = *(unsigned short *)*cursor;
    *cursor += 2;
    return v;
}

static __forceinline double ReadDouble(unsigned char **cursor)
{
    double v = ((PackedDouble_82FB1470 *)*cursor)->value;
    *cursor += 8;
    return v;
}

static __forceinline int ReadTail(Owner_82FB1470 *self, unsigned char **cursor, int *length,
                                  unsigned char skip)
{
    int result = fn_83007AE8(self, cursor, length, skip);

    if (skip == 0 && result == 1) {
        self->format = ReadShort(cursor);
        self->width = ReadShort(cursor);
        self->height = ReadShort(cursor);
        self->flags = ReadInt(cursor);
        fn_82FB09A8(self, ReadInt(cursor));
    }
    return result;
}

int fn_82FB1470(Owner_82FB1470 *self, unsigned char *cursor, int length, int unused, unsigned char skip)
{
    Record_82FB1470 record;
    Item_82FB1470 *items;
    unsigned int count;
    unsigned int i;
    int result;

    cursor += 4;
    count = ReadInt(&cursor);
    result = 1;
    for (i = 0; i < count; i++) {
        if (result == 1) {
            result = fn_82FF9C88(&cursor, &length, &record);
            if (result != 1) {
                return result;
            }
            if (record.kind == 0) {
                result = fn_82FB1078(self, record.key.v[0], record.value, record.key, record.data);
            } else {
                result = fn_82FB11B8(self, record.key.v[0], record.value, record.kind, record.extra);
            }
            if (result != 1) {
                return 2;
            }
        }
    }
    count = ReadInt(&cursor);
    if (count != 0) {
        items = (Item_82FB1470 *)fn_82FA5060(lbl_831BC768, count * sizeof(Item_82FB1470));
        if (items == 0) {
            return 2;
        }
        for (i = 0; i < count; i++) {
            items[i].id = ReadInt(&cursor);
            items[i].type = ReadInt(&cursor);
            items[i].a = ReadDouble(&cursor);
            items[i].b = ReadDouble(&cursor);
            items[i].c = ReadDouble(&cursor);
            items[i].d = ReadDouble(&cursor);
        }
        result = fn_82FB0E40(self, count, items, ReadInt(&cursor));
        fn_82FA5190(lbl_831BC768, items);
    }
    if (result != 1) {
        return result;
    }
    return ReadTail(self, &cursor, &length, skip);
}
