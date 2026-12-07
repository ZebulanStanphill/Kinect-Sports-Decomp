typedef struct {
    unsigned int op;
    unsigned int n;
    unsigned int *ids;
} Rec_8299DE30;

typedef struct {
    char pad[0x38];
    int key;
    unsigned int flags;
} Ent_8299DE30;

typedef struct {
    char pad[0x14];
    Ent_8299DE30 **ents;
} Ctx_8299DE30;

extern void fn_82975B00(Ctx_8299DE30 *, int, int, const char *);

int fn_8299DE30(Ctx_8299DE30 *c, unsigned int idx, unsigned int **recs, unsigned int nrec, unsigned int *keys,
                unsigned int nkeys)
{
    unsigned int i;
    unsigned int k;
    unsigned int j;
    unsigned int start;
    unsigned int top;
    unsigned int low;
    unsigned int key;
    Rec_8299DE30 *r;
    unsigned int *kp;
    unsigned int **rp;

    i = 0;
    if (nrec != 0) {
        rp = recs;
        do {
            r = (Rec_8299DE30 *)*rp;
            if (r != 0 && r->op != 0) {
                top = r->op & 0xfff00000;
                low = r->op & 0xfffff;
                if (top == 0x60000000 || top == 0x60500000 || top == 0x60a00000 || top == 0x60f00000 ||
                    top == 0x72e00000 || top == 0x60700000 || top == 0x72100000) {
                    start = top == 0x72100000 ? 0 : low;
                    k = 0;
                    if (nkeys != 0) {
                        kp = keys;
                        do {
                            j = start;
                            if (start < r->n) {
                                key = *kp;
                                do {
                                    unsigned int id = r->ids[j];
                                    if (id == key && recs[idx] != 0 && idx < i && *recs[idx] != 0) {
                                        return 1;
                                    }
                                    {
                                        Ent_8299DE30 *e = c->ents[id];
                                        if ((e->flags & 0x1f0000) != 0 || e->key != -1) {
                                            fn_82975B00(c, 0, 0x12c6, "internal error: texld alias found");
                                            return 0x80004005;
                                        }
                                    }
                                    j = j + 1;
                                } while (j < r->n);
                            }
                            k = k + 1;
                            kp = kp + 1;
                        } while (k < nkeys);
                    }
                } else {
                    start = 0;
                    if (nkeys != 0) {
                        kp = keys;
                        do {
                            j = 0;
                            if (r->n != 0) {
                                do {
                                    unsigned int id = r->ids[j];
                                    if ((id == *kp || (unsigned int)(c->ents[id])->key == *kp) &&
                                        recs[idx] != 0 && idx < i && *recs[idx] != 0 &&
                                        (*recs[idx] & 0xfff00000) != 0x11000000) {
                                        return 1;
                                    }
                                    j = j + 1;
                                } while (j < r->n);
                            }
                            start = start + 1;
                            kp = kp + 1;
                        } while (start < nkeys);
                    }
                }
            }
            i = i + 1;
            rp = rp + 1;
        } while (i < nrec);
    }
    return 0;
}
