typedef struct E16_82EF0990 {
    unsigned int a;
    unsigned int b;
    unsigned int c;
    void *d;
} E16_82EF0990;

typedef struct E8_82EF0990 {
    unsigned int a;
    void *b;
} E8_82EF0990;

extern void fn_82E4FE40(void *p);
extern void fn_82EE3128(void *list, int arg);
extern void fn_82EEF998(void *list, int arg);
extern void fn_82EEFC00(void *list, unsigned int index, E16_82EF0990 **out);
extern void fn_82EEFD30(void *list, unsigned int index, E8_82EF0990 **out);

static __forceinline void ResetList16(char *list)
{
    fn_82EEF998(list, 0);
    *(unsigned int *)(list + 0x164) = 0;
}

static __forceinline void ResetList8(char *list)
{
    fn_82EE3128(list, 0);
    *(unsigned int *)(list + 0xbc) = 0;
}

int fn_82EF0990(char *p)
{
    unsigned int n1;
    unsigned int n2;
    unsigned int i;

    n1 = *(unsigned int *)(p + 0x1ac);
    n2 = *(unsigned int *)(p + 0x26c);
    for (i = 0; i < n1; i++) {
        E16_82EF0990 *pe;
        E16_82EF0990 e;
        fn_82EEFC00(p + 0x48, i, &pe);
        e = *pe;
        if (e.d != 0) {
            fn_82E4FE40(e.d);
        }
    }
    ResetList16(p + 0x48);
    for (i = 0; i < n2; i++) {
        E8_82EF0990 *pe;
        E8_82EF0990 e;
        fn_82EEFD30(p + 0x1b0, i, &pe);
        e = *pe;
        if (e.b != 0) {
            fn_82E4FE40(e.b);
        }
    }
    ResetList8(p + 0x1b0);
    return 0;
}
