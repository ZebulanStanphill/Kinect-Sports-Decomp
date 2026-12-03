typedef struct Obj_82A48AA8 {
    char pad0[0x1ec];
    char pool[8]; /* 0x1ec */
    char list[8]; /* 0x1f4 */
} Obj_82A48AA8;

extern int fn_82A476E0(void *pool, void **out);
extern unsigned int fn_82A44370(void *list, void *item);
extern void fn_82A4F4E0(void *item);

int fn_82A48AA8(Obj_82A48AA8 *self)
{
    void *item;
    int hr;

    item = 0;
    hr = fn_82A476E0(self->pool, &item);
    if (hr >= 0) {
        if (fn_82A44370(self->list, item) != 0) {
            hr = 0;
        } else {
            hr = 0x8007000e;
            fn_82A4F4E0(item);
        }
    }
    return hr;
}
