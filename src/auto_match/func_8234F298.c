typedef unsigned int size_t;
extern size_t strlen(const char *s);
extern int strncmp(const char *a, const char *b, size_t n);
extern void fn_8234F3D8(int a, int b, int c, int *d, int *e);

typedef struct Entry_8234F298 {
    const char *name;
    int a;
    int b;
    int c;
    int d;
} Entry_8234F298;

extern Entry_8234F298 lbl_831CB7D8[];

void fn_8234F298(const char *name, int arg, int *out1, int *out2)
{
    Entry_8234F298 *e;

    *out1 = 0;
    *out2 = 0;
    for (e = lbl_831CB7D8; e->name != 0; e++) {
        if (strncmp(name, e->name, strlen(e->name)) == 0) {
            fn_8234F3D8(e->a, e->b, arg, out1, out2);
            return;
        }
    }
}
