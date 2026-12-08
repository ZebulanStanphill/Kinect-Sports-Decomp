typedef struct Node Node;
struct Node {
    char pad0[0x30];
    Node *f30;
    Node *f34;
    int f38;
    int pad3c[2];
    char f44[4];
};

typedef struct Iter Iter;
typedef struct {
    void *f0;
    Node *(*next)(Iter *, Node *);
} IterVT_8306A530;

struct Iter {
    IterVT_8306A530 *vt;
    Node *first;
    Node *cur;
};

typedef struct {
    Node **begin;
    Node **end;
    Node **cap;
    unsigned char alval;
} Vec_8306A530;

extern IterVT_8306A530 lbl_8217E898;
extern Node *fn_83062E18(void *);
extern unsigned char fn_83068418(Node *);
extern void fn_8257A9F0(Vec_8306A530 *, Node **);
extern void fn_83068358(void *, void *);
extern void fn_83065C28(Node *);
extern void fn_8265CA20(void *);

void fn_8306A530(void *param_1)
{
    unsigned char done;

    do {
        Iter it;
        Vec_8306A530 v;
        Node *e;
        Node **b;
        Node **end;
        Node **q;

        it.vt = &lbl_8217E898;
        it.cur = 0;
        v.end = 0;
        v.begin = 0;
        v.cap = 0;
        b = 0;
        it.first = fn_83062E18(param_1);
        it.cur = it.first;
        if (it.cur == 0)
            goto empty;
        do {
            Node *a;
            Node *c;
            a = it.cur->f34;
            c = it.cur->f30;
            e = it.cur;
            if (a != 0 && c != 0 && fn_83068418(a) && fn_83068418(c) &&
                a->f38 == c->f38) {
                fn_8257A9F0(&v, &e);
            }
            it.cur = it.vt->next(&it, it.cur);
        } while (it.cur != 0);
        b = v.begin;
        end = v.end;
        if (b == end) {
empty:
            done = 1;
        } else {
            done = 0;
            q = b;
            do {
                Node *n = *q;
                Node *a = n->f34;
                Node *c = n->f30;
                int t;
                fn_83068358(n->f44, a->f44);
                fn_83068358(n->f44, c->f44);
                t = a->f38;
                n->f34 = 0;
                n->f30 = 0;
                n->f38 = t;
                fn_83065C28(a);
                fn_83065C28(c);
                q++;
            } while (q != end);
        }
        if (b != 0) {
            fn_8265CA20(b);
        }
        v.begin = 0;
        v.end = 0;
        v.cap = 0;
    } while (!done);
}
