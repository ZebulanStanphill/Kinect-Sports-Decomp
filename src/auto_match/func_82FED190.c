typedef struct Node_82FED190 Node_82FED190;

typedef struct {
    void *vt;
    int pad4[2];
    char sub[4];
} Mid_82FED190;

struct Node_82FED190 {
    Node_82FED190 *next;
    int pad4;
    char sub8[0x1a0 - 8];
    Mid_82FED190 mid;
};

typedef struct {
    Node_82FED190 *head;
    Node_82FED190 *tail;
    unsigned count;
    int padc;
    char sub10[0x90 - 0x10];
    char sub90[4];
} List_82FED190;

extern void fn_82FA5190(void *heap, void *p);
extern void fn_8301BB18(void *);
extern void fn_8301D0D8(void *);
extern void fn_83021E70(void *);
extern void fn_830224E8(void *);
extern void fn_83024470(void *);
extern char lbl_8217D040[];
extern void *lbl_831BC770;

typedef struct {
    List_82FED190 **begin;
    List_82FED190 **end;
} ListVec_82FED190;

extern ListVec_82FED190 lbl_832643F4;

static __forceinline void DestroyNode(Node_82FED190 *n)
{
    Mid_82FED190 *m;

    fn_8301BB18(n->sub8);
    fn_8301D0D8(n->sub8);
    m = &n->mid;
    fn_83021E70(m->sub);
    m->vt = lbl_8217D040;
}

static __forceinline void DestroyList(List_82FED190 *l)
{
    Node_82FED190 *n;

    fn_83024470(l->sub10);
    while (l->count != 0) {
        n = l->head;
        if (n != 0) {
            if (n->next == 0) {
                l->head = 0;
                l->tail = 0;
            } else {
                l->head = l->head->next;
            }
            l->count--;
        }
        DestroyNode(n);
        fn_82FA5190(lbl_831BC770, n);
    }
    l->head = 0;
    l->tail = 0;
    l->count = 0;
    fn_830224E8(l->sub90);
    fn_82FA5190(lbl_831BC770, l);
}

void fn_82FED190(void)
{
    List_82FED190 **it;

    for (it = lbl_832643F4.begin; it != lbl_832643F4.end; it++) {
        DestroyList(*it);
    }
    lbl_832643F4.end = lbl_832643F4.begin;
}
