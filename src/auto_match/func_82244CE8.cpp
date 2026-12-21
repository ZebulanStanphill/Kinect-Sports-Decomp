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

namespace derived
{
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
    __forceinline Group_82244CE8()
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

    __forceinline Entry_82244CE8()
    {
        fn_8223B930(this);
    }
};

// The three words after the state: last entry index, entries in use and an enable flag.
struct Range_82244CE8 {
    int last;
    int count;
    int enabled;

    __forceinline void Init()
    {
        last = 7;
        enabled = 1;
        count = 0;
    }
};

struct ListHeader_82244CE8 {
    char *vtable;
    int state;
    Range_82244CE8 range; // 0x08
    char data[0x58 - 0x14];

    __forceinline ListHeader_82244CE8()
    {
        fn_82240DB8(this, 1);
        range.Init();
        vtable = lbl_82197718;
    }
};

struct FieldA_82244CE8 : Field_82244CE8 {
    __forceinline FieldA_82244CE8()
    {
        fn_8223BDA8(this, 1);
        vtable = lbl_821972AC;
    }
};

struct FieldB_82244CE8 : Field_82244CE8 {
    __forceinline FieldB_82244CE8()
    {
        fn_8223C138(this, 1);
        vtable = lbl_821972BC;
    }
};

struct FieldC_82244CE8 : Field_82244CE8 {
    char tail[8];

    __forceinline FieldC_82244CE8()
    {
        fn_822405D0(this, 1);
        vtable = lbl_821970D0;
    }
};

struct FieldD_82244CE8 {
    char *vtable;
    int state;
    int size;            // 0x08
    unsigned char empty; // 0x0c
    char data[0x58 - 0xd];

    __forceinline FieldD_82244CE8()
    {
        fn_82240DB8(this, 3);
        size = 0;
        empty = 0;
        vtable = lbl_821970C0;
    }
};

struct Tail_82244CE8 {
    __forceinline Tail_82244CE8()
    {
        fn_82240688(this);
    }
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
    ListHeader_82244CE8 firstHeader;
    Entry_82244CE8 firstEntries[8];
    Group_82244CE8 secondGroup;
    FieldA_82244CE8 fieldA;
    FieldB_82244CE8 fieldB;
    FieldC_82244CE8 firstFieldC;
    ListHeader_82244CE8 secondHeader;
    Entry_82244CE8 secondEntries[8];
    FieldD_82244CE8 fieldD;
    FieldC_82244CE8 secondFieldC;
    Tail_82244CE8 tail;

    __forceinline Object_82244CE8()
    {
    }
};

extern "C" Object_82244CE8 *fn_82244CE8(Object_82244CE8 *self)
{
    self->Object_82244CE8::Object_82244CE8();
    return self;
}
