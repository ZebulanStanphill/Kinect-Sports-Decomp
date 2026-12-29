typedef struct Reader_82702118 {
    unsigned char *data;
    unsigned size, pos, bit;
} Reader_82702118;

typedef struct Action_82702118 {
    unsigned int first, second;
    unsigned short key;
    unsigned char a;
    signed char b;
    unsigned char c, d;
    void *ptr;
} Action_82702118;

typedef struct Actions_82702118 {
    Action_82702118 **items;
    unsigned count, capacity;
} Actions_82702118;

typedef struct Placement_82702118 {
    unsigned int resource;
    char color[32], matrix[24];
    float ratio;
    unsigned depth, id;
    unsigned short clipDepth;
    unsigned char reserved, flags;
    Actions_82702118 *actions;
    unsigned char *name;
    unsigned int mode;
} Placement_82702118;

extern "C" void fn_826E7BF8(Reader_82702118 *, void *);
extern "C" void fn_826E80A8(Reader_82702118 *, void *);
extern "C" void *fn_8267BF50(void *);
extern "C" void *fn_8267B890(void *, unsigned int, void *);
extern "C" void fn_826F7D80(Action_82702118 *, Reader_82702118 *, unsigned);
extern "C" void fn_826FD9D0(Actions_82702118 *, Action_82702118 **);

static __forceinline void alignReader(Reader_82702118 *r)
{
    if (r->bit)
        ++r->pos;
    r->bit = 0;
}

static __forceinline unsigned short readShort(Reader_82702118 *r)
{
    unsigned value;
    alignReader(r);
    value = (r->data[r->pos + 1] << 8) | r->data[r->pos];
    r->pos += 2;
    return (unsigned short)value;
}

static __forceinline unsigned readWord(Reader_82702118 *r)
{
    unsigned value;
    alignReader(r);
    value = (unsigned)r->data[r->pos + 3] << 24 | (unsigned)r->data[r->pos + 2] << 16 |
            (unsigned)r->data[r->pos + 1] << 8 | r->data[r->pos];
    r->pos += 4;
    return value;
}

extern "C" void fn_82702118(unsigned char *self, Placement_82702118 *out, unsigned char version)
{
    Reader_82702118 reader;
    unsigned char flags, hasId, move;
    Actions_82702118 *actions;
    reader.pos = 0;
    reader.size = -1;
    reader.data = self + 4;
    reader.bit = 0;
    flags = reader.data[reader.pos++];
    if (flags & 128)
        reader.pos += 4;
    out->depth = readShort(&reader);
    if (flags & 2) {
        out->flags |= 2;
        out->id = readShort(&reader);
    }
    if (flags & 4) {
        out->flags |= 4;
        fn_826E7BF8(&reader, out->matrix);
    }
    if (flags & 8) {
        out->flags |= 8;
        fn_826E80A8(&reader, out->color);
    }
    if (flags & 16) {
        out->flags |= 16;
        out->ratio = (float)readShort(&reader) / 65535.0f;
    }
    if (flags & 32) {
        alignReader(&reader);
        out->name = self + 4 + reader.pos;
        do {
            alignReader(&reader);
        } while (reader.data[reader.pos++]);
    } else
        out->name = 0;
    if (flags & 64) {
        out->flags |= 64;
        out->clipDepth = readShort(&reader);
    }
    actions = 0;
    if (flags & 128) {
        actions = *(Actions_82702118 **)(self + 5);
        if (!actions) {
            bool wide;
            Actions_82702118 *list;
            readShort(&reader);
            wide = version >= 6;
            if (wide)
                readWord(&reader);
            else
                readShort(&reader);
            {
                void *heap = fn_8267BF50(self);
                list = (Actions_82702118 *)fn_8267B890(heap, 12, 0);
            }
            if (list) {
                list->items = 0;
                list->count = 0;
                list->capacity = 0;
                actions = list;
            } else
                actions = 0;
            for (;;) {
                unsigned mask;
                Action_82702118 *item;
                Action_82702118 *action;
                alignReader(&reader);
                mask = wide ? readWord(&reader) : readShort(&reader);
                if (!mask)
                    break;
                {
                    void *heap = fn_8267BF50(self);
                    item = (Action_82702118 *)fn_8267B890(heap, 20, 0);
                }
                if (item) {
                    item->first = 0;
                    item->second = 0;
                    item->key = 0;
                    item->a = 0;
                    item->b = -1;
                    item->c = 0;
                    item->d = 0;
                    item->ptr = 0;
                    action = item;
                } else
                    action = 0;
                fn_826F7D80(action, &reader, mask);
                fn_826FD9D0(actions, &action);
            }
            *(Actions_82702118 **)(self + 5) = actions;
        }
    }
    out->actions = actions;
    hasId = (flags & 2) >> 1;
    move = flags & 1;
    out->mode = 0;
    if (hasId && move)
        out->mode = 2;
    else if (!hasId && move)
        out->mode = 1;
}
