typedef struct Element_82835420 {
    int first;     /* 0x00 */
    int next;      /* 0x04 */
    int field08;   /* 0x08 */
    int nameIndex; /* 0x0c */
    int flags;     /* 0x10 */
    char pad14[0xc];
} Element_82835420;

typedef struct ElemVec_82835420 {
    Element_82835420 *begin; /* 0x00 */
    Element_82835420 *end;   /* 0x04 */
} ElemVec_82835420;

typedef struct NameVec_82835420 {
    unsigned int *begin; /* 0x00 */
} NameVec_82835420;

typedef struct PtrVec_82835420 {
    Element_82835420 **begin; /* 0x00 */
    Element_82835420 **end;   /* 0x04 */
    Element_82835420 **cap;   /* 0x08 */
    int pad0c;
} PtrVec_82835420;

typedef struct Table_82835420 {
    char pad00[0xa0];
    unsigned int count; /* 0xa0 */
    char pada4[0x2e4];
    ElemVec_82835420 *elems; /* 0x388 */
    char pad38c[0x30];
    NameVec_82835420 *names; /* 0x3bc */
    char pad3c0[0x8];
    int *remap; /* 0x3c8 */
} Table_82835420;

extern unsigned char fn_82824278(Element_82835420 *elem);
extern unsigned char fn_82824290(Element_82835420 *elem);
extern unsigned char fn_82824360(Element_82835420 *elem);
extern unsigned char fn_82824400(Element_82835420 *elem);
extern int fn_82824640(Table_82835420 *table, unsigned int name, int flags, int *outIndex);
extern void fn_8257A9F0(PtrVec_82835420 *vec, Element_82835420 **value);
extern void fn_8265CA20(void *ptr);
void *memcpy(void *dst, const void *src, unsigned int size);

void fn_82835420(Table_82835420 *dst, Table_82835420 *src, int *outAdded)
{
    int foundIndex = 0;
    PtrVec_82835420 patched;
    int baseCount;
    int added;
    unsigned int i;
    unsigned int count;

    patched.end = 0;
    patched.cap = 0;
    added = 0;
    baseCount = (int)(dst->elems->end - dst->elems->begin);
    patched.begin = 0;

    for (i = 0; i < src->count; i++) {
        unsigned char replaced = 0;
        Element_82835420 *elem = &src->elems->begin[i];

        if (!fn_82824360(elem)) {
            unsigned int beginElem;
            beginElem = src->names->begin[elem->nameIndex];
            if (fn_82824640(dst, beginElem, elem->flags, &foundIndex) == 0) {
                Element_82835420 *dstElem = &dst->elems->begin[foundIndex];
                Element_82835420 *tmp = dstElem;
                if (fn_82824400(dstElem) && !fn_82824400(elem)) {
                    int savedName = dstElem->nameIndex;

                    memcpy(dstElem, elem, sizeof(Element_82835420));
                    dstElem->nameIndex = savedName;
                    fn_8257A9F0(&patched, &tmp);
                    replaced = 1;
                }
                dst->remap[i] = foundIndex;
                if (!replaced)
                    continue;
            }
            dst->remap[i] = baseCount + added;
            added++;
            if (fn_82824278(elem)) {
                Element_82835420 *child = &src->elems->begin[elem->first];

                if (fn_82824360(child)) {
                    dst->remap[elem->first] = baseCount + added;
                    while (1) {
                        int next;
                        added++;
                        if (!fn_82824290(child))
                            break;
                        next = child->next;
                        dst->remap[next] = baseCount + added;
                        child = &src->elems->begin[next];
                    }
                }
            }
        }
    }

    {
        Element_82835420 **begin = patched.begin;
        count = (unsigned int)(patched.end - begin);
        if (count != 0) {
            Element_82835420 **it = begin;
            i = 0;
            do {
                if ((*it)->first != -1)
                    (*it)->first = dst->remap[(*it)->first];
                if ((*it)->next != -1)
                    (*it)->next = dst->remap[(*it)->next];
                i++;
                it++;
            } while (i < count);
        }

        *outAdded = added;
        if (begin != 0)
            fn_8265CA20(begin);
    }
}
