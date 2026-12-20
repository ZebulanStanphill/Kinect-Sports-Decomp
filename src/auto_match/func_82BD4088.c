typedef struct Sub_82BD4088 {
    int pad0;
    int base;
    int stride;
} Sub_82BD4088;

typedef struct Entry_82BD4088 {
    int ptr;
    int pad4;
} Entry_82BD4088;

typedef struct Param3Info_82BD4088 {
    char pad0[0x1c];
    unsigned int count;
} Param3Info_82BD4088;

typedef struct Param3_82BD4088 {
    char pad0[0x18];
    Param3Info_82BD4088 *info;
} Param3_82BD4088;

typedef struct Self_82BD4088 {
    int pad0;
    int pad4;
    Param3_82BD4088 *p3;
    int p4;
    Sub_82BD4088 *sub;
    unsigned int num;
    int pad18[3];
    int mode;
    Entry_82BD4088 *entries;
    int pad2c[8];
    int tail;
} Self_82BD4088;

extern int fn_82BD3A30(Self_82BD4088 *self, Entry_82BD4088 *entry);
extern int fn_82BD81E0(unsigned int count, int stride, unsigned int num, unsigned int flags,
                       Sub_82BD4088 **outSub);
extern int fn_82BD8E30(Param3_82BD4088 *p3, int *tail);

int fn_82BD4088(Self_82BD4088 *self, unsigned int param_2, Param3_82BD4088 *param_3, int param_4)
{
    int hr;
    unsigned int flags;
    unsigned int i;

    self->p4 = param_4;
    self->p3 = param_3;
    flags = (self->mode == 1) ? 0 : 2;
    hr = fn_82BD81E0(param_3->info->count + flags, 0x18, self->num, flags, &self->sub);
    if (hr >= 0) {
        for (i = 0; i < self->num; i++) {
            self->entries[i].ptr = self->sub->stride * i + self->sub->base;
            fn_82BD3A30(self, &self->entries[i]);
        }
        if (self->mode == 1) {
            hr = fn_82BD8E30(self->p3, &self->tail);
        }
    }
    return hr;
}
