#pragma pack(push, 1)

typedef struct Rec_8281FEC0 {
    unsigned int key;
    unsigned int value;
    unsigned int pad8;
    unsigned char kind;
    unsigned char padd;
} Rec_8281FEC0;

#pragma pack(pop)

typedef struct Tbl_8281FEC0 {
    char pad[0x28];
    unsigned int count;
} Tbl_8281FEC0;

typedef struct Obj_8281FEC0 {
    char pad[0x1c];
    Tbl_8281FEC0 *tbl; /* 0x1c */
    char pad20[0x24];
    Rec_8281FEC0 *recs; /* 0x44 */
    char pad48[0x30];
    unsigned char kind; /* 0x78 */
} Obj_8281FEC0;

extern unsigned int fn_8281FCC8(Obj_8281FEC0 *o);
void *memcpy(void *dst, const void *src, unsigned int n);

void fn_8281FEC0(Obj_8281FEC0 *o, int unused, unsigned int *out)
{
    unsigned int key = fn_8281FCC8(o);
    unsigned int i;
    unsigned int n = o->tbl->count;
    Rec_8281FEC0 r;

    for (i = 0; i < n; i++) {
        r = o->recs[i];
        if (r.key == key && r.kind == o->kind) {
            *out = r.value;
            return;
        }
    }
}
