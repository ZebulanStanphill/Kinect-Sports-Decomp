typedef struct Elem_82716F98 {
    int v[4];
} Elem_82716F98;

extern void fn_82716518(Elem_82716F98 *e);

void fn_82716F98(Elem_82716F98 *a, unsigned int n)
{
    Elem_82716F98 *p = a + n - 1;
    int i;
    if (n != 0) {
        i = n;
        do {
            fn_82716518(p);
            i--;
            p--;
        } while (i != 0);
    }
}
