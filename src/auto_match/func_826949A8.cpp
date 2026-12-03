struct Node_826949A8 {
    const char *str;   /* 0x0 */
    void *owner;       /* 0x4 */
    unsigned int refs; /* 0x8 */
};

struct Manager_826949A8 {
    unsigned char pad0[0x18];
    Node_826949A8 *emptyNode; /* 0x18 */
};

struct Page_826949A8 {
    Manager_826949A8 *manager;
};

extern "C" unsigned int fn_826BD078(const char **cursor);
extern "C" Node_826949A8 *fn_82694610(Manager_826949A8 *m, const char *str, unsigned int length);

#define PAGE_OF_826949A8(p) ((Page_826949A8 *)((unsigned int)(p) & ~0x3ffu))

struct String_826949A8 {
    Node_826949A8 *node;

    String_826949A8(Node_826949A8 *n) : node(n)
    {
        n->refs++;
    }

    Manager_826949A8 *GetManager() const
    {
        return PAGE_OF_826949A8(node)->manager;
    }
};

extern "C" String_826949A8 fn_826949A8(const String_826949A8 &src, int first, int last)
{
    if (first == last) {
        return String_826949A8(src.GetManager()->emptyNode);
    } else {
        const char *cursor = src.node->str;
        const char *start = cursor;
        const char *end = cursor;
        int index = 0;
        unsigned int more;

        for (;;) {
            if (index == first) {
                start = cursor;
            }
            more = fn_826BD078(&cursor);
            index++;
            if (index == last) {
                end = cursor;
                break;
            }
            if (more == 0) {
                if (index < last) {
                    end = cursor;
                }
                break;
            }
        }
        if (end < start) {
            end = start;
        }
        return String_826949A8(fn_82694610(src.GetManager(), start, end - start));
    }
}
