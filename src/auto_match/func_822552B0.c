extern void fn_82233640(void *obj);
extern void fn_8223B8C8(void *sub);
extern void fn_8223B930(void *sub);
extern void fn_82240688(void *sub);
extern void fn_82240DB8(void *sub, int count);
extern char lbl_82198138[];
extern char lbl_82198148[];
extern char lbl_821981C0[];

typedef struct SubA_822552B0 {
    void *vt;
    int pad;
    int count;
    float value;
    char rest[0x264 - 0x20c - 0x10];
} SubA_822552B0;

typedef struct SubB_822552B0 {
    void *vt;
    int pad;
    int count;
    int zero;
    int one;
    char rest[0x544 - 0x4ec - 0x14];
} SubB_822552B0;

typedef struct Obj_822552B0 {
    void *vt;
    char pad[0x20c - 4];
    SubA_822552B0 subA;
    char slot1[0x58];
    char slot2[0x58];
    char slot3[0x58];
    char slot4[0x58];
    char slot5[0x58];
    char item1[0x68];
    char item2[0x68];
    SubB_822552B0 subB;
    char item3[0x68];
    char tail[4];
} Obj_822552B0;

Obj_822552B0 *fn_822552B0(Obj_822552B0 *obj)
{
    SubA_822552B0 *a;
    SubB_822552B0 *b;

    fn_82233640(obj);
    obj->vt = lbl_82198148;
    a = &obj->subA;
    fn_82240DB8(a, 1);
    a->count = 5;
    a->value = 0.0f;
    obj->subA.vt = lbl_821981C0;
    fn_82240688(obj->slot1);
    fn_82240688(obj->slot2);
    fn_82240688(obj->slot3);
    fn_82240688(obj->slot4);
    fn_82240688(obj->slot5);
    fn_8223B930(obj->item1);
    fn_8223B930(obj->item2);
    b = &obj->subB;
    fn_82240DB8(b, 1);
    b->count = 7;
    b->one = 1;
    b->zero = 0;
    obj->subB.vt = lbl_82198138;
    fn_8223B930(obj->item3);
    fn_8223B8C8(obj->tail);
    return obj;
}
