typedef struct Obj_82DF4070 Obj_82DF4070;

typedef struct ObjVt_82DF4070 {
    void (*f0)(Obj_82DF4070 *);
    void (*f1)(Obj_82DF4070 *);
    void (*f2)(Obj_82DF4070 *);
    void (*f3)(Obj_82DF4070 *);
    void (*f4)(Obj_82DF4070 *);
    void (*update)(Obj_82DF4070 *self, float dt);   /* 0x14 */
} ObjVt_82DF4070;

struct Obj_82DF4070 {
    ObjVt_82DF4070 *vt;
    int pad4[2];
    unsigned char flags;       /* 0x0c */
    char padd[7];
    float time;                /* 0x14 */
};

void fn_82DF4070(Obj_82DF4070 *self, float dt)
{
    if ((self->flags & 1) == 0) {
        self->time = self->time + dt;
        self->vt->update(self, dt);
    }
}
