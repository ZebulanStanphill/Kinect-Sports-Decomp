#include <vector>

struct Element_82816778 {
    int data[8];
};

struct Element_82816868 {
    int data[5];
};

template <> void std::vector<Element_82816778>::push_back(const Element_82816778 &);
template <> void std::vector<int>::push_back(const int &);
template <> void std::vector<Element_82816868>::push_back(const Element_82816868 &);

extern "C" unsigned char fn_8281FDF0(void *, const char *);

struct Header_82815630 {
    int indexCount;
    int *indices;
    int elementCount;
    Element_82816778 *elements;
};

struct Desc_82815630 {
    Header_82815630 *header;
    int itemCount;
    Element_82816868 *items;
};

#pragma pack(push, 2)

struct Entry_82815630 {
    char pad0[4];
    Desc_82815630 *desc;
    char pad1[4];
    unsigned char tag;
    char pad2;
};

#pragma pack(pop)

struct Table_82815630 {
    char pad[0x28];
    unsigned int count;
};

struct Request_82815630 {
    char pad0[0x1c];
    Table_82815630 *table;
    char pad1[0x24];
    Entry_82815630 *entries;
};

struct Instance_82815630 {
    std::vector<Element_82816778> elements;
    std::vector<int> indices;
    std::vector<Element_82816868> items;

    Instance_82815630(Request_82815630 *request);
};

Instance_82815630::Instance_82815630(Request_82815630 *request)
{
    unsigned char tag = fn_8281FDF0(request, ".symbol");
    Header_82815630 *header = 0;

    for (unsigned int u = 0; u < request->table->count; ++u) {
        Entry_82815630 *entry = &request->entries[u];
        if (entry->tag == tag) {
            Desc_82815630 *desc = entry->desc;
            if (header == 0) {
                header = desc->header;
                for (int i = 0; i < header->indexCount; ++i) {
                    indices.push_back(header->indices[i]);
                }
                for (int i = 0; i < header->elementCount; ++i) {
                    elements.push_back(header->elements[i]);
                }
            }
            for (int i = 0; i < desc->itemCount; ++i) {
                items.push_back(desc->items[i]);
            }
        }
    }
}
