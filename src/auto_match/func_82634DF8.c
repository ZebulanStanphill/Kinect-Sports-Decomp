typedef struct Group_82634DF8 {
    unsigned high : 4, mask : 12, flag : 1, count : 3, first : 12;
    unsigned reserved : 16, kind : 4, pad : 1, mode : 1, key : 8, low : 2;
} Group_82634DF8;

typedef struct List_82634DF8 {
    Group_82634DF8 *data;
    unsigned count, capacity;
} List_82634DF8;

typedef struct Context_82634DF8 {
    char pad[0x4db4];
    unsigned hi : 26, noCheck : 1, disabled : 1, lo : 4;
} Context_82634DF8;

typedef struct Bits_82634DF8 {
    unsigned word[8];
} Bits_82634DF8;

typedef struct Builder_82634DF8 {
    Context_82634DF8 *ctx;
    int pending;
    unsigned pendingGroup, pendingSlot;
    Bits_82634DF8 pendingRead, pendingWrite;
    int hr;
    char pad54[16];
    unsigned count, capacity;
    List_82634DF8 groups;
    int split;
    unsigned char active;
    Bits_82634DF8 reads[2], writes[2];
} Builder_82634DF8;

extern const unsigned char lbl_821CC058[];
extern void fn_82637168(List_82634DF8 *, Group_82634DF8 *, int *);
extern void fn_82634B70(Bits_82634DF8 *, unsigned, unsigned *);
extern void fn_82634C38(Bits_82634DF8 *, unsigned, int, unsigned *);
extern void *memcpy(void *, const void *, unsigned);
extern void *memset(void *, int, unsigned);

static __forceinline void clearBits(Bits_82634DF8 *a)
{
    unsigned __int64 *p = (unsigned __int64 *)a;
    p[0] = 0;
    p[1] = 0;
    p[2] = 0;
    p[3] = 0;
}

static __forceinline void combine(Bits_82634DF8 *out, const Bits_82634DF8 *in)
{
    unsigned i;
    for (i = 0; i < 8; ++i)
        out->word[i] |= in->word[i];
}

static __forceinline unsigned firstSet(Bits_82634DF8 *bits, const Bits_82634DF8 *other)
{
    unsigned i;
    for (i = 0; i < 8; ++i)
        bits->word[i] &= other->word[i];
    for (i = 0; i < 7; ++i)
        if (bits->word[i])
            break;
    for (i *= 32; i < 256; ++i)
        if (bits->word[i >> 5] & (1u << (i & 31)))
            break;
    return i;
}

static __forceinline unsigned char validGroup(List_82634DF8 *list)
{
    Group_82634DF8 *last;
    return list->count && (last = list->data + list->count - 1) && ((1u << last->kind) & 0x607e);
}

void fn_82634DF8(Builder_82634DF8 *self, unsigned char fetch, unsigned char first, unsigned char force,
                 unsigned *info)
{
    Group_82634DF8 *last;
    List_82634DF8 *list;
    unsigned index, slot;
    if (!(unsigned char)(~self->ctx->disabled & 1))
        return;
    if (!validGroup(&self->groups)) {
        Group_82634DF8 g;
        list = &self->groups;
        g.first = self->count;
        g.count = 0;
        g.flag = 0;
        g.mask = 0;
        g.high = 0;
        g.kind = 1;
        g.reserved = 0;
        g.pad = 0;
        g.mode = 0;
        g.key = 0;
        g.low = 0;
        fn_82637168(list, &g, &self->hr);
    } else {
        list = &self->groups;
        last = list->data + list->count - 1;
        if (last->count >= 6 || self->split) {
            unsigned char kind, next;
            Group_82634DF8 g;
            if (self->hr < 0)
                return;
            kind = next = last->kind;
            if (!self->split)
                kind = lbl_821CC058[kind];
            else
                next = lbl_821CC058[kind];
            last->kind = kind;
            g = *last;
            g.kind = next;
            g.first = self->count;
            g.count = 0;
            g.pad = 0;
            g.mask = 0;
            g.low = 0;
            g.high = 0;
            fn_82637168(list, &g, &self->hr);
        }
    }
    self->split = 0;
    if (self->hr < 0)
        return;
    last = list->data + list->count - 1;
    index = self->groups.count - 1;
    slot = last->count++;
    if (fetch)
        last->mask |= 1u << (slot * 2);
    if ((unsigned char)(~self->ctx->noCheck & 1)) {
        __declspec(align(8)) Bits_82634DF8 read, write;
        unsigned char conflict = 0;
        clearBits(&read);
        clearBits(&write);
        if (self->pending && !(fetch && !(info[0] & 31) && (info[1] & 0x40000000))) {
            combine(&self->reads[0], &self->pendingRead);
            combine(&self->writes[0], &self->pendingWrite);
            self->pending = 0;
        }
        if (fetch) {
            unsigned desc = info[0], op = desc & 31;
            unsigned i;
            Bits_82634DF8 test;
            if (desc & 0x40000) {
                for (i = 0; i < 64; ++i)
                    fn_82634B70(&write, i, info);
            } else
                fn_82634B70(&write, (desc >> 12) & 63, info);
            if (op || !(info[1] & 0x40000000)) {
                if (desc & 0x800) {
                    for (i = 0; i < 64; ++i)
                        fn_82634C38(&read, i, first, info);
                } else
                    fn_82634C38(&read, (desc >> 5) & 63, first, info);
            }
            if (self->active) {
                if (op >= 24 && op <= 26)
                    conflict = 1;
                else if (op == 0 && first && !force) {
                    if (!(info[1] & 0x40000000)) {
                        self->pendingGroup = index;
                        self->pendingSlot = slot;
                        self->pending = 1;
                        self->pendingRead = read;
                        self->pendingWrite = write;
                    } else if (self->pending) {
                        combine(&read, &self->pendingRead);
                        combine(&write, &self->pendingWrite);
                        self->pendingRead = read;
                        self->pendingWrite = write;
                    }
                }
            }
            test = self->writes[0];
            combine(&test, &self->writes[1]);
            if (firstSet(&test, &read) < 256)
                conflict = 1;
            else {
                if (first) {
                    test = self->reads[1];
                    combine(&test, &self->writes[1]);
                } else {
                    test = self->reads[0];
                    combine(&test, &self->writes[0]);
                }
                if (firstSet(&test, &write) < 256)
                    conflict = 1;
            }
        } else if (self->active)
            conflict = 1;
        if (conflict) {
            if (self->pending) {
                list->data[self->pendingGroup].mask |= 2u << (self->pendingSlot * 2);
                self->pending = 0;
                self->reads[0] = self->pendingRead;
                self->writes[0] = self->pendingWrite;
            } else {
                last->mask |= 2u << (slot * 2);
                memset(&self->reads[0], 0, 32);
                memset(&self->writes[0], 0, 32);
            }
            self->active = 0;
            memset(&self->reads[1], 0, 32);
            memset(&self->writes[1], 0, 32);
        }
        if (fetch && !self->pending) {
            unsigned op = info[0] & 31;
            if (op < 24 || op > 26)
                self->active = 1;
            if (first) {
                combine(&self->reads[0], &read);
                combine(&self->writes[0], &write);
            } else {
                combine(&self->reads[1], &read);
                combine(&self->writes[1], &write);
            }
        }
    }
    if (first) {
        if (slot < 4)
            last->high |= 1u << slot;
        else
            last->low |= 1u << (slot - 4);
    }
}
