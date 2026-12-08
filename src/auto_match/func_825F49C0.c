typedef struct Model_825F49C0 {
    char pad0[0x14];
    int handle;
} Model_825F49C0;

typedef struct Entry_825F49C0 {
    Model_825F49C0 *model;  /* 0x00 */
    char a[8];              /* 0x04 */
    char b[8];              /* 0x0c */
    float scale;            /* 0x14 */
    int flags;              /* 0x18 */
    unsigned char mode;     /* 0x1c */
    char pad1d[3];
} Entry_825F49C0;

typedef struct Obj_825F49C0 {
    Entry_825F49C0 entries[64];
    int count;              /* 0x800 */
} Obj_825F49C0;

extern void fn_825E4B68(void);
extern void fn_825E4C20(void);
extern void fn_825E4D88(int handle, void *a, void *b, float scale, int flags, unsigned char mode);

void fn_825F49C0(Obj_825F49C0 *self)
{
    int i;

    fn_825E4B68();
    for (i = 0; i < self->count; i++) {
        Entry_825F49C0 *e = &self->entries[i];
        fn_825E4D88(e->model->handle, e->a, e->b, e->scale, e->flags, e->mode);
    }
    fn_825E4C20();
}
