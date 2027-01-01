typedef struct Entry_82FE0B88 {
    int data[5];
    float x, y, z, w;
    int flags;
} Entry_82FE0B88;

typedef struct Allocator_82FE0B88 {
    struct {
        void *reserved;
        Entry_82FE0B88 *(*alloc)(struct Allocator_82FE0B88 *, unsigned);
    } *vtable;
} Allocator_82FE0B88;

typedef struct State_82FE0B88 {
    char pad[0xcc];
    unsigned char count, offsets[3], channels;
    char pad1[7];
    Entry_82FE0B88 *entries;
    char pad2[0x7c];
    int modes[3][2];
    unsigned char enabled;
    char pad3[47];
    Allocator_82FE0B88 *allocator;
} State_82FE0B88;

extern void fn_82FE0080(State_82FE0B88 *);
extern void fn_82FE0190(State_82FE0B88 *);
extern void fn_82FE02A0(State_82FE0B88 *);

int fn_82FE0B88(State_82FE0B88 *s)
{
    unsigned count = 0, i;
    if (s->enabled) {
        for (i = 0; i < 3; i++) {
            int mode = s->modes[i][0];
            s->offsets[i] = (unsigned char)count;
            switch (mode) {
            case 1:
                count += s->channels;
                break;
            case 2:
            case 3:
                count++;
                break;
            }
        }
    }
    s->count = (unsigned char)count;
    if (count) {
        s->entries = s->allocator->vtable->alloc(s->allocator, count * sizeof(Entry_82FE0B88));
        if (!s->entries)
            return 52;
        for (i = 0; i < count; i++) {
            Entry_82FE0B88 *e = &s->entries[i];
            if (e) {
                e->x = 0.0f;
                e->y = 0.0f;
                e->z = 0.0f;
                e->w = 0.0f;
            }
        }
    }
    fn_82FE0080(s);
    fn_82FE0190(s);
    fn_82FE02A0(s);
    return 1;
}
