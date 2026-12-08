extern char lbl_82162E90[], lbl_82162E78[];
extern void fn_82F3E1E0(void *);
extern void fn_82F3E338(void *);

struct Sub_82F3E698 {
    void *v;
    char pad[4];
    void *r;
};

struct Obj_82F3E698 {
    void *v;
    struct Sub_82F3E698 sub;
};

void fn_82F3E698(struct Obj_82F3E698 *p)
{
    struct Sub_82F3E698 *q = &p->sub;
    p->v = lbl_82162E90;
    p->sub.v = lbl_82162E78;
    if (q->r)
        fn_82F3E1E0(q);
    fn_82F3E338(p);
}
