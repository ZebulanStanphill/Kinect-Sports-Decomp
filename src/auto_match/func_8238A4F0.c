typedef struct {
    char pad[8];
    unsigned int count;
} List;

typedef struct {
    List **lists;
    char pad[0xc];
    int cur;
} Set;

typedef struct {
    char pad[8];
    struct { Set **data; } *sets;
} Mgr;

typedef struct {
    char pad[0x158];
    void *p158;
} Ent;

typedef struct {
    char pad[0x24];
    Ent *ent;
} Node;

typedef struct {
    char pad[8];
    Mgr *mgr;
} Self;

extern int fn_82372F88(Mgr *m);
extern Node *fn_822ABA88(List *l, unsigned int i);
extern int fn_824A5DE0(void *p);
extern int fn_824CCFC8(Ent *e);

int fn_8238A4F0(Self *s)
{
    Mgr *m = s->mgr;
    Set *set = m->sets->data[fn_82372F88(m)];
    unsigned int i;
    for (i = 0; i < set->lists[set->cur]->count; i++) {
        Node *n = fn_822ABA88(set->lists[set->cur], i);
        Ent *e = n->ent;
        if (e != 0 && e->p158 != 0 && fn_824A5DE0(e->p158) != 0 && fn_824CCFC8(e) != 0) {
            return 1;
        }
    }
    return 0;
}
