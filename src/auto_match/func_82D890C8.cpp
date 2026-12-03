typedef struct Obj2_82D890C8 {
    char pad0[0x88];
    int h88;
    int f8c;
    int f90;
    int f94;
    int f98;
    unsigned char f9c;
    char pad9d[7];
    int fa4;
} Obj2_82D890C8;

typedef struct Inner_82D890C8 {
    int a;
    int b;
    Obj2_82D890C8 *p8;
} Inner_82D890C8;

class Obj3_82D890C8
{
  public:
    virtual void v00();
    virtual void v04();
    virtual void v08();
    virtual void v0c();
    virtual void v10();
    virtual void v14();
    virtual int f18();
    int pad[0x10];
    Inner_82D890C8 *p44;
};

typedef struct Msg_82D890C8 {
    unsigned char type;
    char pad[3];
    Obj3_82D890C8 *p;
} Msg_82D890C8;

struct Res_82D890C8 {
    unsigned char v;

    Res_82D890C8(unsigned char b) : v(b)
    {
    }
};

extern "C" void fn_82CE4040(Obj3_82D890C8 *p);
extern "C" void fn_82CE4118(Obj3_82D890C8 *p);
extern "C" void fn_82D88AE0(Obj2_82D890C8 *p, Inner_82D890C8 *island);
extern "C" void fn_82D8EAD8(Obj2_82D890C8 *p, Obj3_82D890C8 *q, int n);
extern "C" void fn_82D95890(Obj3_82D890C8 *q, Obj2_82D890C8 *p);
extern "C" void fn_82DA6530(int h, Msg_82D890C8 *m);
extern "C" void fn_82DA6A58(int h);
extern "C" void fn_82DA6BA8(int h);

extern "C" Res_82D890C8 fn_82D890C8(Obj2_82D890C8 *o, Obj3_82D890C8 *q)
{
    if (o->f94 != 0) {
        Msg_82D890C8 msg;
        msg.type = 9;
        msg.p = q;
        fn_82DA6530(o->h88, &msg);
        return Res_82D890C8(0);
    }
    o->f94 = 1;
    if (q->f18() == 1) {
        Inner_82D890C8 *island = q->p44;
        if (island->p8 == o)
            fn_82D88AE0(o, island);
    }
    fn_82CE4040(q);
    fn_82D8EAD8(o, q, 1);
    fn_82D95890(q, o);
    fn_82CE4118(q);
    if (--o->f94 == 0 && o->f9c == 0) {
        if (o->f8c != 0) {
            o->f8c = 0;
            fn_82DA6BA8(o->h88);
        }
        if (o->fa4 == 1 && o->f90 != 0) {
            o->f90 = 0;
            fn_82DA6A58(o->h88);
        }
    }
    return Res_82D890C8(1);
}
