typedef struct { char pad[0x1c]; int flag; float val; } Elem_82388138;
typedef struct { Elem_82388138 **base; char pad[0xc]; int idx; } Cont_82388138;
typedef struct {
    char pad0[8];
    Cont_82388138 ***ref;
    char pad1[0x208 - 0xc];
    float f208;
    char pad2[0xa80 - 0x20c];
    int cnt80;
    int pad84;
    int sum88;
    int pad8c;
    unsigned max90;
    unsigned min94;
} Stats_82388138;
typedef struct { int pad[2]; Stats_82388138 *s; } Owner_82388138;

void fn_82388138(Owner_82388138 *p)
{
    Stats_82388138 *s = p->s;
    unsigned v;
    unsigned minv;
    unsigned maxv;
    Cont_82388138 *c;
    int *pCnt80;

    c = **s->ref;
    v = (int)c->base[c->idx]->val;
    pCnt80 = &s->cnt80;
    (*pCnt80) = (*pCnt80) + 1;
    minv = s->min94;
    maxv = s->max90;
    if (v > maxv) {
        s->max90 = v;
        c = **p->s->ref;
        c->base[c->idx]->flag = 1;
    }
    if (v != 0 && (v < minv || minv == 0)) {
        s->min94 = v;
    }
    s->sum88 = (unsigned)s->f208 + s->sum88;
}
