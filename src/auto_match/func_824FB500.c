typedef struct {
    float x, y;
} Vec2;

typedef struct {
    int id, slot;
    Vec2 position, size;
    char name[64];
} Description;

typedef struct {
    char pad[0x6c];
    unsigned flags;
} Area;

typedef struct {
    int index;
    Area *area;
} Link;

typedef struct {
    char prefix[4];
    int mode;
    char pad[20];
    char items[20];
    int enabled;
    char gap[20];
    int visible;
} Group;

typedef struct {
    void (*callback)(void);
    char name[40];
} Item;

typedef struct {
    char name[40];
    void (*callbacks[30])(void);
    Group *group;
} Menu;

typedef struct {
    char pad[16];
    Vec2 origin, size, spacing;
} Layout;

extern Layout lbl_831D4A18;
extern Group *fn_82274A10(int, int, int, int);
extern void fn_8227E820(Group *, int, int);
extern void *fn_8265C9E0(unsigned);
extern Area *fn_8227F1A8(void *, Description *, Menu *);
/* Both widget calls preserve the area pointer in r3. */
extern Area *fn_8227F7B8(Area *, int);
extern Area *fn_8227F578(Area *);
extern void fn_824BF8A8(void *, Link *);

static __forceinline void CopyName(char *dst, const char *src, int size)
{
    char *end = dst + size;
    while (dst < end && (*dst++ = *src++) != 0) {
    }
    if (dst == end)
        dst[-1] = 0;
}

Menu *fn_824FB500(Menu *self, const char *name, const Item *items)
{
    int i;
    Vec2 pos;
    self->group = 0;
    CopyName(self->name, name, 40);
    self->group = fn_82274A10(1, 1, 0, 0);
    fn_8227E820(self->group, 1, 0);
    pos = lbl_831D4A18.origin;
    for (i = 0; i < 30; ++i) {
        void (**slot)(void) = &self->callbacks[i];
        self->callbacks[i] = items[i].callback;
        {
            int ok = 0;
            if (slot)
                ok = *slot != 0;
            if (ok) {
                Description desc;
                Group *group;
                Link link;
                Area *area;
                void *mem;
                desc.id = i;
                desc.slot = i;
                desc.position = pos;
                desc.size = lbl_831D4A18.size;
                CopyName(desc.name, items[i].name, 64);
                group = self->group;
                mem = fn_8265C9E0(0xf8);
                area = mem ? fn_8227F1A8(mem, &desc, self) : 0;
                area = fn_8227F7B8(area, group->enabled);
                if (!group->mode && group->visible) {
                    if (!(area->flags & 8)) {
                        area->flags |= 8;
                        area = fn_8227F578(area);
                    }
                } else if (area->flags & 8) {
                    area->flags &= ~8;
                    area = fn_8227F578(area);
                }
                link.index = 0;
                link.area = area;
                fn_824BF8A8(group->items, &link);
                pos.x += lbl_831D4A18.size.x * lbl_831D4A18.spacing.x;
                pos.y += lbl_831D4A18.size.y * lbl_831D4A18.spacing.y;
            }
        }
    }
    return self;
}
