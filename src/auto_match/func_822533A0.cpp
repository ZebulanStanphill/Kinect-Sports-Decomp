typedef struct FunctionImpl_822533A0 FunctionImpl_822533A0;

typedef struct FunctionImplVtbl_822533A0 {
    FunctionImpl_822533A0 *(*Copy)(FunctionImpl_822533A0 *self, void *where);
} FunctionImplVtbl_822533A0;

struct FunctionImpl_822533A0 {
    FunctionImplVtbl_822533A0 *vtbl;
};

typedef struct Function_822533A0 {
    union {
        void *pointers[4];
        double align;
    } space; /* 0x0 */

    FunctionImpl_822533A0 *impl; /* 0x10 */
} Function_822533A0;

typedef struct SharedPtr_822533A0 {
    void *ptr;
    void *rep;
} SharedPtr_822533A0;

typedef struct Binding_822533A0 {
    void *vtable;               /* 0x0 */
    char base[0x34];            /* 0x4 */
    Function_822533A0 onEnter;  /* 0x38 */
    Function_822533A0 onLeave;  /* 0x50 */
    SharedPtr_822533A0 refs[2]; /* 0x68 */
} Binding_822533A0;

typedef struct Binding4_822533A0 {
    void *vtable;               /* 0x0 */
    char base[0x34];            /* 0x4 */
    Function_822533A0 onEnter;  /* 0x38 */
    Function_822533A0 onLeave;  /* 0x50 */
    SharedPtr_822533A0 refs[4]; /* 0x68 */
} Binding4_822533A0;

typedef struct Screen_822533A0 {
    void *vtable;    /* 0x0 */
    char base[0x24]; /* 0x4 */

    struct {
        void *vtable;
        char data[0x7c];
    } m28; /* 0x28 */

    char mA8[0x78];        /* 0xa8 */
    char m120[0x70];       /* 0x120 */
    char m190[0x70];       /* 0x190 */
    char m200[0x70];       /* 0x200 */
    char m270[0x78];       /* 0x270 */
    char m2E8[0x78];       /* 0x2e8 */
    char m360[0x78];       /* 0x360 */
    char m3D8[0x78];       /* 0x3d8 */
    Binding_822533A0 m450; /* 0x450 */
    char m4C8[0x78];       /* 0x4c8 */
    char m540[0x70];       /* 0x540 */
    char m5B0[0x68];       /* 0x5b0 */
    Binding_822533A0 m618; /* 0x618 */

    struct {
        void *vtable;
        char data[0x7c];
    } m690; /* 0x690 */

    char m710[0x68];       /* 0x710 */
    Binding_822533A0 m778; /* 0x778 */

    struct {
        void *vtable;
        char data[0x9c];
    } m7F0; /* 0x7f0 */

    struct {
        void *vtable;
        char data[0x9c];
    } m890; /* 0x890 */

    struct {
        void *vtable;
        char data[0x8c];
    } m930; /* 0x930 */

    struct {
        void *vtable;
        char data[0x94];
    } m9C0; /* 0x9c0 */

    struct {
        void *vtable;
        char data[0x9c];
    } mA58; /* 0xa58 */

    struct {
        void *vtable;
        char data[0x9c];
    } mAF8; /* 0xaf8 */

    struct {
        void *vtable;
        char data[0x9c];
    } mB98; /* 0xb98 */

    struct {
        void *vtable;
        char data[0x94];
    } mC38; /* 0xc38 */

    char mCD0[0x70];        /* 0xcd0 */
    char mD40[0x70];        /* 0xd40 */
    Binding4_822533A0 mDB0; /* 0xdb0 */
} Screen_822533A0;

extern "C" char lbl_82196C58[];
extern "C" char lbl_82197EEC[];
extern "C" char lbl_82197EF4[];
extern "C" char lbl_82197F34[];
extern "C" char lbl_82197F54[];
extern "C" char lbl_82197F64[];
extern "C" char lbl_82197F74[];
extern "C" char lbl_82197F84[];
extern "C" char lbl_82197F94[];
extern "C" char lbl_82197FA4[];
extern "C" char lbl_82197FB4[];
extern "C" char lbl_82197FC4[];
extern "C" char lbl_82197FD4[];
extern "C" char lbl_82197FE4[];
extern "C" char lbl_82198014[];

/* Each vtable address is rebuilt with lis/addi at every store in the original; a second name
   for the same symbol keeps MSVC from holding it in a saved register. */
namespace v2
{
extern "C" char lbl_82196C58[];
extern "C" char lbl_82197F34[];
extern "C" char lbl_82197F54[];
extern "C" char lbl_82198014[];
} // namespace v2

namespace v3
{
extern "C" char lbl_82196C58[];
extern "C" char lbl_82197F34[];
} // namespace v3

namespace v4
{
extern "C" char lbl_82196C58[];
extern "C" char lbl_82197F34[];
} // namespace v4

