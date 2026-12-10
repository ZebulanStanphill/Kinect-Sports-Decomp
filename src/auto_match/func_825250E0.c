extern int fn_82A1C098(void *);
extern int fn_82A81CD0(void *, const void *);
extern void XMemCpy(void *, const void *, unsigned);
extern unsigned char fn_82A81CC0(void *);
extern void fn_82A81D40(void *, int, int, void *, void *);
extern void fn_82524388(void *);
extern void fn_82524770(void *);
extern void fn_82524E38(void *);
extern void fn_82526260(void *, void *, void *);
extern void fn_8265C990(void *, unsigned);
extern void fn_82A1F238(void *);
extern void *memset(void *, int, unsigned);
extern unsigned lbl_83265A28;
extern float lbl_821CA45C[];
extern float lbl_82191EA0[];
extern char lbl_83266108[];
extern char lbl_8327F258[];

struct Entry_825250E0 {
    void *object;
    int value;
};

struct State_825250E0 {
    char pad[0x1c0];
    int state;
    unsigned request[7];
    char first[1000], second[1000];
    unsigned connected;
    int selection;
    char pad9b8[4];
    int started;
    char pad9c0[12];
    unsigned count1;
    char pad9d0[8];
    struct Entry_825250E0 *entries1;
    char pad9dc[20];
    unsigned count2;
    char pad9f4[8];
    struct Entry_825250E0 *entries2;
    char pada00[20];
    int failed;
    void *buffer;
    void *handle;
    int useBuffer;
    char pada24[0x144];
    void *ready;
};

void fn_825250E0(struct State_825250E0 *state)
{
    struct State_825250E0 *self = state;
    char out[8];
    if (self->state == 1 && self->request[0] != 997) {
        char *first;
        int flag;
        if (fn_82A1C098(self->request) < 0 || fn_82A81CD0(first = self->first, lbl_8327F258) != 0) {
            union {
                unsigned bits;
                float value;
            } random;

            lbl_83265A28 = lbl_83265A28 * 0x19660d + 0x3c6ef35f;
            random.bits = (lbl_83265A28 & 0x7fffff) | 0x3f800000;
            XMemCpy(first = self->first,
                    lbl_83266108 - (int)((random.value - lbl_821CA45C[1]) * lbl_82191EA0[3]) * 1000, 1000);
        }
        XMemCpy(self->second, first, 1000);
        flag = self->count1 > 0 || self->count2 > 0;
        if (flag) {
            int i;
            int offset;
            self->connected = fn_82A81CC0(first) == 1;
            i = 0;
            if (self->connected) {
                if (self->count1 > 0) {
                    offset = 0;
                    do {
                        struct Entry_825250E0 *entries = self->entries1;
                        struct Entry_825250E0 *e = (struct Entry_825250E0 *)(offset + (char *)entries);
                        if (e->object) {
                            fn_82A81D40(e->object, e->value, 0, out, first);
                            ++i;
                            offset += 8;
                        } else {
                            ++i;
                            offset += 8;
                        }
                    } while (i < self->count1);
                }
            } else if (state->count2 > 0) {
                offset = 0;
                do {
                    struct Entry_825250E0 *entries = self->entries2;
                    struct Entry_825250E0 *e = (struct Entry_825250E0 *)(offset + (char *)entries);
                    if (e->object)
                        fn_82A81D40(e->object, e->value, 0, out, first);
                    ++i;
                    offset += 8;
                } while (i < self->count2);
            }
        }
        memset(self->request, 0, 28);
        fn_82524388(self);
    }
    if (self->state == 2 && self->request[0] != 997) {
        if (fn_82A1C098(self->request) < 0 && !self->failed) {
            if (self->useBuffer && self->buffer && self->handle) {
                void *source = self->first;
                if (self->selection != 1)
                    source = self->second;
                fn_82526260(source, self->buffer, self->handle);
                self->buffer = 0;
                self->handle = 0;
            } else {
                if (!self->useBuffer && self->buffer) {
                    fn_8265C990(self->buffer, 0x21006000);
                    self->buffer = 0;
                }
                if (!self->useBuffer && self->handle) {
                    fn_82A1F238(self->handle);
                    self->handle = 0;
                }
            }
            memset(self->first, 0, 1000);
            memset(self->second, 0, 1000);
            self->state = 1;
            self->failed = 1;
            return;
        }
        memset(self->request, 0, 28);
        fn_82524770(self);
    }
    if (self->state == 3 && !self->started && self->ready) {
        fn_82524E38(self);
        self->started = 1;
    }
}
