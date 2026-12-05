typedef struct Track_827711D0 Track_827711D0;

typedef struct TrackVtbl_827711D0 {
    void *slots[14];
    float (*GetWeight)(Track_827711D0 *self); /* 0x38 */
} TrackVtbl_827711D0;

struct Track_827711D0 {
    TrackVtbl_827711D0 *vt;
    char key[0x20];      /* 0x04 */
    unsigned char flags; /* 0x24 */
};

typedef struct Entry_827711D0 {
    char pad[0x20];
    unsigned char active; /* 0x20 */
    char pad21[3];
} Entry_827711D0;

typedef struct Node_827711D0 {
    char pad[0x10];
    Track_827711D0 track; /* 0x10 */
    char pad38[0xc4 - 0x38];
    Entry_827711D0 *entries; /* 0xc4 */
    unsigned int count;      /* 0xc8 */
} Node_827711D0;

extern void fn_826EB5F0(void *ctx, void *key, float f);
extern void fn_826EDCB0(void *ctx, void *p);
extern void fn_8270D8E0(void *p);
extern void fn_8270DE48(void *p);
extern void *fn_8270E1B8(void *out, void *p, void *key);
extern void fn_82762700(Track_827711D0 *a, void *ctx, void *sub, unsigned char *obj, unsigned char *p7);
extern void fn_82771150(Entry_827711D0 *entry, void *sub);
extern void fn_82783F98(void *sub, float f);
extern void fn_827842B8(void *sub);

void fn_827711D0(Node_827711D0 *self, void *ctx, float f1, unsigned char *obj, unsigned char *p7)
{
    unsigned char *base;
    void *sub;
    unsigned int n;
    unsigned int i;
    Entry_827711D0 *entry;

    base = *(unsigned char **)(*(unsigned char **)(obj + 0x18) + 0x10);
    sub = base + 8;
    fn_827842B8(sub);
    fn_82783F98(sub, f1);
    base[0x4c] = (self->track.flags >> 3) & 1;
    if ((self->track.flags & 0x10) != 0) {
        fn_826EB5F0(ctx, self->track.key, self->track.vt->GetWeight(&self->track));
    }
    if (p7 != 0) {
        fn_8270D8E0(p7);
        if ((self->track.flags & 0x10) != 0) {
            unsigned char tmp[16];
            float weight = self->track.vt->GetWeight(&self->track);

            fn_826EB5F0(ctx, fn_8270E1B8(tmp, p7, self->track.key), weight);
        }
    }
    n = self->count;
    for (i = 0; i < n; i++) {
        entry = &self->entries[i];
        if (entry->active != 0) {
            fn_82762700(&self->track, ctx, sub, obj, p7);
            fn_827842B8(sub);
        } else {
            fn_82771150(entry, sub);
        }
    }
    fn_82762700(&self->track, ctx, sub, obj, p7);
    fn_827842B8(sub);
    if (p7 != 0 && *(void **)(p7 + 0x164) != 0) {
        fn_8270DE48(p7);
        fn_826EDCB0(ctx, p7 + 0x160);
    }
}
