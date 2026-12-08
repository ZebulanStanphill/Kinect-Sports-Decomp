typedef struct List_82FECFF0 {
    void *head;
    void *tail;
    unsigned int count;
    int padc;
    char sub10[0x90 - 0x10];
    char sub90[0x1a0 - 0x90];
} List_82FECFF0;

extern void *fn_82FA5060(void *heap, unsigned int size);
extern void fn_82FA5190(void *heap, void *p);
extern List_82FECFF0 **fn_82FEF008(void *vec);
extern void fn_82FEF170(List_82FECFF0 *l);
extern void fn_830224E8(void *p);
extern void fn_83024470(void *p);
extern int fn_83024C50(void *p, int a, int b, int c);
extern void *lbl_831BC770;
extern char lbl_832643F4[];

List_82FECFF0 *fn_82FECFF0(int c, int a, int b)
{
    List_82FECFF0 *l;
    List_82FECFF0 **slot;

    l = (List_82FECFF0 *)fn_82FA5060(lbl_831BC770, 0x1a0);
    if (l != 0) {
    fn_82FEF170(l);
    l->head = 0;
    l->tail = 0;
    l->count = 0;
    if (fn_83024C50(l->sub10, a, b, c) == 1) {
        slot = fn_82FEF008(lbl_832643F4);
        if (slot != 0) {
            *slot = l;
            return l;
        }
    }
    l->head = 0;
    l->tail = 0;
    l->count = 0;
    fn_83024470(l->sub10);
    fn_830224E8(l->sub90);
    fn_82FA5190(lbl_831BC770, l);
    l = 0;
    }
    return l;
}
