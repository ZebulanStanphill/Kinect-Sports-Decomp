/* Builds a "$IMECandidateListFont" style entry for an item and adds it to the target's list: from
   the item itself when its info flag 0x40 is clear, otherwise from the resource its info looks up. */
typedef struct Resource_826CD5E8 {
    int refCount; /* 0x00 */
    char pad04[0x10];
    void *movie; /* 0x14 */
    void *font;  /* 0x18 */
} Resource_826CD5E8;

typedef struct Info_826CD5E8 Info_826CD5E8;

typedef struct InfoVtable_826CD5E8 {
    void *slots[15];
    void *(*getName)(Info_826CD5E8 *self); /* 0x3c */
} InfoVtable_826CD5E8;

struct Info_826CD5E8 {
    InfoVtable_826CD5E8 *vtable; /* 0x00 */
    char pad04[0x10];
    unsigned int flags; /* 0x14 */
};

typedef struct Font_826CD5E8 {
    char pad00[0x2c];
    void *handle; /* 0x2c */
} Font_826CD5E8;

typedef struct Item_826CD5E8 {
    char pad00[0xc];
    Info_826CD5E8 *info; /* 0x0c */
    char pad10[4];
    Font_826CD5E8 *font; /* 0x14 */
} Item_826CD5E8;

typedef struct Heap_826CD5E8 {
    char pad00[0x14];
    void *heap; /* 0x14 */
} Heap_826CD5E8;

typedef struct Target_826CD5E8 {
    char pad00[0x1c];
    int list; /* 0x1c */
} Target_826CD5E8;

typedef struct Owner_826CD5E8 {
    char pad000[0xa0];
    Heap_826CD5E8 *memory; /* 0x0a0 */
    char pad0A4[0x1a8 - 0xa4];
    int state;               /* 0x1a8 */
    Target_826CD5E8 *target; /* 0x1ac */
} Owner_826CD5E8;

extern char lbl_8200BF80[];

extern void *fn_8267B890(void *heap, unsigned int size, int flags);
extern void fn_8267BE38(void *p);
extern Resource_826CD5E8 *fn_826C62B8(void *memory, int a, void *movie, const char *name, int e, void *font);
extern void fn_826C6368(Resource_826CD5E8 *resource);
extern Resource_826CD5E8 *fn_827553F0(int list, void *name, unsigned int flags, int a, int b);
extern void fn_827552C8(int list, Resource_826CD5E8 *resource);

void fn_826CD5E8(Owner_826CD5E8 *self, Item_826CD5E8 *item)
{
    Resource_826CD5E8 *entry;
    void *memory;

    if (self->state == 9999 && self->target != 0 && self->target->list != 0) {
        Font_826CD5E8 *itemFont = item->font;

        if ((unsigned char)((~item->info->flags >> 6) & 1)) {
            void *font;

            if (itemFont != 0) {
                font = itemFont->handle;
            } else {
                font = 0;
            }
            memory = fn_8267B890(self->memory->heap, 0x1c, 0);
            entry = memory != 0 ? fn_826C62B8(memory, 0, item, lbl_8200BF80, 0, font) : 0;
        } else {
            Resource_826CD5E8 *source;

            source = fn_827553F0(self->target->list, item->info->vtable->getName(item->info),
                                 item->info->flags, 0, 0);
            if (source == 0) {
                return;
            }
            memory = fn_8267B890(self->memory->heap, 0x1c, 0);
            entry = memory != 0 ? fn_826C62B8(memory, 0, source->movie, lbl_8200BF80, 0, source->font) : 0;
            if (--source->refCount == 0) {
                fn_826C6368(source);
                fn_8267BE38(source);
            }
        }
        if (entry != 0) {
            fn_827552C8(self->target->list, entry);
            if (--entry->refCount == 0) {
                fn_826C6368(entry);
                fn_8267BE38(entry);
            }
        }
    }
}
