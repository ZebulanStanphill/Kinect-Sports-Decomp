typedef struct Node_82FED0C0 Node_82FED0C0;

typedef struct {
    void *vt;
    int pad4[2];
    char sub[4];
} Mid_82FED0C0;

struct Node_82FED0C0 {
    Node_82FED0C0 *next;
    int pad4;
    char sub8[0x1a0 - 8];
    Mid_82FED0C0 mid;
};

typedef struct {
    Node_82FED0C0 *head;
    Node_82FED0C0 *tail;
    unsigned count;
    int padc;
    char sub10[0x90 - 0x10];
    char sub90[4];
} List_82FED0C0;

extern void fn_82FA5190(void *heap, void *p);
extern void fn_8301BB18(void *);
extern void fn_8301D0D8(void *);
extern void fn_83021E70(void *);
extern void fn_830224E8(void *);
extern void fn_83024470(void *);
extern char lbl_8217D040[];
extern void *lbl_831BC770;

void fn_82FED0C0(List_82FED0C0 *l)
{
    Node_82FED0C0 *n;
    Mid_82FED0C0 *m;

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
        fn_8301BB18(n->sub8);
        fn_8301D0D8(n->sub8);
        m = &n->mid;
        fn_83021E70(m->sub);
        m->vt = lbl_8217D040;
        fn_82FA5190(lbl_831BC770, n);
    }
    l->head = 0;
    l->tail = 0;
    l->count = 0;
    fn_830224E8(l->sub90);
    fn_82FA5190(lbl_831BC770, l);
}
