typedef struct Handle_822DE518 {
    void *ptr;
    void *ref;
} Handle_822DE518;

typedef struct Sub114_822DE518 {
    char pad[0x20];
    void *f20;
} Sub114_822DE518;

typedef struct Owner_822DE518 {
    char pad0[0x24];
    void *f24;
    char pad28[0xec];
    Sub114_822DE518 *f114;
    char pad118[0x50];
    void *f168;
    int f16c;
} Owner_822DE518;

typedef struct Obj_822DE518 {
    char pad0[0x14];
    Owner_822DE518 *owner;
    char pad18[0x88];
    int fa0;
    int fa4;
    float fa8;
    int fac;
    float fb0;
    int fb4;
    char padb8[0x14];
    int fcc;
} Obj_822DE518;

extern char lbl_82196582[];
extern float lbl_821916F4;

extern void *fn_82230110(char *, const char *);
extern void fn_822315A0(void *);
extern int fn_822C72E0(void *, const char *);
extern int fn_822CEF30(Owner_822DE518 *, float);
extern int fn_822CF260(Owner_822DE518 *, int);
extern void fn_822D0570(Obj_822DE518 *, int, int, int);
extern void fn_822DF348(Obj_822DE518 *, void *, void *, int, float, float, int, int, int, int, int);
extern void *fn_82365BD8(Handle_822DE518 *, Handle_822DE518 *);
extern void fn_824D2AE8(Handle_822DE518 *, int *);
extern int fn_824D6F28(void *, float *);
extern int fn_824D7000(void *, float *);
extern unsigned char fn_8288B760(void *);

void fn_822DE518(Obj_822DE518 *self)
{
    Owner_822DE518 *owner = self->owner;
    int ready = owner->f168 != 0 ? (int)fn_8288B760(owner->f168) : owner->f16c;

    if (ready != 0) {
        if (self->fcc == 0 && fn_822CF260(self->owner, 0) != 0) {
            Owner_822DE518 *o = self->owner;
            if (fn_822CEF30(o, lbl_821916F4) == 0 && fn_822C72E0(o->f114->f20, "prejump") != 0) {
                self->fcc = 1;
            }
        }
        fn_822D0570(self, 0, 0, 0);
        if (self->fa0 < 0x18) {
            void *sub = self->owner->f24;
            if (self->fa4 == 0 && fn_824D6F28(sub, &self->fa8) != 0) {
                self->fa4 = 1;
            }
            if (self->fac == 0 && fn_824D7000(sub, &self->fb0) != 0) {
                self->fac = 1;
            }
            if (self->fa4 != 0 && self->fac != 0) {
                struct {
                    Handle_822DE518 h1;
                    Handle_822DE518 h2;
                    char name[32];
                } tmp;

                fn_824D2AE8(&tmp.h1, &self->fb4);
                if (tmp.h1.ptr != 0) {
                    fn_822DF348(self, fn_82365BD8(&tmp.h2, &tmp.h1), fn_82230110(tmp.name, lbl_82196582),
                                self->fa0, self->fa8, self->fb0, 1, 0, 0, 0, 2);
                }
                self->fa0 = 0x18;
                fn_824D2AE8(&tmp.h2, &self->fb4);
                if (tmp.h2.ptr != 0) {
                    *(int *)((char *)tmp.h2.ptr + 0xac) = 1;
                }
                if (tmp.h2.ref != 0) {
                    fn_822315A0(tmp.h2.ref);
                }
                if (tmp.h1.ref != 0) {
                    fn_822315A0(tmp.h1.ref);
                }
            }
        }
    }
}
