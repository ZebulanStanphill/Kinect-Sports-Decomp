typedef struct Item_82812B80 {
    char pad0[0xc];
    char *owner; /* 0xc */
    float time;  /* 0x10 */
    char pad14;
    unsigned char active; /* 0x15 */
} Item_82812B80;

extern unsigned char fn_82813A78(Item_82812B80 *self);
extern void *fn_82813498(void);
extern float fn_8281F720(void *manager, int mode);
extern unsigned char fn_82813AE0(void *list, Item_82812B80 **out);
extern void fn_82813D80(void *list, Item_82812B80 **item);
extern void *lbl_8320A4D4;

static __forceinline void *GetManager(void)
{
    if (lbl_8320A4D4) {
        return lbl_8320A4D4;
    }
    return fn_82813498();
}

void fn_82812B80(Item_82812B80 *self)
{
    if (fn_82813A78(self)) {
        void *manager = GetManager();

        self->time = fn_8281F720(manager, 1);
        while (self->active) {
            Item_82812B80 *item;

            if (fn_82813AE0(self->owner + 0x88, &item)) {
                Item_82812B80 *current = item;

                if (fn_82813A78(current)) {
                    fn_82813D80(self->owner + 0x88, &item);
                } else {
                    current->active = 0;
                    fn_82813D80(self->owner + 0x48, &item);
                }
            }
        }
    }
}
