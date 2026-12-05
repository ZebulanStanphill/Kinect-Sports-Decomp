struct Obj_82CEBAB8;

typedef struct VT_82CEBAB8 {
    void *slots[3];
    char *(*isOk)(char *out, struct Obj_82CEBAB8 *self);
} VT_82CEBAB8;

typedef struct Obj_82CEBAB8 {
    VT_82CEBAB8 *vt;
    int unk4;
    int unk8;
    int cur;
    int end;
} Obj_82CEBAB8;

int fn_82CEBAB8(Obj_82CEBAB8 *o, int n)
{
    char ok;
    if (*o->vt->isOk(&ok, o) != 0) {
        int avail = o->end - o->cur;
        int v = n < avail ? n : avail;
        o->cur += v;
        if (v == 0 && n != 0) {
            o->cur = o->end + 1;
        }
        return v;
    }
    return 0;
}
