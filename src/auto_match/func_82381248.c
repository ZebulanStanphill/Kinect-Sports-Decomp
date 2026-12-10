typedef struct Info_82381248 {
    int f0;
    int f4;
    int f8;
    int fC;
} Info_82381248;

typedef struct Stack_82381248 {
    void **items;
    int pad4[3];
    int index;
} Stack_82381248;

typedef struct Source_82381248 {
    int pad0[2];
    Stack_82381248 ***entries;
} Source_82381248;

typedef struct Match_82381248 {
    int pad0;
    Source_82381248 *source;
} Match_82381248;

extern Info_82381248 lbl_831CB180[];
extern void *fn_822ABA88(void *map, unsigned int key);
extern int fn_822CEFA0(void *player);
extern int fn_822CFA38(void *player, int id);
extern int fn_823814C0(Match_82381248 *self, int index);
extern void fn_823815D0(Match_82381248 *self, int index, int value, int mode);
extern int fn_82381948(Match_82381248 *self, int first, int index, int value, int special);

void fn_82381248(Match_82381248 *self, int kind, int index, int key, int otherIndex, int value)
{
    int first;

    if (index == otherIndex) {
        if (lbl_831CB180[fn_823814C0(self, index)].f8 != 0)
            fn_823815D0(self, index, value, 0xc);
        else
            fn_823815D0(self, index, value, 0xb);
        first = index == 0;
        if (kind == 6 || kind == 7)
            fn_82381948(self, first, index, value, 1);
        else
            fn_82381948(self, first, index, value, 0);
    } else {
        Stack_82381248 *stack = (*self->source->entries)[index];
        void *player = fn_822ABA88(stack->items[stack->index], key);
        if (fn_822CEFA0(player) == 0 && fn_822CFA38(player, 0xe) == 0)
            fn_823815D0(self, index, -1, 2);
        else if (lbl_831CB180[fn_823814C0(self, otherIndex)].f8 != 0)
            fn_823815D0(self, index, key, 0x10);
        else
            fn_823815D0(self, index, key, 0xf);
        stack = (*self->source->entries)[otherIndex];
        if (fn_822CEFA0(fn_822ABA88(stack->items[stack->index], value)) == 0) {
            if (lbl_831CB180[fn_823814C0(self, index)].f8 != 0)
                fn_823815D0(self, otherIndex, value, 0xc);
            else
                fn_823815D0(self, otherIndex, value, 0xb);
        }
    }
}
