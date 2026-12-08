#include <deque>
#include <vector>

struct Obj_82274768 {
    virtual ~Obj_82274768();
};

struct Entry_82274768 {
    Obj_82274768 *object;
    int data;
};

struct Owner_82274768 {
    char pad0[0x18];
    int dirty;
    char pad1c[8];
    std::vector<Entry_82274768> entriesA;
    std::vector<Entry_82274768> entriesB;
    std::deque<Obj_82274768 *> pendingA;
    std::deque<Obj_82274768 *> pendingB;
};

extern "C" void fn_82274768(Owner_82274768 *self)
{
    while (!self->pendingA.empty()) {
        Obj_82274768 *object = self->pendingA.front();
        for (std::vector<Entry_82274768>::iterator it = self->entriesA.begin(); it != self->entriesA.end();
             ++it) {
            if (it->object == object) {
                self->entriesA.erase(it);
                self->dirty = 1;
                delete object;
                break;
            }
        }
        self->pendingA.pop_front();
    }
    while (!self->pendingB.empty()) {
        Obj_82274768 *object = self->pendingB.front();
        for (std::vector<Entry_82274768>::iterator it = self->entriesB.begin(); it != self->entriesB.end();
             ++it) {
            if (it->object == object) {
                self->entriesB.erase(it);
                self->dirty = 1;
                delete object;
                break;
            }
        }
        self->pendingB.pop_front();
    }
}
