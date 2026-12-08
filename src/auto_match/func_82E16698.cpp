#include "havok/hkArrayCopy.h"

struct Pair_82E16698 {
    int a; /* 0x00 */
    int b; /* 0x04 */
};

struct Owner_82E16698 {
    char pad0[0x4c];
    hkArray<Pair_82E16698> pairs4c; /* 0x4c */
    hkArray<Pair_82E16698> pairs58; /* 0x58 */
};

// Copies the owner's two pair arrays into `out58` and `out4c` (hkArray assignments, inlined).
extern "C" void fn_82E16698(Owner_82E16698 *self, hkArray<Pair_82E16698> *out58,
                            hkArray<Pair_82E16698> *out4c)
{
    hkArrayCopyFrom(*out58, self->pairs58);
    hkArrayCopyFrom(*out4c, self->pairs4c);
}
