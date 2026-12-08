extern float lbl_821CA45C[2];

typedef struct Obj_8232D290 {
    char pad0[0x78];
    float f78;
    int i7c;
    float f80, f84, f88;
    int i8c;
    int pad90;
    int i94;
} Obj_8232D290;

void fn_8232D290(Obj_8232D290 *o)
{
    float k;
    o->i7c = 0;
    o->i94 = 4;
    k = lbl_821CA45C[1];
    o->i8c = 0;
    o->f80 = 0.0f;
    o->f88 = 0.0f;
    o->f84 = 0.0f;
    o->f78 = k;
}
