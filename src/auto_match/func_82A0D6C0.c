extern float lbl_82002AE0;

typedef struct Entry_82A0D6C0 {
    unsigned int key;
    float value;
} Entry_82A0D6C0;

typedef struct Src_82A0D6C0 {
    unsigned int header;
    Entry_82A0D6C0 e[3];
} Src_82A0D6C0;

typedef struct Dst_82A0D6C0 {
    char pad0[0xc4];
    unsigned int ids[3];
    char pad1[0xc];
    float out[3];
} Dst_82A0D6C0;

void fn_82A0D6C0(Src_82A0D6C0 *a, Dst_82A0D6C0 *b)
{
    int i;

    for (i = 0; i < 3; i++) {
        if (a->e[i].key == b->ids[i]) {
            b->out[i] = a->e[i].value;
        } else {
            b->out[i] = lbl_82002AE0;
        }
    }
}
