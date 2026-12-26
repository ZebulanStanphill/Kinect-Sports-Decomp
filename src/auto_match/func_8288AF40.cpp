// The constructor of the class whose vtable is lbl_82196410 (its deleting destructor is
// func_82230BB8). The set at 0x124 is constructed by the out-of-line _Tree_val constructor.
#include <string.h>

namespace std
{
extern "C" __declspec(noreturn) void fn_82F622A8(const char *message);
}

#define _Xlength_error fn_82F622A8
#include <set>
#undef _Xlength_error
#include "game/Allocator_825089A0.h"

struct Element_8288A5D8 {
    int data[2];
};

typedef std::set<Element_8288A5D8, std::less<Element_8288A5D8>, Allocator_825089A0<Element_8288A5D8, 0>> Set;
typedef Set::_Mybase Tree;
typedef std::_Tree_val<std::_Tset_traits<Element_8288A5D8, std::less<Element_8288A5D8>,
                                         Allocator_825089A0<Element_8288A5D8, 0>, false>>
    TreeVal;

// The constructor stays out of line, as in func_8288A5D8.cpp.
template <> TreeVal::_Tree_val(const key_compare &, allocator_type);

// operator[] of the set: returns the byte stored for key.
extern "C" unsigned char *fn_8288AE70(Set *set, unsigned int *key);
extern "C" unsigned int fn_828EA268(unsigned int maxValue);
extern "C" char lbl_83213ECC[];

class Owner_8288AF40
{
  public:
    Owner_8288AF40(unsigned int a, unsigned int c, unsigned int b, const char *name);
    virtual ~Owner_8288AF40();

    unsigned int m_words[9];    /* 0x4 */
    unsigned char m_flag;       /* 0x28 */
    unsigned int m_2c;          /* 0x2C */
    unsigned int m_a;           /* 0x30 */
    unsigned int m_b;           /* 0x34 */
    unsigned int m_c;           /* 0x38 */
    unsigned int m_random;      /* 0x3C */
    unsigned int m_40;          /* 0x40 */
    float m_rate;               /* 0x44 */
    unsigned int m_slots[0x37]; /* 0x48 */
    Set m_set;                  /* 0x124 */
    const char *m_name;         /* 0x134 */
};

Owner_8288AF40::Owner_8288AF40(unsigned int a, unsigned int c, unsigned int b, const char *name)
    : m_a(a), m_b(b), m_c(c), m_rate(0.05f)
{
    unsigned int key;
    int i;

    m_name = name ? name : lbl_83213ECC;
    m_random = fn_828EA268(m_b);
    for (i = 0; i < 0x37; i++) {
        m_slots[i] = 0;
    }
    for (i = 0; i < 0x1B; i++) {
        key = i;
        *fn_8288AE70(&m_set, &key) = 0;
    }
    m_flag = 0;
    m_2c = 0;
    memset(m_words, 0, sizeof(m_words));
}
