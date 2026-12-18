// Destructor of a game system that owns lists of objects, lookup tables and a sound handle:
// shuts down and deletes the owned objects, clears the lists, releases the resources it holds,
// then runs the member destructors (std::vector / std::map from the VC10 headers).
#include <map>
#include <string>
#include <vector>

extern "C" {
void fn_8262FEC8(void *resource);
void fn_8265CAA0(void *block);
void fn_8254AA50(void *queue);
void fn_8251FA58(void *object);
int fn_825529B0(void *sound);
void fn_82552B50(void *sound, unsigned char destroy);
void fn_824C5B78(void *list);
void fn_822980B0(void *table);
}

struct Owned_8254AD20 {
    virtual ~Owned_8254AD20();
    virtual void Update();
    virtual void Shutdown();
};

struct Entry_8254AD20 {
    Owned_8254AD20 *object;
    int id;
};

// Element types only known by size; copied whole (memcpy) when a list is cleared.
struct Record24_8254AD20 {
    unsigned char data[0x18];
};

struct Record96_8254AD20 {
    unsigned char data[0x60];
};

struct Item16_8254AD20 {
    int a;
    int b;
    int c;
    int d;
};

struct Item84_8254AD20 {
    int data[0x15];
};

struct Cell_8254AD20 {
    int value;
};

struct Info_8254AD20 {
    int data[6];
};

typedef std::vector<Cell_8254AD20> CellList_8254AD20;
typedef std::map<int, int> IntMap_8254AD20;
typedef std::map<int, Info_8254AD20> InfoMap_8254AD20;
typedef std::map<std::string, int> NameMap_8254AD20;

// The game calls these destructors and string::_Tidy out of line (fn_824C5B78, fn_822980B0,
// fn_82230300). fn_822980B0 is the whole map<int, int> destructor, head node included, so the
// base _Tree_val destructor that would free the head again is left empty here.
template <> __forceinline CellList_8254AD20::~vector()
{
    fn_824C5B78(this);
}

template <> void std::string::_Tidy(bool built, std::string::size_type newsize);

typedef std::_Tmap_traits<int, int, std::less<int>, std::allocator<std::pair<const int, int>>, false>
    IntMapTraits_8254AD20;

template <> __forceinline std::_Tree_val<IntMapTraits_8254AD20>::~_Tree_val()
{
}

template <> __forceinline IntMap_8254AD20::_Mybase::~_Tree()
{
    fn_822980B0(this);
}

struct Sound_8254AD20 {
    void *object;
    int id;
    int slot;

    ~Sound_8254AD20()
    {
        if (fn_825529B0(this))
            fn_82552B50(this, 1);
    }
};

struct System_8254AD20 {
    int f0;
    int f4;
    std::vector<Record96_8254AD20> records; /* 0x08 */
    std::vector<Entry_8254AD20> owned;      /* 0x18 */
    std::vector<Record24_8254AD20> events;  /* 0x28 */
    IntMap_8254AD20 lookup;                 /* 0x38 */
    std::vector<CellList_8254AD20> grids;   /* 0x48 */
    InfoMap_8254AD20 infos;                 /* 0x58 */
    IntMap_8254AD20 indices;                /* 0x68 */
    std::vector<int> values;                /* 0x78 */
    int f88;
    int f8c;
    void *buffer0;                      /* 0x90 */
    std::vector<Item16_8254AD20> items; /* 0x94 */
    NameMap_8254AD20 names;             /* 0xa4 */
    std::vector<Item84_8254AD20> slots; /* 0xb4 */
    void *buffer1;                      /* 0xc4 */
    void *queue;                        /* 0xc8 */
    void *buffer2;                      /* 0xcc */
    char padd0[0xf4 - 0xd0];
    void *object;    /* 0xf4 */
    void *resource1; /* 0xf8 */
    void *resource0; /* 0xfc */
    char pad100[0x1a0 - 0x100];
    Sound_8254AD20 sound; /* 0x1a0 */

    ~System_8254AD20();
};

System_8254AD20::~System_8254AD20()
{
    unsigned int i;

    for (i = 0; i < owned.size(); i++) {
        owned[i].object->Shutdown();
        delete owned[i].object;
    }
    owned.clear();
    events.clear();
    lookup.clear();
    records.clear();
    if (resource0 != 0) {
        fn_8262FEC8(resource0);
        resource0 = 0;
    }
    if (resource1 != 0) {
        fn_8262FEC8(resource1);
        resource1 = 0;
    }
    if (buffer0 != 0) {
        fn_8265CAA0(buffer0);
        buffer0 = 0;
    }
    if (buffer1 != 0) {
        fn_8265CAA0(buffer1);
        buffer1 = 0;
    }
    if (buffer2 != 0) {
        fn_8265CAA0(buffer2);
        buffer2 = 0;
    }
    if (queue != 0) {
        fn_8254AA50(queue);
        queue = 0;
    }
    if (object != 0) {
        fn_8251FA58(object);
        object = 0;
    }
}
