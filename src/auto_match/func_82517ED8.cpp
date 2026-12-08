#include <functional>
#include <map>

typedef std::tr1::function<void(void)> Handler_82517ED8;

struct Entry_82517ED8 {
    char data[0x38];
    Handler_82517ED8 handler; /* 0x38 */
};

typedef std::map<unsigned int, Entry_82517ED8> InnerMap_82517ED8;
typedef std::map<unsigned int, InnerMap_82517ED8> OuterMap_82517ED8;

struct Request_82517ED8 {
    char pad0[0x28];
    unsigned int group; /* 0x28 */
};

extern "C" OuterMap_82517ED8 *fn_82518120(void);
/* OuterMap_82517ED8::find, compiled out of line; it writes the found node to *out. */
extern "C" void fn_82F56D40(OuterMap_82517ED8::_Nodeptr *out, OuterMap_82517ED8 *self,
                            const unsigned int *key);

static __forceinline InnerMap_82517ED8 *FindGroup(unsigned int group)
{
    OuterMap_82517ED8 *groups = fn_82518120();
    OuterMap_82517ED8::_Nodeptr node;
    fn_82F56D40(&node, groups, &group);
    if (node == groups->_Myhead) {
        return 0;
    }
    return &node->_Myval.second;
}

extern "C" Handler_82517ED8 fn_82517ED8(const Request_82517ED8 *request, unsigned int id)
{
    InnerMap_82517ED8 *entries = FindGroup(request->group);
    if (entries != 0) {
        InnerMap_82517ED8::iterator it = entries->find(id);
        if (it != entries->end() && it->second.handler) {
            return it->second.handler;
        }
    }
    return Handler_82517ED8();
}
