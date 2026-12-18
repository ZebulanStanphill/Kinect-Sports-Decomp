// Removes the relocations of the current module (mode 0) or the relocations
// that no longer refer to anything (mode 1), together with the symbols and
// sections that only they used, then rebuilds the linker's index maps.
//
// Element_82825AD0 and Element_82468470 are placeholders for the value types
// of two std::sets; their erase(const_iterator) members are built elsewhere,
// so only the declarations are needed here.
struct Element_82825AD0;
struct Element_82468470;

namespace std
{
template <class _Ty> struct less;
template <class _Ty> class allocator;
template <class _Kty, class _Pr, class _Alloc, bool _Mfl> class _Tset_traits;
template <class _Traits> class _Tree_val;

template <class _Mytree> class _Tree_const_iterator
{
  public:
    _Tree_const_iterator()
    {
    }

    _Tree_const_iterator(void *node) : _Ptr(node)
    {
    }

    void *_Ptr;
};

template <class _Traits> class _Tree
{
  public:
    typedef _Tree_const_iterator<_Tree_val<_Traits>> const_iterator;
    const_iterator erase(const_iterator _Where);
};
} // namespace std

typedef std::_Tset_traits<Element_82825AD0, std::less<Element_82825AD0>, std::allocator<Element_82825AD0>,
                          false>
    KeyTraits_828283F0;
typedef std::_Tset_traits<Element_82468470, std::less<Element_82468470>, std::allocator<Element_82468470>,
                          false>
    SymbolTraits_828283F0;
typedef std::_Tree<KeyTraits_828283F0>::const_iterator KeyIter_828283F0;
typedef std::_Tree<SymbolTraits_828283F0>::const_iterator SymbolIter_828283F0;

struct Link_828283F0 {
    Link_828283F0 *prev;
    Link_828283F0 *next;
};

struct Symbol_828283F0 {
    char pad0[0x100];
    unsigned int index;
};

struct SymbolNode_828283F0 {
    SymbolNode_828283F0 *next;
    SymbolNode_828283F0 *prev;
    Symbol_828283F0 symbol;
};

struct SymbolList_828283F0 {
    SymbolNode_828283F0 *head;
    unsigned int size;
};

struct SymbolTreeNode_828283F0 {
    SymbolTreeNode_828283F0 *left;
    SymbolTreeNode_828283F0 *parent;
    SymbolTreeNode_828283F0 *right;
    Symbol_828283F0 *symbol;
};

// The symbols that relocations refer to.
struct SymbolSet_828283F0 : std::_Tree<SymbolTraits_828283F0> {
    int alloc;
    SymbolTreeNode_828283F0 *head;
    unsigned int size;
};

struct KeyNode_828283F0;

// The keys of the relocations.
struct KeySet_828283F0 : std::_Tree<KeyTraits_828283F0> {
    int alloc;
    KeyNode_828283F0 *head;
    unsigned int size;
};

struct RefSet_828283F0 {
    int alloc;
    void *head;
    unsigned int size;
};

struct Reloc_828283F0 : Link_828283F0 {
    char pad8[4];
    unsigned int moduleId;
    unsigned int symbol;
    char pad14[4];
    unsigned int key[2];
    char pad20[8];
    unsigned char section;
    char pad29[0x13];
    RefSet_828283F0 *refs;
};

struct Section_828283F0 : Link_828283F0 {
    void *data;
    char padC[8];
    unsigned char index;
    char pad15[0x13];
    RefSet_828283F0 *refs;
};

struct Linker_828283F0 {
    char pad0[0x24];
    unsigned int symbolCount;
    unsigned int relocCount;
    char pad2C[0x25];
    unsigned char sectionCount;
    char pad52[0x29a];
    SymbolList_828283F0 *symbols;
    SymbolSet_828283F0 *symbolSet;
    Link_828283F0 sections;
    Link_828283F0 relocs;
    KeySet_828283F0 *keys;
    char pad308[0xc4];
    unsigned char *sectionMap;
    int *symbolMap;
    int *relocMap;
    unsigned int currentId;
};

