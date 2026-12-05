// Board destructor (the board of fn_824155A0): deletes every item of both lists, clears them,
// then the member vectors are destroyed in reverse order.
#include <vector>

struct Item_824155A0 {
    const void *vt;
    int unk4;
    int unk8;
};

typedef std::vector<Item_824155A0 *> ItemList_824155A0;

struct Board_824155A0 {
    int owner;                /* 0x00 */
    ItemList_824155A0 items;  /* 0x04 */
    ItemList_824155A0 extras; /* 0x14 */
    Item_824155A0 *last;      /* 0x24 */
    ~Board_824155A0();
};

Board_824155A0::~Board_824155A0()
{
    unsigned int i;

    for (i = 0; i < items.size(); i++)
        delete items[i];
    for (i = 0; i < extras.size(); i++)
        delete extras[i];
    items.clear();
    extras.clear();
}
