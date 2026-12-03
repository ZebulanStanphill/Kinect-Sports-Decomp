typedef struct Obj_82A46C78 {
    char pad0[0x268];
    char pool[8]; /* 0x268 */
    char list[8]; /* 0x270 */
} Obj_82A46C78;

extern int fn_82A476E0(void *pool, void **out);
extern unsigned int fn_82A44370(void *list, void *item);
extern void fn_82A4F4E0(void *item);

int fn_82A46C78(Obj_82A46C78 *self)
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
