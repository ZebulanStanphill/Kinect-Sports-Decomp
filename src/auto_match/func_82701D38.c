typedef struct Iface_82701D38 Iface_82701D38;
typedef struct IfaceVt_82701D38 { void *s[2]; int (*kind)(Iface_82701D38 *self); } IfaceVt_82701D38;
struct Iface_82701D38 { IfaceVt_82701D38 *vt; };
typedef struct Info_82701D38 { char pad[0x1a8]; int depth; } Info_82701D38;

typedef struct Node_82701D38 {
    int pad0;
    int refs;
    char pad8[0xc];
    int order;
    char pad18[8];
    struct Node_82701D38 *parent;
    char pad24[0x44];
    Iface_82701D38 iface;
    char pad6c[0x13c];
    int depth;
} Node_82701D38;

typedef struct Vec_82701D38 { Node_82701D38 **data; int size; int cap; void *heap; } Vec_82701D38;
typedef struct Arr_82701D38 { Node_82701D38 **data; unsigned int count; } Arr_82701D38;

typedef struct Obj_82701D38 Obj_82701D38;
typedef struct ObjVt_82701D38 { void *s[54]; void *(*heap)(Obj_82701D38 *self); } ObjVt_82701D38;
struct Obj_82701D38 { ObjVt_82701D38 *vt; char pad[0xa88]; Arr_82701D38 list; };

extern Info_82701D38 *fn_826BD928(Iface_82701D38 *i);
extern void fn_826FD968(Vec_82701D38 *v, Node_82701D38 **val);
extern void fn_826FD908(Vec_82701D38 *v, int n);
extern void fn_8267BE38(void *p);
extern void fn_826FE888(Arr_82701D38 *a, unsigned int idx, Node_82701D38 **val);
extern void fn_8267C498(Node_82701D38 *n);

void fn_82701D38(Obj_82701D38 *o, Node_82701D38 *n)
{
    Iface_82701D38 *ifc = &n->iface;
    unsigned int idx;
    Node_82701D38 *tmp;
    if (ifc->vt->kind(ifc) == 2 && fn_826BD928(ifc)->depth >= 0) {
        return;
    }
    idx = 0;
    if (o->list.count > 0) {
        Vec_82701D38 a;
        Vec_82701D38 b;
        Node_82701D38 *p;
        Node_82701D38 *root;
        Node_82701D38 **adata;
        Node_82701D38 **bdata;
        unsigned int count;
        a.data = 0;
        a.size = 0;
        a.cap = 0;
        a.heap = o->vt->heap(o);
        bdata = 0;
        b.size = 0;
        b.data = 0;
        b.cap = 0;
        b.heap = o->vt->heap(o);
        p = n;
        do {
            tmp = p;
            fn_826FD968(&a, &tmp);
            root = p;
            p = p->parent;
        } while (p != 0);
        count = o->list.count;
        adata = a.data;
        for (idx = 0; idx < count; idx++) {
            Node_82701D38 *q;
            Node_82701D38 *last;
            if (o->list.data[idx] == n) {
                fn_8267BE38(bdata);
                fn_8267BE38(adata);
                return;
            }
            fn_826FD908(&b, 0);
            last = 0;
            for (q = o->list.data[idx]; q != 0; q = q->parent) {
                tmp = q;
                fn_826FD968(&b, &tmp);
                last = q;
            }
            bdata = b.data;
            if (last == root) {
                unsigned char after = 0;
                int i;
                int j;
                for (i = a.size - 1, j = b.size - 1; j >= 0 && i >= 0; i--, j--) {
                    if (adata[i] != bdata[j]) {
                        if (adata[i]->order < bdata[j]->order) {
                            after = 1;
                        }
                        break;
                    }
                }
                if (after) {
                    break;
                }
            } else if (last->depth > root->depth) {
                break;
            }
        }
        fn_8267BE38(bdata);
        fn_8267BE38(adata);
    }
    n->refs++;
    tmp = n;
    fn_826FE888(&o->list, idx, &tmp);
    fn_8267C498(n);
}
