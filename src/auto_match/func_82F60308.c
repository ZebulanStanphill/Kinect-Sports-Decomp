typedef struct Item_82F60308 Item_82F60308;

typedef struct {
    void *s0;
    void *s1;
    void (*release)(Item_82F60308 *);
} VT_82F60308;

struct Item_82F60308 {
    VT_82F60308 *vt;
};

typedef struct {
    int f0;
    unsigned char active;
    char pad5[3];
    int cap;
    unsigned int count;
    char pad10[0x1c - 0x10];
    Item_82F60308 **items;
    char pad20[4];
    char sub[0xd4 - 0x24];
    char cs[1];
} Obj_82F60308;

extern void RtlEnterCriticalSection(void *);
extern void RtlLeaveCriticalSection(void *);
extern int fn_82F60C60(void *);
extern void *memset(void *, int, unsigned int);

int fn_82F60308(Obj_82F60308 *o)
{
    Obj_82F60308 *self = o;
    int hr;
    RtlEnterCriticalSection(self->cs);
    if (self->active != 0) {
        hr = fn_82F60C60(self->sub);
        if (hr >= 0) {
            unsigned int i = 0;
            if (self->count > 0) {
                int off = 0;
                do {
                    int *it = *(int **)((char *)self->items + off);
                    if (it != 0) {
                        (*(void (**)(int))(*it + 8))(*(int *)((char *)self->items + off));
                    }
                    i++;
                    off += 4;
                } while (i < self->count);
            }
            memset(self->items, 0, self->cap << 2);
            self->count = 0;
        }
    } else {
        hr = 0x82240404;
    }
    RtlLeaveCriticalSection(self->cs);
    return hr;
}
