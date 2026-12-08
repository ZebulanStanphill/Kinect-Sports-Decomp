#include <new>
#include <set>

struct Element_8224ED20 {
    int data[3];
};

inline bool operator<(const Element_8224ED20 &a, const Element_8224ED20 &b)
{
    return a.data[0] < b.data[0];
}

typedef std::set<Element_8224ED20>::_Mybase Tree_82376360;
template <> Tree_82376360::iterator Tree_82376360::erase(const_iterator, const_iterator);

struct Entry_82376360 {
    int unknown0;
    unsigned int id; /* 0x4 */
};

struct SharedRef_82376360 {
    Entry_82376360 *object; /* 0x0 */
    void *rep; /* 0x4 */

    SharedRef_82376360(char *table, unsigned int key);
    ~SharedRef_82376360();
};

struct Registry_82376360 {
    int unknown0;
    char table[0x14]; /* 0x4 */
    unsigned int key; /* 0x18 */
};

struct Session_82376360 {
    char unknown0[0x110];
    Registry_82376360 *registry; /* 0x110 */
};

struct Player_82376360 {
    char unknown0[0xbc];
    Session_82376360 *session; /* 0xbc */
};

struct Node_82376360 {
    Node_82376360 *next;
    char unknown[0x14 - 4];
    Player_82376360 *player; /* 0x14 */
};

struct Settings_82376360 {
    int unknown0;
    unsigned char enabled; /* 0x4 */
};

struct Owner_82376360 {
    int unknown0;
    void *gamer; /* 0x4 */
};

extern "C" {
extern Settings_82376360 *lbl_832975B0;
Settings_82376360 *fn_82250A18(void);
unsigned char fn_828ACCE8(void *gamer);
void *fn_828A12E8(void *);
void *fn_8288F948(void *, int);
void fn_8224E928(Tree_82376360 *, void *);
unsigned char fn_8288B760(Player_82376360 *player);
SharedRef_82376360 *fn_8247B210(SharedRef_82376360 *out, char *table, unsigned int key);
void fn_822D5C30(Player_82376360 *player, unsigned int *id, void **extra);
void fn_822AF138(Registry_82376360 *registry, unsigned int id);
void fn_822D5B50(Player_82376360 *player, unsigned int key);
void fn_82248B90(Node_82376360 **);
void fn_8265CA20(void *);
void fn_822315A0(void *);
}

inline SharedRef_82376360::SharedRef_82376360(char *table, unsigned int key)
{
    fn_8247B210(this, table, key);
}

inline SharedRef_82376360::~SharedRef_82376360()
{
    if (rep != 0) {
        fn_822315A0(rep);
    }
}

static __forceinline Settings_82376360 *GetSettings(void)
{
    return lbl_832975B0 != 0 ? lbl_832975B0 : fn_82250A18();
}

static __forceinline void Clear_82376360(Tree_82376360 *tree, void *result)
{
    new (result) Tree_82376360::iterator(tree->erase(tree->begin(), tree->end()));
}

extern "C" void fn_82376360(Owner_82376360 *self)
{
    Node_82376360 *it;
    void *extra;
    unsigned int currentId = 0;

    if (GetSettings()->enabled && self->gamer != 0 && fn_828ACCE8(self->gamer)) {
        char storage[16];
        Tree_82376360 &tree = *(Tree_82376360 *)storage;
        fn_8224E928(&tree, fn_8288F948(fn_828A12E8(self->gamer), 10));
        it = (*(Node_82376360 **)((char *)&tree + 4))->next;
        while (it != *(Node_82376360 **)((char *)&tree + 4)) {
            Player_82376360 *player = it->player;
            Session_82376360 *session = player->session;
            if (session != 0 && !fn_8288B760(player)) {
                SharedRef_82376360 ref(session->registry->table, session->registry->key);
                extra = 0;
                unsigned int id = ref.object ? ref.object->id : 0;
                fn_822D5C30(player, &currentId, &extra);
                if (id != currentId && currentId != 0) {
                    fn_822AF138(session->registry, currentId);
                }
            } else if (session != 0 &&
                       SharedRef_82376360(session->registry->table, session->registry->key).object != 0) {
                fn_822D5B50(player, session->registry->key);
            }
            fn_82248B90(&it);
        }
        Clear_82376360(&tree, &currentId);
        fn_8265CA20(*(void **)((char *)&tree + 4));
    }
}
