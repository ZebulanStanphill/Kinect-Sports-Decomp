// Dynamic initializer of the hkpFirstPersonGun reflection class.
#include "havok/hkBase.h"
#include "havok/hkInternalClassMember.h"

class hkClassMember;

extern "C" {
extern hkClass lbl_8323E5CC;
extern const hkClass lbl_8323AB38;
extern const hkInternalClassEnumItem lbl_82143840[];
extern const hkInternalClassEnumItem lbl_82143898[];
extern const hkClassMember lbl_831851E0[];
extern const char lbl_831851B4[];
extern const char lbl_831851C8[];
extern const hkClass lbl_8323AC88;
extern const char lbl_82196582[];

void fn_82CEB3D8(hkClass *self, const char *name, const hkClass *parent, int objectSize,
                 const hkClass **interfaces, int numInterfaces, const hkClassEnum *enums, int numEnums,
                 const hkClassMember *members, int numMembers, const void *defaults,
                 const hkCustomAttributes *attributes, unsigned int flags, int version);
}

struct Attribute {
    const char *name;
    const void *value;
    const hkClass *type;
};

struct AttributeList {
    const Attribute *items;
    int count;
};

struct ReflectionData {
    hkInternalClassEnum enums[2];
    Attribute name;
    AttributeList nameAttributes;
    Attribute keyboardKey;
    AttributeList keyboardKeyAttributes;
};

// The enum and attribute data occupy 0x50 bytes before the defaults.
static const ReflectionData lbl_821438F8 = {
    {{"Type", lbl_82143840, 11, 0, 0}, {"KeyboardKey", lbl_82143898, 12, 0, 0}},
    {"hk.Ui", lbl_831851B4, &lbl_8323AC88},
    {&lbl_821438F8.name, 1},
    {"hk.Ui", lbl_831851C8, &lbl_8323AC88},
    {&lbl_821438F8.keyboardKey, 1},
};

struct Defaults {
    int offsets[4];
    const char *name;
    unsigned char keyboardKey;
};

// Keep this as a separate static so the compiler forms its address from the enum table.
static const Defaults LAB_82143948 = {{-1, 0x10, 0x14, -1}, lbl_82196582, 0x71};

extern "C" void fn_831341E0()
{
    fn_82CEB3D8(&lbl_8323E5CC, "hkpFirstPersonGun", &lbl_8323AB38, 0x20, 0, 0,
                reinterpret_cast<const hkClassEnum *>(lbl_821438F8.enums), 2, lbl_831851E0, 4, &LAB_82143948,
                0, 0, 0);
}
