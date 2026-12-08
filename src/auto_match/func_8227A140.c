typedef struct Entry_8227A140 {
    char pad0[8];
    void *display;
    unsigned int pad0c;
    unsigned int id;
    unsigned int pad14;
    char name[1];
} Entry_8227A140;

typedef struct EntryLink_8227A140 {
    struct EntryLink_8227A140 *next;
    struct EntryLink_8227A140 *prev;
    Entry_8227A140 *entry;
} EntryLink_8227A140;
struct MenuObject_8227A140;

typedef struct MenuVtable_8227A140 {
    int pad;
    void (*refresh)(struct MenuObject_8227A140 *);
} MenuVtable_8227A140;

typedef struct MenuObject_8227A140 {
    MenuVtable_8227A140 *vtable;
} MenuObject_8227A140;

typedef struct MenuState_8227A140 {
    char pad0[0x10];
    EntryLink_8227A140 *list;
    char pad14[0xa4 - 0x14];
    MenuObject_8227A140 *menu;
    char pada8[0xdc - 0xa8];
    int active;
    char padE0[0xf8 - 0xe0];
    int updatingHighlight;
} MenuState_8227A140;

typedef struct Value_8227A140 {
    int objectInterface;
    int type;
    unsigned char boolean;
    char pad[7];
} Value_8227A140;

extern void fn_82273C88(Value_8227A140 *);
extern void fn_82273CD8(Value_8227A140 *value, unsigned int type);
extern int fn_82526C70(char *, int, const char *, ...);
extern void fn_82672C20(void *, char *, Value_8227A140 *, int);

void fn_8227A140(MenuState_8227A140 *self, unsigned int id, unsigned char flag)
{
    EntryLink_8227A140 *link;
    Entry_8227A140 *entry;
    Value_8227A140 args;
    char method[0x80];
    self->updatingHighlight = 1;
    if (self->active != 0) {
        if (self->menu != 0) {
            self->menu->vtable->refresh(self->menu);
        }
        for (link = self->list->next; link != self->list; link = link->next) {
            if (link->entry->id == id) {
                entry = link->entry;
                args.objectInterface = 0;
                args.type = 0;
                fn_82273CD8(&args, 2);
                args.boolean = flag;
                fn_82526C70(method, 0x80, "%s.SetButtonHighlighted", entry->name);
                fn_82672C20(entry->display, method, &args, 1);
                fn_82273C88(&args);
                break;
            }
        }
    }
    self->updatingHighlight = 0;
}
