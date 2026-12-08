typedef struct Offset_83002098 {
    char pad00[0x38];
    float x;
} Offset_83002098;

typedef struct Pair_83002098 {
    void *view;
    Offset_83002098 *offset;
} Pair_83002098;

typedef struct Map_83002098 {
    Pair_83002098 *begin;
    Pair_83002098 *end;
} Map_83002098;

typedef struct Widget_83002098 {
    char pad00[0x24];
    Offset_83002098 *offset;
    char pad28[0x2c];
    Map_83002098 *viewOffsets;
} Widget_83002098;

typedef struct Position_83002098 {
    void *owner;
    float x;
} Position_83002098;

extern unsigned char fn_83005A08(Widget_83002098 *self, Position_83002098 *pos, void *context,
                                 void *view, unsigned char reset);

static __inline int NotEnd_83002098(Map_83002098 *map, Pair_83002098 *it)
{
    return it != map->end;
}

static __inline Offset_83002098 **Lookup_83002098(Map_83002098 *map, Pair_83002098 *it)
{
    return NotEnd_83002098(map, it) ? &it->offset : 0;
}

void fn_83002098(Widget_83002098 *self, Position_83002098 *pos, void *context, void *view,
                 unsigned char reset)
{
    Map_83002098 *map;
    Pair_83002098 *it;
    Offset_83002098 **found;

    fn_83005A08(self, pos, context, view, reset);
    if (self->offset != 0) {
        pos->x = self->offset->x + pos->x;
    }
    map = self->viewOffsets;
    if (map != 0) {
        for (it = map->begin; it != map->end && it->view != view; it++) {
        }
        found = Lookup_83002098(map, it);
        if (found != 0) {
            pos->x = (*found)->x + pos->x;
        }
    }
}