extern "C" void fn_8223A0D0(void *self, const void *other);
extern "C" void fn_8223A4D8(void *self, const void *other);
extern "C" void fn_82365BD8(SharedPtr_822533A0 *self, const SharedPtr_822533A0 *other);
extern "C" void fn_8223A060(void *self, const void *other);
extern "C" void fn_82253938(void *self, const void *other);
extern "C" void fn_82253A28(void *self, const void *other);
extern "C" void fn_82253B40(void *self, const void *other);
extern "C" void fn_82253C58(void *self, const void *other);
extern "C" void fn_82253D70(void *self, const void *other);
extern "C" void fn_82253ED8(void *self, const void *other);
extern "C" void fn_822540D0(void *self, const void *other);
extern "C" void fn_822541F8(void *self, const void *other);
extern "C" void fn_822543D8(void *self, const void *other);
extern "C" void fn_82254628(void *self, const void *other);
extern "C" void fn_822547A0(void *self, const void *other);
extern "C" void fn_822548E8(void *self, const void *other);
extern "C" void fn_82254A78(void *self, const void *other);
extern "C" void fn_82254C08(void *self, const void *other);
extern "C" void fn_82254E40(void *self, const void *other);

static __forceinline void CopyFunction(Function_822533A0 *self, const Function_822533A0 *other)
{
    if (other->impl == 0) {
        self->impl = 0;
    } else if (other->impl == (const FunctionImpl_822533A0 *)&other->space) {
        self->impl = other->impl->vtbl->Copy(other->impl, &self->space);
    } else {
        self->impl = other->impl->vtbl->Copy(other->impl, 0);
    }
}

static __forceinline void CopyBinding(Binding_822533A0 *self, const Binding_822533A0 *other, char *base,
                                      char *vtable, char *vtable2)
{
    fn_8223A4D8(self, other);
    self->vtable = base;
    CopyFunction(&self->onEnter, &other->onEnter);
    CopyFunction(&self->onLeave, &other->onLeave);
    self->vtable = vtable;
    fn_82365BD8(&self->refs[0], &other->refs[0]);
    fn_82365BD8(&self->refs[1], &other->refs[1]);
    self->vtable = vtable2;
}

static __forceinline void CopyBinding4(Binding4_822533A0 *self, const Binding4_822533A0 *other, char *base,
                                       char *vtable, char *vtable2)
{
    fn_8223A4D8(self, other);
    self->vtable = base;
    CopyFunction(&self->onEnter, &other->onEnter);
    CopyFunction(&self->onLeave, &other->onLeave);
    self->vtable = vtable;
    fn_82365BD8(&self->refs[0], &other->refs[0]);
    fn_82365BD8(&self->refs[1], &other->refs[1]);
    fn_82365BD8(&self->refs[2], &other->refs[2]);
    fn_82365BD8(&self->refs[3], &other->refs[3]);
    self->vtable = vtable2;
}

extern "C" Screen_822533A0 *fn_822533A0(Screen_822533A0 *self, const Screen_822533A0 *other)
{
    fn_8223A0D0(self, other);
    self->vtable = lbl_82197EEC;
    fn_82253ED8(&self->m28, &other->m28);
    self->m28.vtable = lbl_82197EF4;
    fn_82253938(self->mA8, other->mA8);
    fn_82253A28(self->m120, other->m120);
    fn_82253A28(self->m190, other->m190);
    fn_82253A28(self->m200, other->m200);
    fn_82253938(self->m270, other->m270);
    fn_82253938(self->m2E8, other->m2E8);
    fn_82253938(self->m360, other->m360);
    fn_82253938(self->m3D8, other->m3D8);
    CopyBinding(&self->m450, &other->m450, lbl_82196C58, lbl_82197F34, v2::lbl_82197F34);
    fn_82253938(self->m4C8, other->m4C8);
    fn_82253B40(self->m540, other->m540);
    fn_8223A060(self->m5B0, other->m5B0);
    CopyBinding(&self->m618, &other->m618, v2::lbl_82196C58, lbl_82197F54, v2::lbl_82197F54);
    fn_822540D0(&self->m690, &other->m690);
    self->m690.vtable = lbl_82197F64;
    fn_8223A060(self->m710, other->m710);
    CopyBinding(&self->m778, &other->m778, v3::lbl_82196C58, v3::lbl_82197F34, v4::lbl_82197F34);
    fn_822541F8(&self->m7F0, &other->m7F0);
    self->m7F0.vtable = lbl_82197F74;
    fn_822543D8(&self->m890, &other->m890);
    self->m890.vtable = lbl_82197F84;
    fn_82254628(&self->m930, &other->m930);
    self->m930.vtable = lbl_82197F94;
    fn_822547A0(&self->m9C0, &other->m9C0);
    self->m9C0.vtable = lbl_82197FA4;
    fn_822548E8(&self->mA58, &other->mA58);
    self->mA58.vtable = lbl_82197FB4;
    fn_82254A78(&self->mAF8, &other->mAF8);
    self->mAF8.vtable = lbl_82197FC4;
    fn_82254C08(&self->mB98, &other->mB98);
    self->mB98.vtable = lbl_82197FD4;
    fn_82254E40(&self->mC38, &other->mC38);
    self->mC38.vtable = lbl_82197FE4;
    fn_82253C58(self->mCD0, other->mCD0);
    fn_82253D70(self->mD40, other->mD40);
    CopyBinding4(&self->mDB0, &other->mDB0, v4::lbl_82196C58, lbl_82198014, v2::lbl_82198014);
    return self;
}
