typedef struct Obj_8286CEF8 {
    char pad0[4];
    unsigned char active;      /* 0x04 */
    char pad5[3];
    float posA[3];             /* 0x08 */
    float posB[3];             /* 0x14 */
    char pad20[0x3A];
    unsigned char outOfRange;  /* 0x5A */
} Obj_8286CEF8;

typedef struct Node_8286CEF8 {
    struct Node_8286CEF8 *next;
    struct Node_8286CEF8 *prev;
    Obj_8286CEF8 *value;
} Node_8286CEF8;

typedef struct List_8286CEF8 {
    Node_8286CEF8 *head;
    unsigned int size;
} List_8286CEF8;

typedef struct Self_8286CEF8 {
    char pad0[4];
    unsigned char enabled;     /* 0x04 */
    char pad5[7];
    int counter;               /* 0x0C */
    char pad10[4];
    float threshold;           /* 0x14 */
    List_8286CEF8 list;        /* 0x18 */
} Self_8286CEF8;

extern void fn_82810328(float *a, float *b, float *out);
extern void fn_8286D3A0(List_8286CEF8 *list, Node_8286CEF8 *where, Obj_8286CEF8 **val);
extern void fn_8286D418(Node_8286CEF8 **out, List_8286CEF8 *list, Node_8286CEF8 *node);

Obj_8286CEF8 *fn_8286CEF8(Self_8286CEF8 *p)
{
    Obj_8286CEF8 *obj;
    Obj_8286CEF8 *val;
    Node_8286CEF8 *it;
    float v[3];
    unsigned int size;
    int n;
    unsigned char far;

    if (p->enabled != 0) {
        size = p->list.size;
        if (size != 0) {
            n = size;
            if (n >= 20) {
                n = 20;
            }
            if (--p->counter >= 0 && n > 0) {
                List_8286CEF8 *l = &p->list;
                do {
                    Node_8286CEF8 *h = l->head;
                    obj = h->next->value;
                    val = obj;
                    fn_8286D418(&it, l, h->next);
                    fn_8286D3A0(l, l->head, &val);
                    if (obj->active != 0) {
                        fn_82810328(obj->posB, obj->posA, v);
                        far = v[0] * v[0] + (v[1] * v[1] + v[2] * v[2]) > p->threshold;
                        obj->outOfRange = far;
                        if (!far) {
                            return obj;
                        }
                    }
                } while (--n > 0);
            }
            p->counter = 0;
        }
    }
    return 0;
}
