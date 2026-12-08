typedef struct Item_82FEFA98 { struct { char pad[0x10]; void (*f10)(void *, void *); } *vt; } Item_82FEFA98;
typedef struct Slot_82FEFA98 { int a, b, c; Item_82FEFA98 *item; } Slot_82FEFA98;
typedef struct Self_82FEFA98 { char pad[0xec - 4]; Slot_82FEFA98 slots[4]; } Self_82FEFA98;
extern void fn_82FF35A8(void *);
extern char lbl_831BC7F4[];

void fn_82FEFA98(char *self)
{
    int i;
    int *p;
    Item_82FEFA98 *it;
    p = (int *)(self + 0xec);
    i = 4;
    do {
        it = (Item_82FEFA98 *)*p;
        if (it != 0) {
            fn_82FF35A8(it);
            it->vt->f10(it, lbl_831BC7F4);
            p[-1] = -1;
            *p = 0;
        }
        i--;
        p += 4;
    } while (i != 0);
    it = *(Item_82FEFA98 **)(self + 0x12c);
    if (it != 0) {
        fn_82FF35A8(it);
        it->vt->f10(it, lbl_831BC7F4);
        *(int *)(self + 0x128) = -1;
        *(int *)(self + 0x12c) = 0;
    }
}
