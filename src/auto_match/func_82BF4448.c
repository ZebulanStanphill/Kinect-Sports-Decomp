typedef struct Creator_82BF4448 {
    void *vt; /* 0x00 */
    char pad4[0xc];
    int state;              /* 0x10 */
    char *name;             /* 0x14 */
    int type;               /* 0x18 */
    unsigned int *assetIds; /* 0x1c */
    unsigned short count;   /* 0x20 */
    unsigned short flags;   /* 0x22 */
    int unk24;              /* 0x24 */
} Creator_82BF4448;

extern char lbl_820EB918[];
extern char lbl_82196582[];
extern void *(*lbl_831751D0)(unsigned int size);
extern void fn_82BE51E8(Creator_82BF4448 *self, const char *className);
extern void fn_82BE5240(Creator_82BF4448 *self, int code, const char *format, ...);
extern char *fn_82BE19A0(const char *text);
extern int fn_82F6A3F8(void *dst, unsigned int dstSize, const void *src, unsigned int count);

Creator_82BF4448 *fn_82BF4448(Creator_82BF4448 *self, const char *name, int type,
                              const unsigned int *assetIds, unsigned short count, unsigned short flags)
{
    unsigned int size;

    fn_82BE51E8(self, "CMassiveAdObjectDynamicCreator");
    self->type = type;
    self->count = count;
    self->flags = flags;
    self->name = 0;
    self->vt = lbl_820EB918;
    self->assetIds = 0;
    self->unk24 = 0;
    if (name == 0 || *name == 0) {
        fn_82BE5240(self, 400, lbl_82196582);
    } else {
        self->name = fn_82BE19A0(name);
        if (self->name != 0) {
            if (assetIds == 0 || count == 0) {
                return self;
            }
            size = count * 4;
            self->assetIds = (unsigned int *)lbl_831751D0(size);
            if (self->assetIds != 0) {
                fn_82F6A3F8(self->assetIds, size, assetIds, size);
                return self;
            }
            fn_82BE5240(self, 0x65, "Asset ID array allocation failed in constructor for IE: \"%s\"", name);
        } else {
            fn_82BE5240(self, 0x65, "IE Name allocation failed in constructor: \"%s\"", name);
        }
    }
    self->state = 0;
    return self;
}
