typedef unsigned int size_t;
size_t strlen(const char *s);

typedef struct Obj_82712288 {
    int a;
    int b;
    unsigned int ref;
} Obj_82712288;

extern char *lbl_83156338[];

extern Obj_82712288 *fn_82694548(void *table, const char *name, unsigned __int64 len, int flags);
extern void fn_82694D70(void);
extern void fn_826944C8(Obj_82712288 *o);

void fn_82712288(Obj_82712288 **self)
{
    char **p;
    int i;

    p = lbl_83156338;
    for (i = 0; i < 0x93; i++, p++) {
        const char *s = *p;
        Obj_82712288 *o = fn_82694548((char *)self + 0x24c, s, strlen(s), (int)0x80000000);
        o->ref++;
        self[i] = o;
        o->ref++;
        fn_82694D70();
        if (--o->ref == 0) {
            fn_826944C8(o);
        }
    }
}
