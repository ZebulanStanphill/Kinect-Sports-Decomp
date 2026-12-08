typedef unsigned int size_t;
size_t strlen(const char *s);
void *memcpy(void *d, const void *s, size_t n);

extern void *fn_8265C940(unsigned int size, unsigned int flags);
extern void fn_8265C990(void *p, unsigned int flags);

typedef struct Obj_82968EF8 {
    char pad[0xd0];
    char *str;
} Obj_82968EF8;

int fn_82968EF8(Obj_82968EF8 *o, const char *s)
{
    char *p = 0;
    if (s != 0) {
        unsigned int n = strlen(s) + 1;
        p = (char *)fn_8265C940(n, 0x24810000);
        if (p == 0) {
            return 0x8007000E;
        }
        memcpy(p, s, n);
    }
    fn_8265C990(o->str, 0x24810000);
    o->str = p;
    return 0;
}
