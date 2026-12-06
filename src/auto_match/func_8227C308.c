typedef struct Val_8227C308 {
    int w0;
    int type;

    union {
        void *p;
        unsigned char b;
        double d;
    } u;
} Val_8227C308;

typedef struct Ref_8227C308 {
    void *p;
    void *rc;
} Ref_8227C308;

typedef struct Obj_8227C308 {
    char pad0[0x230];
    unsigned short title[0x40];        /* 0x230 */
    unsigned short subtitle[3][0x20];  /* 0x2b0 */
    unsigned short objective[2][0x20]; /* 0x370 */
    char pad3f0[0x5b0 - 0x3f0];
    unsigned short reward0[0x20];  /* 0x5b0 */
    unsigned short reward1[0x100]; /* 0x5f0 */
    unsigned short reward2[0x20];  /* 0x7f0 */
    unsigned short reward3[0x20];  /* 0x830 */
} Obj_8227C308;

extern void fn_82273CD8(Val_8227C308 *, int);
extern void fn_82273C88(Val_8227C308 *);
extern Ref_8227C308 *fn_82279C58(Ref_8227C308 *, Obj_8227C308 *);
extern void fn_82672C20(void *, const char *, Val_8227C308 *, int);
extern void fn_822315A0(void *);

void fn_8227C308(Obj_8227C308 *self)
{
    Val_8227C308 title;
    Val_8227C308 subtitle[3];
    Val_8227C308 objective[2];
    Val_8227C308 reward[4];
    Ref_8227C308 titleRef;
    Ref_8227C308 subtitleRef;
    Ref_8227C308 objectiveRef;
    Ref_8227C308 rewardRef;
    int i;
    Val_8227C308 *v;

    title.w0 = 0;
    title.type = 0;
    fn_82273CD8(&title, 5);
    title.u.p = self->title;
    fn_82672C20(fn_82279C58(&titleRef, self)->p, "_root.mainCtrl.setTitleText", &title, 1);
    if (titleRef.rc != 0) {
        fn_822315A0(titleRef.rc);
    }

    for (i = 0; i < 3; i++) {
        subtitle[i].w0 = 0;
        subtitle[i].type = 0;
    }
    fn_82273CD8(&subtitle[0], 5);
    subtitle[0].u.p = self->subtitle[0];
    fn_82273CD8(&subtitle[1], 5);
    subtitle[1].u.p = self->subtitle[1];
    fn_82273CD8(&subtitle[2], 5);
    subtitle[2].u.p = self->subtitle[2];
    fn_82672C20(fn_82279C58(&subtitleRef, self)->p, "_root.mainCtrl.setSubtitleText", subtitle, 3);
    if (subtitleRef.rc != 0) {
        fn_822315A0(subtitleRef.rc);
    }

    for (i = 0; i < 2; i++) {
        objective[i].w0 = 0;
        objective[i].type = 0;
    }
    fn_82273CD8(&objective[0], 5);
    objective[0].u.p = self->objective[0];
    fn_82273CD8(&objective[1], 5);
    objective[1].u.p = self->objective[1];
    fn_82672C20(fn_82279C58(&objectiveRef, self)->p, "_root.mainCtrl.setObjective", objective, 2);
    if (objectiveRef.rc != 0) {
        fn_822315A0(objectiveRef.rc);
    }

    for (i = 0; i < 4; i++) {
        reward[i].w0 = 0;
        reward[i].type = 0;
    }
    fn_82273CD8(&reward[0], 5);
    reward[0].u.p = self->reward0;
    fn_82273CD8(&reward[1], 5);
    reward[1].u.p = self->reward1;
    fn_82273CD8(&reward[2], 5);
    reward[2].u.p = self->reward2;
    fn_82273CD8(&reward[3], 5);
    reward[3].u.p = self->reward3;
    fn_82672C20(fn_82279C58(&rewardRef, self)->p, "_root.mainCtrl.setPartyPointReward", reward, 4);
    if (rewardRef.rc != 0) {
        fn_822315A0(rewardRef.rc);
    }

    v = &reward[4];
    i = 3;
    do {
        v--;
        fn_82273C88(v);
        i--;
    } while (i >= 0);
    v = &objective[2];
    i = 1;
    do {
        v--;
        fn_82273C88(v);
        i--;
    } while (i >= 0);
    v = &subtitle[3];
    i = 2;
    do {
        v--;
        fn_82273C88(v);
        i--;
    } while (i >= 0);
    fn_82273C88(&title);
}
