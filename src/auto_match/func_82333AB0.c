extern char lbl_821ADAE0[];
extern char lbl_821ADAE8[];

extern unsigned int strlen(const char *s);

extern void *fn_82230110(void *dst, const char *s);
extern void *fn_8223DFF0(void *str, const char *s, unsigned int len);
extern void fn_82240378(void *dst, void *src);
extern void fn_82230300(void *obj, int flag, int arg);
extern void *fn_822C7578(void *container, void *key);
extern void fn_82230218(void *dst, void *src, int pos, int count);
extern void fn_822315A0(void *p);

typedef struct Str_82333AB0 {
    unsigned char data[28];
} Str_82333AB0;

typedef struct Entry_82333AB0 {
    char pad[0x40];
    char name[0x60];
} Entry_82333AB0;

typedef struct Owner_82333AB0 {
    int base;
    void *extra;
} Owner_82333AB0;

void fn_82333AB0(Entry_82333AB0 *entries, unsigned int count, Owner_82333AB0 *owner, int flag)
{
    Str_82333AB0 tmp80;
    Str_82333AB0 tmp60;
    unsigned int i;

    for (i = 0; i < count; i++) {
        void *r;
        char *name;

        r = fn_82230110(&tmp60, flag == 0 ? lbl_821ADAE8 : lbl_821ADAE0);
        name = entries[i].name;
        r = fn_8223DFF0(r, name, strlen(name));
        fn_82240378(&tmp80, r);
        fn_82230300(&tmp60, 1, 0);
        r = fn_822C7578((void *)(owner->base + 0x40), &tmp80);
        fn_82230218(r, &tmp80, 0, -1);
        fn_82230300(&tmp80, 1, 0);
    }
    if (owner->extra != 0) {
        fn_822315A0(owner->extra);
    }
}
