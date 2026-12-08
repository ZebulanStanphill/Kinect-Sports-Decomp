typedef struct { int a; int b; int count; } Rc_826BE1B8;
typedef struct { Rc_826BE1B8 *rc; char pad[4]; int sub; } Obj_826BE1B8;
extern void fn_826944C8();
extern void fn_82695FA0(void *, void *);

Obj_826BE1B8 *fn_826BE1B8(Obj_826BE1B8 *a, Obj_826BE1B8 *b)
{
    Rc_826BE1B8 *n = b->rc;
    Rc_826BE1B8 *old;
    n->count++;
    old = a->rc;
    if (--old->count == 0)
        fn_826944C8(old);
    a->rc = n;
    fn_82695FA0(&a->sub, &b->sub);
    *((char *)a + 9) = *((char *)b + 9);
    return a;
}
