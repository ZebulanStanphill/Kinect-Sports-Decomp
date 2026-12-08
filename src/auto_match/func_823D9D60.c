typedef struct Entry_823D9D60 {
    int a;
    unsigned char b;
    unsigned char c;
    unsigned char pad[0x2a];
} Entry_823D9D60;

typedef struct Obj_823D9D60 {
    unsigned char pad[0x10b0];
    Entry_823D9D60 e[1][7];
} Obj_823D9D60;

void fn_823D9D60(Obj_823D9D60 *o, int idx)
{
    int i;

    for (i = 0; i < 7; i++) {
        o->e[idx][i].b = 0;
        o->e[idx][i].c = 0;
        o->e[idx][i].a = -1;
    }
}
