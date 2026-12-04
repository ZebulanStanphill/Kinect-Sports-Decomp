typedef struct Blob_82BF1748 {
    int pad0[2];
    const void *data;  /* 0x08 */
    unsigned int size; /* 0x0c */
} Blob_82BF1748;

typedef struct Client_82BF1748 {
    char pad0[0x10];
    int state; /* 0x10 */
    char pad14[0x38 - 0x14];
    Blob_82BF1748 *blob; /* 0x38 */
    char pad3c[0x68 - 0x3c];
    int verified; /* 0x68 */
} Client_82BF1748;

extern void *lbl_8322B224;
extern unsigned int fn_82BF1098(Client_82BF1748 *self, const void *data, unsigned int size);
extern void fn_82BE8AE0(void *listener);
extern void fn_82BE8AF8(void *listener);
extern void fn_82BF0EB0(Client_82BF1748 *self);

static __forceinline Blob_82BF1748 *GetBlob(Client_82BF1748 *self)
{
    return self->blob;
}

void fn_82BF1748(Client_82BF1748 *self)
{
    if (self->state != 0x15) {
        return;
    }
    if (self->blob != 0 && GetBlob(self)->data != 0 && GetBlob(self)->size != 0 &&
        fn_82BF1098(self, GetBlob(self)->data, GetBlob(self)->size) == 0) {
        self->verified = 1;
        if (lbl_8322B224 != 0) {
            fn_82BE8AE0(lbl_8322B224);
        }
        self->state = 0x17;
        return;
    }
    if (lbl_8322B224 != 0) {
        fn_82BE8AF8(lbl_8322B224);
    }
    fn_82BF0EB0(self);
}
