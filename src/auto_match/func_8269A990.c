typedef struct Elem_8269A990 {
    int v[4];
} Elem_8269A990;

extern void fn_82696330(Elem_8269A990 *e);

void fn_8269A990(Elem_8269A990 *a, unsigned int n)
{
    Elem_8269A990 *p = a + n - 1;
    int i;
    if (n != 0) {
        i = n;
        do {
            fn_82696330(p);
            i--;
            p--;
        } while (i != 0);
    }
}
