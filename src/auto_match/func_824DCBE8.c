typedef struct SkelVt_824DCBE8 {
    void *fn00;
    int (*fn04)(void *self);
} SkelVt_824DCBE8;

typedef struct Skel_824DCBE8 {
    SkelVt_824DCBE8 *vt;
} Skel_824DCBE8;

typedef struct Vec_824DCBE8 {
    float x;
    float y;
    float z;
    float w;
} Vec_824DCBE8;

typedef struct Filter_824DCBE8 {
    unsigned int data[8];
} Filter_824DCBE8;

typedef struct Obj_824DCBE8 {
    int f00;
    int f04;
    unsigned int f08;
    unsigned int f0c;
    unsigned int f10;
    Filter_824DCBE8 f14;
    Filter_824DCBE8 f34;
    int f54;
} Obj_824DCBE8;

typedef struct Cfg_824DCBE8 {
    unsigned int pad00[4];
    int f10;
    int f14;
    unsigned int pad18[15];
    int f54;
    unsigned int f58;
    unsigned int f5c;
    unsigned int pad60[13];
    int f94;
} Cfg_824DCBE8;

extern Cfg_824DCBE8 lbl_831C3AF0;
extern int fn_824E00B8(Skel_824DCBE8 *skel);
extern Vec_824DCBE8 *fn_82F50DA8(Vec_824DCBE8 *out, Skel_824DCBE8 *skel, int joint, int space);
extern void fn_824DC998(Filter_824DCBE8 *f, float dt);
extern void fn_824DC918(Filter_824DCBE8 *f, float val);
extern int fn_824DDEC8(Obj_824DCBE8 *self, Skel_824DCBE8 *skel, float a);
extern int fn_824DD638(Obj_824DCBE8 *self, Skel_824DCBE8 *skel, float a, int hand);
extern int fn_824DCE20(Obj_824DCBE8 *self, Skel_824DCBE8 *skel, float a);
extern int fn_824DE0C0(Skel_824DCBE8 *skel, float a);
extern int fn_824DEAC8(Obj_824DCBE8 *self, Skel_824DCBE8 *skel);

void fn_824DCBE8(Obj_824DCBE8 *self, Skel_824DCBE8 *skel, float a, float b)
{
    Vec_824DCBE8 tmp;
    float y1;
    float y2;
    int r1;
    int r2;

    if (skel->vt->fn04(skel) != 0) {
        self->f54 = skel->vt->fn04(skel) ? fn_824E00B8(skel) : 0;
        y1 = fn_82F50DA8(&tmp, skel, 10, 1)->y;
        y2 = fn_82F50DA8(&tmp, skel, 15, 1)->y;
        fn_824DC998(&self->f14, b);
        fn_824DC918(&self->f14, y2);
        fn_824DC998(&self->f34, b);
        fn_824DC918(&self->f34, y1);

        r2 = 0;
        r1 = 0;
        if (lbl_831C3AF0.f10 != 0) {
            r1 = fn_824DDEC8(self, skel, a);
        }
        if (lbl_831C3AF0.f54 != 0) {
            if (lbl_831C3AF0.f14 != 0) {
                r2 = fn_824DD638(self, skel, a, self->f54);
            } else if (skel->vt->fn04(skel) != 0) {
                r2 = fn_824DCE20(self, skel, a);
            } else {
                r2 = 0;
            }
        }

        if (r1 != 0) {
            self->f0c = 0;
            self->f08++;
        } else if (r2 != 0) {
            self->f0c = 0;
            self->f08++;
        } else {
            self->f08 = 0;
            self->f0c++;
        }

        if (self->f04 != 0) {
            if (self->f0c >= lbl_831C3AF0.f5c) {
                self->f04 = 0;
            }
        } else {
            if (self->f08 >= lbl_831C3AF0.f58) {
                self->f04 = 1;
            }
        }

        if (lbl_831C3AF0.f94 != 0) {
            self->f00 = fn_824DE0C0(skel, a);
        } else {
            self->f00 = fn_824DEAC8(self, skel);
        }
    } else {
        self->f00 = 0;
        self->f04 = 0;
    }
}
