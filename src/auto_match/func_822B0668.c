typedef struct List_822B0668 { int pad[2]; unsigned int count; } List_822B0668;
typedef struct Lists_822B0668 { List_822B0668 **items; int pad[3]; int cur; } Lists_822B0668;
typedef struct Item_822B0668 {
    char pad0[0x110];
    void *target;
    char pad114[0x54];
    void *source;
    int enabled;
} Item_822B0668;
typedef struct Obj_822B0668 { char pad0[0xc]; Lists_822B0668 *lists; } Obj_822B0668;

extern Item_822B0668 *fn_822ABA88(List_822B0668 *list, unsigned int index);
extern unsigned char fn_8288B760(void *source);
extern void fn_822AF138(void *target, int state);

static __forceinline int IsEnabled(Item_822B0668 *it)
{
    if (it->source != 0)
        return fn_8288B760(it->source);
    return it->enabled;
}

void fn_822B0668(Obj_822B0668 *self)
{
    unsigned int i = 0;
    unsigned int n = self->lists->items[self->lists->cur]->count;
    if (n != 0) {
        do {
            if (IsEnabled(fn_822ABA88(self->lists->items[self->lists->cur], i)) != 0)
                fn_822AF138(fn_822ABA88(self->lists->items[self->lists->cur], i)->target, 3);
            i++;
        } while (i < n);
    }
}