extern "C" {
void *fn_828252D0(unsigned int size);
void fn_828252D8(void *ptr);
void fn_828223C8(Link_828283F0 *link, Link_828283F0 **next);
void fn_82822368(Link_828283F0 *link);
KeyIter_828283F0 *fn_82829120(KeyIter_828283F0 *out, KeySet_828283F0 *keys, const unsigned int *key);
// The game was built with link-time code generation, which knew that the
// set iterator's increment only changes the iterator it is given.
__declspec(noalias) void fn_8259BDA8(SymbolIter_828283F0 *it);
void fn_8286D418(SymbolNode_828283F0 **out, SymbolList_828283F0 *list, SymbolNode_828283F0 *where);
void fn_82826050(RefSet_828283F0 *set, unsigned int flags);
void fn_828282D8(Reloc_828283F0 *reloc);
void fn_82829B70(Reloc_828283F0 *reloc);
void fn_82827AC0(Linker_828283F0 *self);
}

static __forceinline void DestroySection_828283F0(Section_828283F0 *section)
{
    if (section->refs != 0) {
        fn_82826050(section->refs, 1);
    }
    fn_828252D8(section->data);
}

static __forceinline Symbol_828283F0 *SymbolAt_828283F0(const SymbolIter_828283F0 &it)
{
    return static_cast<SymbolTreeNode_828283F0 *>(it._Ptr)->symbol;
}

// The original is a member function; the local copy of the linker pointer is
// numbered like its this pointer.
extern "C" void fn_828283F0(Linker_828283F0 *linker, int mode)
{
    Linker_828283F0 *self = linker;
    Link_828283F0 *cur;
    Link_828283F0 *next;
    unsigned char s;
    unsigned int i;

    self->sectionMap = (unsigned char *)fn_828252D0(self->sectionCount);
    for (s = 0; s < self->sectionCount; s++) {
        self->sectionMap[s] = s - 1;
    }
    self->symbolMap = (int *)fn_828252D0(self->symbolCount * sizeof(int));
    for (i = 0; i < self->symbolCount; i++) {
        self->symbolMap[i] = i - 1;
    }
    self->relocMap = (int *)fn_828252D0(self->relocCount * sizeof(int));
    for (i = 0; i < self->relocCount; i++) {
        self->relocMap[i] = i - 1;
    }

    fn_828223C8(&self->relocs, &cur);
    while (cur != 0) {
        Reloc_828283F0 *reloc;

        fn_828223C8(cur, &next);
        reloc = static_cast<Reloc_828283F0 *>(cur);
        if ((mode == 0 && reloc->moduleId == self->currentId) || (mode == 1 && reloc->refs->size == 0)) {
            bool symbolUnused;
            bool sectionUnused;
            KeySet_828283F0 *keys;
            KeyIter_828283F0 result;
            KeyIter_828283F0 found;
            Link_828283F0 *link;

            fn_82822368(reloc);
            symbolUnused = true;
            sectionUnused = true;
            keys = self->keys;
            found = *fn_82829120(&result, keys, reloc->key);
            if (found._Ptr != keys->head) {
                keys->erase(found);
            }
            for (fn_828223C8(&self->relocs, &link); link != 0; fn_828223C8(link, &link)) {
                Reloc_828283F0 *other = static_cast<Reloc_828283F0 *>(link);

                if (reloc->section == other->section) {
                    sectionUnused = false;
                }
                if (reloc->symbol == other->symbol) {
                    symbolUnused = false;
                }
            }
            if (symbolUnused) {
                SymbolSet_828283F0 *set = self->symbolSet;
                SymbolIter_828283F0 it(set->head->left);
                SymbolList_828283F0 *list;
                SymbolNode_828283F0 *node;

                for (; it._Ptr != set->head; fn_8259BDA8(&it)) {
                    if (SymbolAt_828283F0(it)->index == reloc->symbol) {
                        set->erase(it);
                        break;
                    }
                }
                list = self->symbols;
                for (node = list->head->next; node != list->head; node = node->next) {
                    if (node->symbol.index == reloc->symbol) {
                        SymbolNode_828283F0 *after;

                        self->symbolCount--;
                        fn_8286D418(&after, list, node);
                        break;
                    }
                }
            }
            if (sectionUnused) {
                for (fn_828223C8(&self->sections, &link); link != 0; fn_828223C8(link, &link)) {
                    if (static_cast<Section_828283F0 *>(link)->index == reloc->section) {
                        self->sectionCount--;
                        fn_82822368(link);
                        DestroySection_828283F0(static_cast<Section_828283F0 *>(link));
                        fn_828252D8(link);
                        break;
                    }
                }
            }
            self->relocCount--;
            fn_828282D8(reloc);
            fn_82829B70(reloc);
            fn_828252D8(reloc);
        }
        cur = next;
    }
    fn_82827AC0(self);
    fn_828252D8(self->sectionMap);
    fn_828252D8(self->symbolMap);
    fn_828252D8(self->relocMap);
}
