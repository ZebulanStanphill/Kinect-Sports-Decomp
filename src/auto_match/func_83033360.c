extern void *fn_82FA5060(unsigned int heap, int size);
extern int fn_8302BB20(void *obj);
extern void *fn_830331B8(void *mem, int a, int b, int c);
extern unsigned int lbl_831BC768;

void *fn_83033360(int a, int b, int c)
{
    void *p = fn_82FA5060(lbl_831BC768, 0xa4);
    void *q;
    if (p != 0)
        q = fn_830331B8(p, a, b, c);
    else
        q = 0;
    if (q != 0)
        fn_8302BB20(q);
    return q;
}
