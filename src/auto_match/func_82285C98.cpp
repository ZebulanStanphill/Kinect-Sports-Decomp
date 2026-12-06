#include <vector>

extern "C" void fn_8225AF90(void *item);
extern "C" void *fn_8225C590();
extern "C" void fn_82279CA0(void *obj, int flag);
extern "C" void fn_822848B8(void *handle);

struct Mgr_82285C98 {
    char pad0[0x10];
    std::vector<void *> items; /* 0x10 */
};

struct Obj_82285C98 {
    char pad0[0x16c];
    void *handle;
    char pad170[0xc];
    int f17c;
};

struct Hdr_82285C98 {
    int pad0;
    Obj_82285C98 *obj;
};

extern "C" void fn_82285C98(Hdr_82285C98 *hdr)
{
    Obj_82285C98 *obj = hdr->obj;
    if (obj->handle != 0) {
        fn_822848B8(obj->handle);
        obj->handle = 0;
    }
    fn_82279CA0(obj, 1);
    Mgr_82285C98 *mgr = (Mgr_82285C98 *)fn_8225C590();
    for (int i = 0; i < (int)mgr->items.size(); i++) {
        void *item = (unsigned int)i < mgr->items.size() ? mgr->items[i] : 0;
        if (item != 0) {
            fn_8225AF90(item);
        }
    }
    obj->f17c = 1;
}
