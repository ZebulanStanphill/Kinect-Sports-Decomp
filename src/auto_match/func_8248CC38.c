typedef struct Ref_8248CC38 {
    unsigned int data[2];
} Ref_8248CC38;

typedef struct Key_8248CC38 {
    Ref_8248CC38 ref;
    float time;
} Key_8248CC38;

typedef struct Keys_8248CC38 {
    Key_8248CC38 *begin;
    Key_8248CC38 *end;
    Key_8248CC38 *capacity;
} Keys_8248CC38;

typedef struct Refs_8248CC38 {
    Ref_8248CC38 *begin;
    Ref_8248CC38 *end;
    Ref_8248CC38 *capacity;
} Refs_8248CC38;

typedef struct Track_8248CC38 {
    int tag;
    int index;
    Keys_8248CC38 keys;
    int reserved14;
    int fields18[6];
    float field30;
    int field34;
    int field38;
    float field3c;
    float field40;
    int field44;
    int field48;
    Refs_8248CC38 refs;
    int reserved58;
    int field5c;
    int field60;
    int field64;
} Track_8248CC38;

extern unsigned char fn_8248D2B8(Keys_8248CC38 *keys, unsigned int count);
extern unsigned char fn_82248AE8(Refs_8248CC38 *refs, unsigned int count);
extern unsigned int *fn_82365BD8(unsigned int *dest, unsigned int *source);

static __forceinline void CopyKeys_8248CC38(Keys_8248CC38 *dest, Keys_8248CC38 *src)
{
    dest->begin = 0;
    dest->capacity = 0;
    dest->end = 0;
    if (fn_8248D2B8(dest, src->end - src->begin)) {
        Key_8248CC38 *current = src->begin;
        Key_8248CC38 *end = src->end;
        Key_8248CC38 *next = dest->begin;

        for (; current != end; ++current, ++next) {
            if (next != 0) {
                fn_82365BD8(next->ref.data, current->ref.data);
                next->time = current->time;
            }
        }
        dest->end = next;
    }
}

static __forceinline void CopyRefs_8248CC38(Refs_8248CC38 *dest, Refs_8248CC38 *src)
{
    dest->begin = 0;
    dest->capacity = 0;
    dest->end = 0;
    if (fn_82248AE8(dest, src->end - src->begin)) {
        Ref_8248CC38 *begin = src->begin;
        Ref_8248CC38 *end = src->end;
        Ref_8248CC38 *next = dest->begin;
        Ref_8248CC38 *current = begin;

        if (begin != end) {
            do {
                if (next != 0) {
                    fn_82365BD8(next->data, current->data);
                }
                ++current;
                ++next;
            } while (current != end);
        }
        dest->end = next;
    }
}

Track_8248CC38 *fn_8248CC38(Track_8248CC38 *self, Track_8248CC38 *source)
{
    self->tag = source->tag;
    self->index = source->index;
    CopyKeys_8248CC38(&self->keys, &source->keys);
    self->fields18[0] = source->fields18[0];
    self->fields18[1] = source->fields18[1];
    self->fields18[2] = source->fields18[2];
    self->fields18[3] = source->fields18[3];
    self->fields18[4] = source->fields18[4];
    self->fields18[5] = source->fields18[5];
    self->field30 = source->field30;
    self->field34 = source->field34;
    self->field38 = source->field38;
    self->field3c = source->field3c;
    self->field40 = source->field40;
    self->field44 = source->field44;
    self->field48 = source->field48;
    CopyRefs_8248CC38(&self->refs, &source->refs);
    self->field5c = source->field5c;
    self->field60 = source->field60;
    self->field64 = source->field64;
    return self;
}
