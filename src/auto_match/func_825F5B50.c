typedef struct Res_825F5B50 {
    char pad0[0x14];
    void *data; /* 0x14 */
} Res_825F5B50;

typedef struct Effect_825F5B50 {
    int kind;                       /* 0x0 */
    int m4;                         /* 0x4 */
    unsigned int vertexShader;      /* 0x8 */
    unsigned int pixelShader;       /* 0xc */
    int value;                      /* 0x10 */
    int m14;                        /* 0x14 */
    Res_825F5B50 *res;              /* 0x18 */
    int m1c;                        /* 0x1c */
    int m20;                        /* 0x20 */
    struct Effect_825F5B50 *next;   /* 0x24 */
} Effect_825F5B50;

extern char lbl_831BF8D8[];
extern void *fn_82522D98(unsigned int size);
extern void *fn_8251F720(void *name, int flags);
extern void fn_8251FA58(void *p);
extern unsigned int fn_82631830(void *data);
extern unsigned int fn_82631488(void *data);
extern void *fn_82631BF8(const char *name);
extern void fn_826438C0(unsigned int shader, int index, void *decl, int *size, int flags);
extern void fn_8262FEC8(void *p);
extern void fn_82837D98(void *value, int index, int *out);

Effect_825F5B50 *fn_825F5B50(Effect_825F5B50 **head, void *vertexName, void *pixelName, void *resName,
                             int kind)
{
    Effect_825F5B50 *effect;
    void *file;
    void *decl;
    int value;

    effect = (Effect_825F5B50 *)fn_82522D98(0x28);
    if (effect == 0) {
        return 0;
    }
    effect->m4 = 0;
    file = fn_8251F720(vertexName, 0);
    effect->vertexShader = fn_82631830(file);
    fn_8251FA58(file);
    file = fn_8251F720(pixelName, 0);
    effect->pixelShader = fn_82631488(file);
    fn_8251FA58(file);
    value = 0xc;
    decl = fn_82631BF8(lbl_831BF8D8);
    fn_826438C0(effect->vertexShader, 0, decl, &value, 0);
    fn_8262FEC8(decl);
    if (resName != 0) {
        effect->res = (Res_825F5B50 *)fn_8251F720(resName, 0);
        fn_82837D98(effect->res->data, 0, &value);
        effect->value = value;
    } else {
        effect->value = 0;
        effect->res = 0;
    }
    effect->m14 = 0;
    effect->m1c = 0;
    effect->next = *head;
    *head = effect;
    effect->kind = kind;
    effect->m20 = 0;
    return effect;
}
