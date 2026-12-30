typedef struct ElemA_822474A8 ElemA_822474A8;

typedef struct ElemAVt_822474A8 {
    void *pad[15];
    unsigned int (*get)(ElemA_822474A8 *e);
} ElemAVt_822474A8;

struct ElemA_822474A8 {
    ElemAVt_822474A8 *vt;
    char pad[0x50];
};

typedef struct ElemB_822474A8 {
    char pad[0x54];
} ElemB_822474A8;

typedef struct Data_822474A8 {
    char pad[0x240];
    char sub[0x54];
    ElemA_822474A8 a[15];
    ElemB_822474A8 b[15];
} Data_822474A8;

typedef struct Obj_822474A8 Obj_822474A8;

typedef struct ObjVt_822474A8 {
    void *pad[2];
    Data_822474A8 *(*data)(Obj_822474A8 *o);
} ObjVt_822474A8;

struct Obj_822474A8 {
    ObjVt_822474A8 *vt;
    char pad4[0x7c];
    unsigned char f80;
};

typedef struct Timer_822474A8 {
    char pad0[0x14];
    unsigned int difficulty;
} Timer_822474A8;

typedef struct Path_822474A8 {
    unsigned int hash;
} Path_822474A8;

extern Timer_822474A8 *fn_8225F160(void);
extern void fn_82520158(const char *, Path_822474A8 *, int);
extern void *fn_8251F720(Path_822474A8 *, int);
extern unsigned int fn_8251FBA8(void *);
extern void fn_8251FA58(void *);
extern int fn_82520780(unsigned int *, float);
extern void fn_828AB870(ElemA_822474A8 *, unsigned int);
extern void fn_828AAF70(ElemB_822474A8 *, unsigned char);
extern void fn_82248CC8(void *, unsigned int *);
extern unsigned int lbl_83265A28;

typedef union FloatBits_822474A8 {
    unsigned int u;
    float f;
} FloatBits_822474A8;

static __forceinline int next_rand(unsigned int *seed, int maxVal)
{
    unsigned int s = *seed * 0x19660d + 0x3c6ef35f;
    float fmax = (float)maxVal;
    FloatBits_822474A8 fb;
    *seed = s;
    fb.u = (s & 0x7fffff) | 0x3f800000;
    return (int)((fb.f - 1.0f) * fmax);
}

static __forceinline void get_counts(unsigned int diff, int *maleCount, int *femaleCount)
{
    Path_822474A8 malePath;
    Path_822474A8 femalePath;
    void *maleFile;
    void *femaleFile;

    switch (diff) {
    case 0:
        fn_82520158("EasyMaleAvatars", &malePath, 0);
        fn_82520158("EasyFemaleAvatars", &femalePath, 0);
        break;
    case 1:
        fn_82520158("NormalMaleAvatars", &malePath, 0);
        fn_82520158("NormalFemaleAvatars", &femalePath, 0);
        break;
    case 2:
        fn_82520158("HardMaleAvatars", &malePath, 0);
        fn_82520158("HardFemaleAvatars", &femalePath, 0);
        break;
    case 3:
        fn_82520158("ExpertMaleAvatars", &malePath, 0);
        fn_82520158("ExpertFemaleAvatars", &femalePath, 0);
        break;
    }

    maleFile = fn_8251F720(&malePath, 0);
    femaleFile = fn_8251F720(&femalePath, 0);
    *maleCount = maleFile ? fn_8251FBA8(maleFile) / 0x24 : 0;
    *femaleCount = femaleFile ? fn_8251FBA8(femaleFile) / 0x24 : 0;
    if (maleFile) {
        fn_8251FA58(maleFile);
    }
    if (femaleFile) {
        fn_8251FA58(femaleFile);
    }
}

void fn_822474A8(Obj_822474A8 *self)
{
    unsigned int diff;
    int maleCount;
    int femaleCount;
    unsigned int i;

    diff = fn_8225F160()->difficulty;
    get_counts(diff, &maleCount, &femaleCount);

    for (i = 0; i < 15; i++) {
        int isMale = fn_82520780(&lbl_83265A28, 0.5f);
        unsigned int picked;
        ElemA_822474A8 *it;
        do {
            if (isMale != 0) {
                picked = next_rand(&lbl_83265A28, maleCount);
            } else {
                picked = next_rand(&lbl_83265A28, femaleCount);
            }
            {
                ElemA_822474A8 *end = &self->vt->data(self)->a[15];
                it = &self->vt->data(self)->a[0];
                while (it != end) {
                    if (it->vt->get(it) == picked) {
                        break;
                    }
                    it++;
                }
            }
        } while (it != &self->vt->data(self)->a[15]);

        {
            ElemA_822474A8 *a = self->vt->data(self)->a;
            fn_828AB870(&a[i], picked);
        }
        {
            ElemB_822474A8 *b = self->vt->data(self)->b;
            fn_828AAF70(&b[i], isMale != 0);
        }
    }

    fn_82248CC8(self->vt->data(self)->sub, &diff);
    self->f80 = 1;
}
