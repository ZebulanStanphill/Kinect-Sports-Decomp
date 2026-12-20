#include <map>

struct Sp_82514E00 {
    void *px;
    int *rep;
};

struct Node_82514E00 {
    char pad0[0x18];
    char sub18[0x1c];
    unsigned w34;
    unsigned w38;
    unsigned char f3c;
    char pad3d[3];
    unsigned f40, f44, f48;
    Sp_82514E00 *(*f4c)(Sp_82514E00 *);
};

struct Head_82514E00 {
    Node_82514E00 *first;
};

struct Elem_82514E00 {
    int pad0;
    Head_82514E00 *head;
};

typedef std::map<Node_82514E00 *, Elem_82514E00> Map_82514E00;

struct Obj_82514E00 {
    char pad[0x28];
    Node_82514E00 *f28;
};

extern "C" {
void fn_822315A0(int *);
void fn_825159C8(Node_82514E00 **);
void fn_82897060(void *, unsigned short, unsigned short, unsigned, unsigned, unsigned, Sp_82514E00 *,
                 Obj_82514E00 *, unsigned char);
Map_82514E00 *fn_82518120(void);
}

extern "C" void fn_82514E00(Obj_82514E00 *o)
{
    Node_82514E00 *it = o->f28;
    Map_82514E00 *t = fn_82518120();
    Map_82514E00::iterator res = t->find(it);
    Sp_82514E00 tmp;
    Sp_82514E00 pr;
    if (res != t->end()) {
        Elem_82514E00 *p = (Elem_82514E00 *)&res->second;
        if (p != 0) {
            Head_82514E00 *h = p->head;
            it = h->first;
            if ((char *)it != (char *)h) {
                do {
                    Node_82514E00 *n = it;
                    Sp_82514E00 *q = n->f4c(&tmp);
                    pr.px = q->px;
                    pr.rep = q->rep;
                    q->px = 0;
                    q->rep = 0;
                    fn_82897060(n->sub18, n->w34, n->w38, n->f48, n->f40, n->f44, &pr, o, n->f3c);
                    if (pr.rep != 0)
                        fn_822315A0(pr.rep);
                    if (tmp.rep != 0)
                        fn_822315A0(tmp.rep);
                    fn_825159C8(&it);
                } while ((char *)it != (char *)p->head);
            }
        }
    }
}
