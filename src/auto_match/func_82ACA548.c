typedef struct Obj_82ACA548 {
    int pad[2];
    unsigned int pre : 8;
    unsigned int b8 : 1;
    unsigned int mid : 9;
    unsigned int kind : 7;
    unsigned int pad25 : 1;
    unsigned int b26 : 1;
    unsigned int post : 5;
} Obj_82ACA548;

unsigned char fn_82ACA548(Obj_82ACA548 *o)
{
    unsigned int kind;
    unsigned char isPair;

    return (unsigned char)o->b26 != 0 || o->b8 != 0 ||
           (kind = o->kind, isPair = kind == 0x7d || kind == 0x7c, isPair) || kind == 0x78;
}
