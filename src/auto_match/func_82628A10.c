typedef struct Stream_82628A10 {
    char pad0[0xc];
    int request; /* 0x0c */
    char pad10[0x14 - 0x10];
    void *manager; /* 0x14 */
    char pad18[0x1c - 0x18];
    int id;        /* 0x1c */
    int position;  /* 0x20 */
    int header[2]; /* 0x24 */
    int data[2];   /* 0x2c */
    int footer[2]; /* 0x34 */
} Stream_82628A10;

extern int fn_827D9EA8(int request);
extern int fn_827DB6D0(void *manager, int request, unsigned int size, int a, int b, int *out);
extern int fn_827DBA00(void *manager, int request, int id, int a, int b, int c, int *outId, int *outPosition,
                       unsigned int size, int f, int g, int *out);
extern int fn_827DBD80(void *manager, int request, unsigned int size, int a, int b, int *out);

void fn_82628A10(Stream_82628A10 *self, unsigned int size, int flags)
{
    if (fn_827DB6D0(self->manager, self->request, size, 0, flags, self->header) == 0 &&
        fn_827DBA00(self->manager, self->request, fn_827D9EA8(self->request), 0, 0, 0, &self->id,
                    &self->position, size, 0, flags, self->data) == 0) {
        fn_827DBD80(self->manager, self->request, size, 0, flags, self->footer);
    }
}
