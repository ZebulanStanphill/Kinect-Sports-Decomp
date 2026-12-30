typedef struct Source {
    char pad[0x14];
    void *data;
} Source;

typedef struct State {
    char pad[0x20];
    unsigned flags;
    char pad24[0x150];
    int id;
    float x, y, z;
    char pad184[0xd0];
    int mode;
    int count;
    Source *source;
    void *other;
    int index;
    float low, high;
    unsigned char options;
} State;

extern void fn_825FBDB8(State *);
extern unsigned char fn_8284C860(void *);

int fn_825FBEA8(State *s, Source *source, void *other, float scale, float spread, int count, int type,
                int enabled, int first, int a, int b, int c, int id, float x, int special, float y, float z,
                int d)
{
    fn_825FBDB8(s);
    s->source = source;
    s->other = other;
    if (fn_8284C860(source->data))
        s->index = fn_8284C860(s->source->data) - 1;
    else
        s->index = 0;
    s->x = x;
    s->y = y;
    s->z = z;
    s->count = count;
    s->id = id;
    s->options = 0;
    s->low = (1.0f - spread) * scale;
    s->high = (spread + 1.0f) * scale;
    if (s->other && !special)
        s->mode = first ? 1 : 3;
    else
        s->mode = first ? 0 : 2;
    switch (type) {
    case 1:
        s->options = 4;
        break;
    case 2:
        s->options = 8;
        break;
    case 3:
        s->options = 16;
        break;
    }
    if (enabled)
        s->options |= 1;
    if (a)
        s->flags |= 0x100;
    else
        s->flags &= ~0x100;
    if (b)
        s->flags |= 0x200;
    else
        s->flags &= ~0x200;
    if (d)
        s->flags |= 0x20000;
    else
        s->flags &= ~0x20000;
    if (c)
        s->flags |= 0x400;
    else
        s->flags &= ~0x400;
    if (special && s->other)
        s->flags |= 0x800;
    else
        s->flags &= ~0x800;
    return s->index;
}
