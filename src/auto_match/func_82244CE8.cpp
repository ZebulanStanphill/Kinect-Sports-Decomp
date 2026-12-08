extern "C" {
void fn_82240730(void *object);
void fn_82240DB8(void *object, int flags);
void fn_82240E68(void *object, int a, int b);
void fn_8223B930(void *object);
void fn_8223BDA8(void *object, int flags);
void fn_8223C138(void *object, int flags);
void fn_822405D0(void *object, int flags);
void fn_82240688(void *object);
extern char lbl_82197710[];
extern char lbl_821970F0[];
extern char lbl_82197718[];
extern char lbl_821972AC[];
extern char lbl_821972BC[];
extern char lbl_821970D0[];
extern char lbl_821970C0[];
}

namespace derived {
extern "C" char lbl_821970F0[];
}

struct Field_82244CE8 {
    char *vtable;
    int state;
    int size;
    int count;
    int enabled;
    char data[0x58 - 0x14];
};

struct Group_82244CE8 : Field_82244CE8 {
    __forceinline void Init()
    {
        fn_82240DB8(this, 1);
        size = 8;
        vtable = lbl_821970F0;
        fn_82240E68(&state, 0, 0);
        vtable = derived::lbl_821970F0;
    }
};

struct Entry_82244CE8 {
    char data[0x68];
};

struct List_82244CE8 {
    Field_82244CE8 header;
    Entry_82244CE8 entries[8];
};

struct FieldA_82244CE8 : Field_82244CE8 {
    __forceinline void Init() { fn_8223BDA8(this, 1); vtable = lbl_821972AC; }
};

struct FieldB_82244CE8 : Field_82244CE8 {
    __forceinline void Init() { fn_8223C138(this, 1); vtable = lbl_821972BC; }
};

struct FieldC_82244CE8 : Field_82244CE8 {
    char tail[8];
    __forceinline void Init() { fn_822405D0(this, 1); vtable = lbl_821970D0; }
};

struct FieldD_82244CE8 : Field_82244CE8 {
    __forceinline void Init()
    {
        fn_82240DB8(this, 3);
        size = 0;
        *reinterpret_cast<unsigned char *>(&count) = 0;
        vtable = lbl_821970C0;
    }
};

struct Tail_82244CE8 {
    __forceinline void Init() { fn_82240688(this); }
};

struct Base_82244CE8 {
    char *vtable;
    char data[0x2fc - 4];
    __forceinline Base_82244CE8()
    {
        fn_82240730(this);
        vtable = lbl_82197710;
    }
};

struct Object_82244CE8 : Base_82244CE8 {
    Group_82244CE8 firstGroup;
    List_82244CE8 firstList;
    Group_82244CE8 secondGroup;
    FieldA_82244CE8 fieldA;
    FieldB_82244CE8 fieldB;
    FieldC_82244CE8 firstFieldC;
    List_82244CE8 secondList;
    FieldD_82244CE8 fieldD;
    FieldC_82244CE8 secondFieldC;
    Tail_82244CE8 tail;

    __forceinline Object_82244CE8();
};

__forceinline Object_82244CE8::Object_82244CE8()
{
    firstGroup.Init();
    fn_82240DB8(&firstList.header, 1);
    firstList.header.enabled = 1;
    firstList.header.count = 0;
    firstList.header.size = 7;
    firstList.header.vtable = lbl_82197718;
    Entry_82244CE8 *entry = firstList.entries;
    int remaining = 7;
    do {
        fn_8223B930(entry);
        --remaining;
        ++entry;
    } while (remaining >= 0);

    remaining = 7;
    secondGroup.Init();
    fieldA.Init();
    fieldB.Init();
    firstFieldC.Init();
    fn_82240DB8(&secondList.header, 1);
    secondList.header.size = 7;
    secondList.header.count = 0;
    secondList.header.enabled = 1;
    secondList.header.vtable = lbl_82197718;
    entry = secondList.entries;
    do {
        fn_8223B930(entry);
        --remaining;
        ++entry;
    } while (remaining >= 0);

    fieldD.Init();
    secondFieldC.Init();
    tail.Init();
}

extern "C" Object_82244CE8 *fn_82244CE8(Object_82244CE8 *self)
{
    self->Object_82244CE8::Object_82244CE8();
    return self;
}
