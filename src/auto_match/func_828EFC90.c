typedef struct Session_828EFC90 Session_828EFC90;

typedef struct SessionVtable_828EFC90 {
    void *slots00[3];
    int (*hasDetails)(Session_828EFC90 *self); /* 0x0c */
    void *slots10[6];
    unsigned char *(*getDetailsB)(Session_828EFC90 *self, int index); /* 0x28 */
    unsigned char *(*getDetailsA)(Session_828EFC90 *self, int index); /* 0x2c */
    void *slots30[10];
    void (*reset)(Session_828EFC90 *self);  /* 0x58 */
    void (*notify)(Session_828EFC90 *self); /* 0x5c */
} SessionVtable_828EFC90;

struct Session_828EFC90 {
    SessionVtable_828EFC90 *vtable;
    int pad4;
    int state; /* 0x08 */
    int pad0c[2];
    unsigned int overlapped; /* 0x14 */
    char pad18[0x438 - 0x18];
    unsigned char hasKey;  /* 0x438 */
    unsigned char key[8];  /* 0x439 */
    unsigned char pending; /* 0x441 */
};

typedef struct Record_828EFC90 {
    unsigned char valid;
    unsigned char detailsA[0x24];
    unsigned char detailsB[0x10];
} Record_828EFC90;

extern void *memcpy(void *dst, const void *src, unsigned int size);
extern unsigned int fn_82A1E740(unsigned int *overlapped, int wait, int unused);
extern unsigned int *fn_828EF460(char *result, int *table, unsigned char *key);
extern void *fn_828EFBE8(int *table, unsigned char *key);
extern void fn_82A1C098(unsigned int *overlapped);
extern int lbl_83214554[];

void fn_828EFC90(Session_828EFC90 *self)
{
    if (self->state == 1 && self->overlapped != 0x3e5) {
        if (fn_82A1E740(&self->overlapped, 0, 0) == 0) {
            self->state = 2;
            if (self->hasKey != 0) {
                char found[16];
                unsigned char *key = self->key;
                unsigned int end = lbl_83214554[1];
                unsigned int *where = fn_828EF460(found, lbl_83214554, key);
                int i;

                if (*where == end) {
                    Record_828EFC90 record;

                    record.valid = 0;
                    if (self->vtable->hasDetails(self) != 0) {
                        record.valid = 1;
                        memcpy(record.detailsB, self->vtable->getDetailsB(self, 0), 0x10);
                        memcpy(record.detailsA, self->vtable->getDetailsA(self, 0), 0x24);
                    }
                    memcpy(fn_828EFBE8(lbl_83214554, key), &record, 0x35);
                }
                for (i = 0; i < 8; i++) {
                    key[i] = 0;
                }
                self->hasKey = 0;
            }
            if (self->pending != 0) {
                self->vtable->reset(self);
                self->state = 0;
                self->pending = 0;
            }
            self->vtable->notify(self);
        } else {
            fn_82A1C098(&self->overlapped);
            self->vtable->reset(self);
            self->state = 0;
            self->pending = 0;
        }
    }
}
