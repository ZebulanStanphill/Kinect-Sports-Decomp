typedef struct Key_825444B8 {
    void *a;
    void *b;
    int id0;
    int id1;
} Key_825444B8;

extern int lbl_8326B370[0x52];
extern char lbl_8326AF58[0x3f8];

void *fn_825444B8(Key_825444B8 *k)
{
    if (k->id0 == lbl_8326B370[0x30]) {
        if (k->id1 == lbl_8326B370[0x31]) {
            return lbl_8326AF58 + 0x138;
        }
        if (k->b == 0) {
            return lbl_8326AF58 + 0x208;
        }
        return lbl_8326AF58 + 0x23c;
    }
    if (k->a == 0) {
        return lbl_8326AF58 + 0x1a0;
    }
    return lbl_8326AF58 + 0x1d4;
}
