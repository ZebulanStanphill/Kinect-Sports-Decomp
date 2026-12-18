#include <vector>

struct Element_82357010 {
    int a;
    unsigned int b;
    unsigned int c;
    int d;
    unsigned short name[0x20];
    int e;
    int f;
    float g;
};

template <> void std::vector<Element_82357010>::push_back(const Element_82357010 &);

struct Item_82355050 {
    char pad[8];
    unsigned int count; /* 0x08 */
};

struct Record_82355050 {
    char pad[0x30];
    unsigned short name[0x20]; /* 0x30 */
    int active;                /* 0x70 */
    int value;                 /* 0x74 */
};

typedef std::vector<Item_82355050 *> ItemList_82355050;
typedef std::vector<ItemList_82355050 *> ListSet_82355050;
typedef std::vector<Element_82357010> Result_82355050;

struct Config_82355050 {
    char pad[8];
    int mode; /* 0x08 */
};

struct Obj_82355050 {
    char pad0[0x1c];
    ListSet_82355050 *lists; /* 0x1c */
    char pad20[0x298 - 0x20];
    Result_82355050 *results; /* 0x298 */
    int state;                /* 0x29c */
};

extern "C" {
void *fn_8265C9E0(unsigned int size);
Config_82355050 *fn_8225F160(void);
Record_82355050 *fn_822ABA88(Item_82355050 *item, unsigned int index);
void fn_82356BF0(ItemList_82355050 *list, int player, unsigned int index, Element_82357010 *out);
int fn_82F64988(unsigned short *dst, int size, const unsigned short *src);
}

extern "C" void fn_82355050(Obj_82355050 *o)
{
    Result_82355050 *mem;
    Element_82357010 e;
    ItemList_82355050 *list;
    Record_82355050 *rec;
    unsigned int i;
    unsigned int j;
    int k;
    int idx;

    mem = (Result_82355050 *)fn_8265C9E0(0x10);
    o->results = mem != 0 ? new (mem) Result_82355050() : 0;
    k = 0;
    if (fn_8225F160()->mode == 2) {
        list = (*o->lists)[0];
        for (i = 0; i < list->size(); i++) {
            for (j = 0; j < (*list)[i]->count; j++) {
                rec = fn_822ABA88((*list)[i], j);
                if (rec->active != 0) {
                    e.e = 0;
                    fn_82F64988(e.name, 0x20, rec->name);
                    e.d = rec->value;
                    e.g = 0.0f;
                    e.c = j;
                    e.a = 0;
                    e.b = i;
                    fn_82356BF0(list, k, i, &e);
                    o->state = 2;
                    o->results->push_back(e);
                    k++;
                }
            }
        }
    } else {
        for (idx = 0; idx < o->lists->end() - o->lists->begin(); idx++) {
            list = (*o->lists)[idx];
            for (i = 0; i < list->size(); i++) {
                for (j = 0; j < (*list)[i]->count; j++) {
                    Item_82355050 *item = (*list)[i];
                    rec = fn_822ABA88(item, j);
                    if (rec->active != 0) {
                        fn_82F64988(e.name, 0x20, rec->name);
                        e.d = rec->value;
                        e.g = 0.0f;
                        e.a = idx;
                        e.c = j;
                        e.b = i;
                        e.e = 0;
                        fn_82356BF0(list, k, 0, &e);
                        o->state = 2;
                        o->results->push_back(e);
                        k++;
                    }
                }
            }
        }
    }
}
