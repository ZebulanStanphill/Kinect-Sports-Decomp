typedef struct List_82EEDEA0 {
    char pad0[0x68];
    unsigned int count;       /* 0x68 */
} List_82EEDEA0;

typedef struct Obj_82EEDEA0 {
    char pad0[0x8];
    List_82EEDEA0 list;       /* 0x08 */
    int f74;                  /* 0x74 */
} Obj_82EEDEA0;

extern unsigned char fn_82EEDC00(List_82EEDEA0 *list, unsigned int index, void **out);
extern int fn_82EEDA80(List_82EEDEA0 *list, unsigned int index);
extern void fn_82F41B20(void *item);
extern void fn_82E4FE40(void *p);

static __forceinline int Remove_82EEDEA0(List_82EEDEA0 *list, unsigned int index, unsigned int n)
{
    unsigned int i;
    int hr;
    if (index + n > list->count)
        return 0;
    hr = 0;
    for (i = 0; i < n; i++) {
        hr = fn_82EEDA80(list, index);
        if (hr < 0)
            break;
        list->count--;
    }
    return hr >= 0;
}

static __forceinline void Delete_82EEDEA0(void *p)
{
    fn_82F41B20(p);
    fn_82E4FE40(p);
}

void fn_82EEDEA0(Obj_82EEDEA0 *self)
{
    void *item;

    self->f74 = 0;
    while (self->list.count > 0) {
        item = 0;
        fn_82EEDC00(&self->list, 0, &item);
        Remove_82EEDEA0(&self->list, 0, 1);
        if (item != 0) {
            Delete_82EEDEA0(item);
            item = 0;
        }
    }
}
