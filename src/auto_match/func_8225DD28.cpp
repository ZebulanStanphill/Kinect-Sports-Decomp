// Find a key in the object map; if the entry is stale, drop it and notify, then
// (re)insert {obj, obj->flag} for the key.
#include <vector>
#include "game/Value_8225E360.h"

struct Mgr_8225DD28 {
    Map_8225E360 map;
    std::vector<Value_8225E360 *> list;
    char pad20[0x58 - 0x20];
    unsigned int f58;
    int pad5c;
    int f60;
};

extern "C" void fn_8225CB20(Mgr_8225DD28 *m, unsigned int key, int same);
extern "C" void fn_8225CDB0(Mgr_8225DD28 *m, Value_8225E360 *o);
extern "C" void fn_8225C900(Mgr_8225DD28 *m, unsigned int key);
extern "C" void fn_825269D0(int a, int b);
extern "C" Value_8225E360 *lbl_83265988;

extern "C" void fn_8225DD28(Mgr_8225DD28 *self, unsigned int key, Value_8225E360 *obj)
{
    unsigned int id = key;
    Map_8225E360::iterator it = self->map.find(key);
    if (it != self->map.end() &&
        (obj == 0 || obj != it->second.object || (obj->flag == 0 && it->second.unk4 != 0))) {
        Value_8225E360 *o = it->second.object;
        int isG = o == lbl_83265988;
        Value_8225E360 *found;
        if (self->f60 == 0) {
            for (std::vector<Value_8225E360 *>::iterator p = self->list.begin(); p != self->list.end(); ++p) {
                if (o == *p) {
                    found = o;
                    goto done;
                }
            }
        }
        found = 0;
    done:
        fn_8225CB20(self, id, obj == o);
        self->map.erase(it);
        if (isG || found != 0) {
            fn_8225CDB0(self, found);
        }
        fn_825269D0(0x45, 0);
    }
    if (obj != 0 && self->map.find(key) == self->map.end()) {
        Entry_8225E360 v;
        v.object = obj;
        v.unk4 = (unsigned char)obj->flag;
        self->map[key] = v;
        fn_8225C900(self, id);
        fn_825269D0(0x44, 0);
        if (self->f58 == 0xff) {
            self->f58 = id;
        }
    }
}
