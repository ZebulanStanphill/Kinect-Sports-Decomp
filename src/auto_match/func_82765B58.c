typedef struct Item28_82765B58 {
    unsigned char bytes[0x28];
} Item28_82765B58;

typedef struct Item18_82765B58 {
    unsigned char bytes[0x18];
} Item18_82765B58;

typedef struct Array28_82765B58 {
    Item28_82765B58 *data; /* 0x0 */
    unsigned int count;    /* 0x4 */
    unsigned int capacity; /* 0x8 */
} Array28_82765B58;

typedef struct Array18_82765B58 {
    Item18_82765B58 *data; /* 0x0 */
    unsigned int count;    /* 0x4 */
    unsigned int capacity; /* 0x8 */
} Array18_82765B58;

typedef struct Owner_82765B58 {
    unsigned char pad0[0x1c];
    void *heap; /* 0x1c */
} Owner_82765B58;

typedef struct Context_82765B58 {
    unsigned char pad0[0x20];
    Owner_82765B58 *owner; /* 0x20 */
} Context_82765B58;

typedef struct Self_82765B58 {
    unsigned char pad0[0x2c];
    Item28_82765B58 *items28; /* 0x2c */
    Item18_82765B58 *items18; /* 0x30 */
    unsigned int count28;     /* 0x34 */
    unsigned int count18;     /* 0x38 */
} Self_82765B58;

extern void fn_82764EF0(Self_82765B58 *self, Context_82765B58 *context, int arg2, int arg3,
                        unsigned char arg4, Array28_82765B58 *out28, Array18_82765B58 *out18,
                        void *heap);
extern void *fn_8267B890(void *heap, unsigned int size, unsigned int flags);
extern Item28_82765B58 *fn_8275A1C8(Item28_82765B58 *item, Item28_82765B58 *source);
extern Item18_82765B58 *fn_8275AD88(Item18_82765B58 *item, Item18_82765B58 *source);
extern void fn_82758500(Item18_82765B58 *items, unsigned int count);
extern void fn_8267BE38(void *data);
extern void fn_826EB708(Item28_82765B58 *items, unsigned int count);

void fn_82765B58(Self_82765B58 *self, Context_82765B58 *context, int arg2, int arg3,
                 unsigned char arg4)
{
    Array28_82765B58 list28;
    Array18_82765B58 list18;
    void *heap;
    Item28_82765B58 *data28;
    unsigned int count28;
    Item18_82765B58 *data18;
    unsigned int count18;
    Item28_82765B58 *items28;
    Item18_82765B58 *items18;
    unsigned int i;

    list28.data = 0;
    list28.count = 0;
    list28.capacity = 0;
    list18.data = 0;
    list18.count = 0;
    list18.capacity = 0;
    fn_82764EF0(self, context, arg2, arg3, arg4, &list28, &list18, 0);
    heap = context->owner->heap;
    count28 = list28.count;
    data28 = list28.data;
    if (count28 != 0) {
        self->count28 = count28;
        items28 = (Item28_82765B58 *)fn_8267B890(heap, count28 * 0x28, 0);
        self->items28 = items28;
        for (i = 0; i < self->count28; i++) {
            if (&items28[i] != 0) {
                fn_8275A1C8(&items28[i], &data28[i]);
            }
        }
    }
    count18 = list18.count;
    data18 = list18.data;
    if (count18 != 0) {
        self->count18 = count18;
        items18 = (Item18_82765B58 *)fn_8267B890(heap, count18 * 0x18, 0);
        self->items18 = items18;
        for (i = 0; i < self->count18; i++) {
            if (&items18[i] != 0) {
                fn_8275AD88(&items18[i], &data18[i]);
            }
        }
    }
    fn_82758500(data18, count18);
    fn_8267BE38(data18);
    fn_826EB708(data28, count28);
    fn_8267BE38(data28);
}
