typedef struct Fetch_82A9B120 {
    unsigned int info;     /* 0x0 */
    unsigned int semantic; /* 0x4 */
} Fetch_82A9B120;

typedef struct List_82A9B120 {
    Fetch_82A9B120 *data; /* 0x0 */
    unsigned int count;   /* 0x4 */
} List_82A9B120;

extern char lbl_820D29A4[];
extern char lbl_82196F10[];
extern char lbl_82196F18[];
extern void fn_82A99BC8(void *);
extern void fn_82A99B70(void *, const char *, ...);
extern void fn_82A9A860(void *);
extern void fn_82A9A810(void *);
extern void fn_82A99C28(void *, const char *);
extern void fn_82A99D88(void *, const char *, const char *);
extern int sprintf(char *, const char *, ...);

static __forceinline void Attribute_82A9B120(void *writer, const char *name, int value)
{
    fn_82A99B70(writer, " %s=\"%d\"", name, value);
}

void fn_82A9B120(void *self, void *writer, List_82A9B120 *fetches, int addressBase)
{
    Fetch_82A9B120 *fetch;
    char text[0x10];
    fn_82A99BC8(writer);
    fn_82A99B70(writer, "<%s", "VfetchInfo");
    fn_82A9A860(writer);
    for (fetch = fetches->data; fetch < fetches->data + fetches->count; fetch++) {
        fn_82A99BC8(writer);
        fn_82A99B70(writer, "<%s", "vfetch");
        Attribute_82A9B120(writer, "Address", (fetch->info >> 20) + addressBase);
        Attribute_82A9B120(writer, "Register", (fetch->info >> 14) & 0x3f);
        text[4] = 0;
        {
            unsigned int info = fetch->info;
            text[0] = lbl_820D29A4[(info >> 2) & 7];
            text[1] = lbl_820D29A4[(info >> 5) & 7];
            text[2] = lbl_820D29A4[(info >> 8) & 7];
            text[3] = lbl_820D29A4[(info >> 11) & 7];
        }
        fn_82A99D88(writer, "DestSwizzle", text);
        sprintf(text, "0x%02x", (fetch->semantic >> 23) & 0xff);
        fn_82A99D88(writer, "Semantic", text);
        fn_82A99D88(writer, "End", (fetch->semantic & 0x400000) ? lbl_82196F18 : lbl_82196F10);
        fn_82A9A810(writer);
    }
    fn_82A99C28(writer, "VfetchInfo");
}
