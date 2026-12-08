typedef struct Obj_823C4DD0 {
    char pad0000[0xfe0];
    unsigned int *source;      /* 0x0FE0 */
    char pad0FE4[0x1014 - 0xfe4];
    unsigned int handles[4];   /* 0x1014 */
    int pad1024;
    unsigned int selected;     /* 0x1028 */
} Obj_823C4DD0;

extern char lbl_83296BC0[];
extern char lbl_83296BD0[];
extern unsigned int fn_82535298(unsigned int *handle, unsigned int source, void *a, void *b);
extern void fn_82536288(unsigned int *handle);

void fn_823C4DD0(Obj_823C4DD0 *self)
{
    unsigned int handle;

    switch (self->selected) {
    case 0:
        handle = self->handles[0];
        break;
    case 1:
        handle = self->handles[1];
        break;
    case 2:
        handle = self->handles[2];
        break;
    case 3:
        handle = self->handles[3];
        break;
    default:
        return;
    }
    handle = fn_82535298(&handle, *self->source, lbl_83296BC0, lbl_83296BD0);
    fn_82536288(&handle);
}
