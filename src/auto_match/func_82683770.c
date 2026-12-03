typedef struct Elem_82683770 {
    int v[4];
} Elem_82683770;

extern void fn_82273C88(Elem_82683770 *e);

void fn_82683770(Elem_82683770 *a, unsigned int n)
{
    Elem_82683770 *p = a + n - 1;
    int i;
    if (n != 0) {
        i = n;
        do {
            fn_82273C88(p);
            i--;
            p--;
        } while (i != 0);
    }
}
