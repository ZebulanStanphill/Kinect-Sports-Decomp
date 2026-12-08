typedef struct { char pad[0x1c]; int flag; float val; } Elem_82388648;
typedef struct { Elem_82388648 **base; char pad[0xc]; int idx; } Cont_82388648;
typedef struct {
    char pad0[8];
    Cont_82388648 ***ref;
    char pad1[0x208 - 0xc];
    float f208;
    char pad2[0xa84 - 0x20c];
    int cnt84;
    int pad88;
    int sum8c;
    int pad90;
    int pad94;
    unsigned max98;
    unsigned min9c;
} Stats_82388648;
typedef struct { int pad[2]; Stats_82388648 *s; } Owner_82388648;

void fn_82388648(Owner_82388648 *p)
{
    Stats_82388648 *s = p->s;
    unsigned v;
    unsigned minv;
    unsigned maxv;
    Cont_82388648 *c;
    int *pCnt84;

    c = **s->ref;
    v = (int)c->base[c->idx]->val;
    pCnt84 = &s->cnt84;
    (*pCnt84) = (*pCnt84) + 1;
    minv = s->min9c;
    maxv = s->max98;
    if (v > maxv) {
        s->max98 = v;
        c = **p->s->ref;
        c->base[c->idx]->flag = 1;
    }
    if (v != 0 && (v < minv || minv == 0)) {
        s->min9c = v;
    }
    s->sum8c = (unsigned)s->f208 + s->sum8c;
}
