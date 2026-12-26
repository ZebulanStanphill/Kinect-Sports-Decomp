typedef struct Obj_82969740 Obj_82969740;

typedef struct Node_82969740 {
    char pad[0x14];
    int next;
    int val;
    char pad2[0x48 - 0x1c];
    int obj;
} Node_82969740;

typedef struct Graph_82969740 {
    char pad[0x14];
    Node_82969740 **nodes;
    Obj_82969740 **objs;
} Graph_82969740;

extern int fn_82963540(Obj_82969740 *obj);
extern int fn_82963860(Obj_82969740 *obj);
extern int fn_829695C0(Graph_82969740 *graph, Obj_82969740 *obj);
extern void fn_82965618(Graph_82969740 *graph, int *nextOut, int *valOut, int next, int val);

void fn_82969740(Graph_82969740 *g, Node_82969740 *a, Node_82969740 *b)
{
    Node_82969740 *n;
    Node_82969740 *cur;
    Obj_82969740 *o;
    int ok;
    int idx;

    if (a->obj != -1 && b->next != -1) {
        ok = 1;
        idx = b->next;
        for (;;) {
            n = g->nodes[idx];
            if (n->obj == -1) {
                break;
            }
            if (fn_82963540(g->objs[n->obj]) == 0) {
                ok = 0;
                break;
            }
            idx = n->next;
            if (idx == -1) {
                break;
            }
        }
        o = g->objs[a->obj];
        if (fn_82963860(o) != 0 && fn_829695C0(g, o) == 0 && ok == 0) {
            n = g->nodes[b->next];
            ok = fn_82963540(g->objs[n->obj]);
            cur = a;
            for (;;) {
                while (ok == 0) {
                    cur->next = n->next;
                    cur->val = n->val;
                    if (n->next == -1) {
                        break;
                    }
                    n = g->nodes[n->next];
                    if (n->obj == -1) {
                        ok = 0;
                        break;
                    }
                    ok = fn_82963540(g->objs[n->obj]);
                }
                if (ok == 0) {
                    break;
                }
                while (ok != 0) {
                    cur = n;
                    if (n->next == -1) {
                        break;
                    }
                    n = g->nodes[n->next];
                    if (n->obj == -1) {
                        ok = 0;
                        break;
                    }
                    ok = fn_82963540(g->objs[n->obj]);
                }
                if (ok != 0) {
                    break;
                }
            }
        }
    }
    fn_82965618(g, &a->next, &a->val, b->next, b->val);
}
