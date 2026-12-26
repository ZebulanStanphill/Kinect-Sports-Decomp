#include <map>

typedef std::map<unsigned int, int> Map_82881A08;

extern "C" Map_82881A08 lbl_83212A00;
extern "C" int lbl_83212A10;
extern "C" unsigned int lbl_83212A14;
extern "C" int lbl_831599F8;

extern "C" int fn_82881A08(void)
{
    if ((lbl_83212A14 & 1) == 0) {
        lbl_83212A14 |= 1;
        lbl_83212A10 = 0x7fffffff;
    }
    int maxId = lbl_83212A10;
    int id = lbl_831599F8 + 1;
    if (id == maxId) {
        id = 0;
    }
    Map_82881A08::iterator it = lbl_83212A00.find(id);
    if (it != lbl_83212A00.end()) {
        ++it;
        while (it != lbl_83212A00.end()) {
            if (it->first > (unsigned int)(id + 1)) {
                lbl_831599F8 = id + 1;
                if (lbl_831599F8 != -1) {
                    goto done;
                }
                break;
            }
            id = it->first;
            ++it;
        }
        if (id != maxId) {
            lbl_831599F8 = id + 1;
        } else {
            lbl_831599F8 = -1;
        }
    } else {
        lbl_831599F8 = id;
    }
done:
    return lbl_831599F8;
}
