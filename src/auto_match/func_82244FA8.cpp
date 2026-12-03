// Constructor: base, then member fields built by two base constructors (fn_8289D6D0 and
// fn_8289D7E8, each taking a size argument) followed by the field's own vtable. Two arrays of
// eight fields are constructed in loops. Field types whose vtables the linker folded to one
// address are told apart by the namespace of the vtable symbol.
extern "C" {
void fn_8223BBA0(void *self);
void fn_8289D6D0(void *self, int n);
void fn_8289D7E8(void *self, int n);
extern char lbl_82196CE0[];
extern char lbl_82197080[];
extern char lbl_82197100[];
extern char lbl_82197700[];
extern char lbl_821980D0[];
extern char lbl_821983E8[];
}

namespace v2
{
extern "C" char lbl_82197080[];
extern "C" char lbl_82197100[];
} // namespace v2

struct Field_82244FA8 {
    void *vt;
    char data[0x50];
};

struct F8_82244FA8 : Field_82244FA8 {
    F8_82244FA8()
    {
        fn_8289D6D0(this, 8);
        vt = lbl_82197100;
    }
};

struct F4_82244FA8 : Field_82244FA8 {
    F4_82244FA8()
    {
        fn_8289D6D0(this, 4);
        vt = v2::lbl_82197100;
    }
};

struct F2_82244FA8 : Field_82244FA8 {
    F2_82244FA8()
    {
        fn_8289D6D0(this, 2);
        vt = lbl_82197080;
    }
};

struct F0_82244FA8 : Field_82244FA8 {
    F0_82244FA8()
    {
        fn_8289D6D0(this, 0);
        vt = v2::lbl_82197080;
    }
};

struct G1_82244FA8 : Field_82244FA8 {
    G1_82244FA8()
    {
        fn_8289D7E8(this, 1);
        vt = lbl_821980D0;
    }
};

struct G8_82244FA8 : Field_82244FA8 {
    G8_82244FA8()
    {
        fn_8289D7E8(this, 8);
        vt = lbl_82196CE0;
    }
};

struct G16_82244FA8 : Field_82244FA8 {
    G16_82244FA8()
    {
        fn_8289D7E8(this, 0x10);
        vt = lbl_821983E8;
    }
};

struct Base_82244FA8 {
    void *vt;
    char base[0x2e8 - 4];

    __forceinline Base_82244FA8()
    {
        fn_8223BBA0(this);
        vt = lbl_82197700;
    }
};

struct Self_82244FA8 : Base_82244FA8 {
    F8_82244FA8 f2e8;
    G1_82244FA8 f33c;
    F4_82244FA8 f390[8];
    F8_82244FA8 f630;
    G8_82244FA8 f684;
    G16_82244FA8 f6d8;
    F2_82244FA8 f72c;
    G1_82244FA8 f780;
    F4_82244FA8 f7d4[8];
    F0_82244FA8 fa74;
    F2_82244FA8 fac8;
    F0_82244FA8 fb1c;

    __forceinline Self_82244FA8()
    {
    }
};

extern "C" Self_82244FA8 *fn_82244FA8(Self_82244FA8 *self)
{
    self->Self_82244FA8::Self_82244FA8();
    return self;
}
