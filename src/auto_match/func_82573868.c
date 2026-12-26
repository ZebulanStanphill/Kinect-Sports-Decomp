extern void fn_82575DF0(int, unsigned int);
extern void fn_8251E530(void *, void *);
extern float lbl_82192730[];

typedef struct Ent_82573868 {
    char pad0[0xc];
    float fc;
    char pad10[0x20 - 0x10];
    unsigned int f20;
} Ent_82573868;

typedef struct Page_82573868 {
    int pad;
    Ent_82573868 **ents;
} Page_82573868;

typedef struct Tab_82573868 {
    char pad[0x7fc];
    Page_82573868 *pages[80];
    int f93c;
} Tab_82573868;

typedef struct Rec_82573868 {
    char pad[0x34];
    int f34;
    int pad38;
    unsigned int f3c;
    char pad40[0x60 - 0x40];
} Rec_82573868;

typedef struct Vec_82573868 {
    Rec_82573868 *begin;
    Rec_82573868 *end;
} Vec_82573868;

typedef struct Host_82573868 {
    char pad0[0x4c];
    Tab_82573868 *tab;
    char pad50[0x230 - 0x50];
    Vec_82573868 vec;
} Host_82573868;

typedef struct HandleEntry_82573868 {
    unsigned int h;
    int pad;
} HandleEntry_82573868;

typedef struct Set_82573868 {
    int count;
    unsigned int ids[8];
    int count2;
    HandleEntry_82573868 hs[];
} Set_82573868;

void fn_82573868(Host_82573868 *h, Set_82573868 *s)
{
    int i = 0;
    int j;

    if (s->count2 > 0) {
        HandleEntry_82573868 *p = s->hs;
        do {
            if (p->h != 0) {
                fn_82575DF0(h->tab->f93c, p->h);
                p->h = 0;
            }
            i++;
            ++p;
        } while (i < s->count2);
    }
    j = 0;
    if (s->count > 0) {
        float c = lbl_82192730[1];
        unsigned int *ids = s->ids;
        Vec_82573868 *v = &h->vec;
        do {
            Rec_82573868 *r = v->begin;
            Rec_82573868 *end = v->end;
            unsigned int id = *ids;
            for (; r < end; r++) {
                if (r->f3c == id) {
                    int idx = r->f34;
                    if (idx != -1) {
                        Page_82573868 *pg = h->tab->pages[(idx >> 8) & 0xff];
                        Ent_82573868 *e = pg->ents[idx & 0xff];
                        e->fc = c;
                        e->f20 |= 8;
                    }
                    fn_8251E530(v, r);
                    break;
                }
            }
            j++;
            ids++;
        } while (j < s->count);
    }
    s->count = 0;
    s->count2 = 0;
}
