#include "havok/hkBase.h"

struct Body_825A6A78 {
    char pad0[8];
    void *world; /* 0x08 */
    char pad0c[0xe8 - 0xc];
    unsigned char motionType; /* 0xe8 */
};

class Action_825A6A78
{
  public:
    HK_DECLARE_CLASS_ALLOCATOR(0);
    Action_825A6A78(Body_825A6A78 *body);

    void *vt;
    hkUint16 m_memSizeAndFlags;
    hkUint16 m_referenceCount;
    char pad08[0x150 - 8];
};

struct ActionRef_825A6A78 {
    Action_825A6A78 *ptr;

    ActionRef_825A6A78 &operator=(Action_825A6A78 *p)
    {
        ptr = p;
        return *this;
    }

    operator Action_825A6A78 *() const
    {
        return ptr;
    }
};

struct ActionList_825A6A78 {
    Action_825A6A78 **begin;
    Action_825A6A78 **end;
};

struct Physics_825A6A78 {
    char pad0[8];
    void *world; /* 0x08 */
    char pad0c[0x8c - 0xc];
    ActionList_825A6A78 pending; /* 0x8c */
};

struct Scene_825A6A78 {
    char pad0[0x1f0];
    Physics_825A6A78 physics; /* 0x1f0 */
};

struct Object_825A6A78 {
    char pad0[0x4c];
    Scene_825A6A78 *scene; /* 0x4c */
    char pad50[0x4e0 - 0x50];
    ActionRef_825A6A78 action; /* 0x4e0 */
    char pad4e4[0x7c0 - 0x4e4];
    Body_825A6A78 *body; /* 0x7c0 */
};

extern "C" {
void fn_8251E530(ActionList_825A6A78 *list, Action_825A6A78 **it);
void fn_82D888D0(void *world, Action_825A6A78 *action);
}

extern "C" void fn_825A6A78(Object_825A6A78 *self)
{
    Scene_825A6A78 *scene = self->scene;
    Body_825A6A78 *body = self->body;

    if (scene != 0 && body != 0 && body->world != 0 && body->motionType != 5) {
        self->action = new Action_825A6A78(self->body);
        ActionRef_825A6A78 *ref = &self->action;
        if (ref->ptr != 0) {
            Action_825A6A78 *action = ref->ptr;
            Physics_825A6A78 *physics = &scene->physics;
            for (Action_825A6A78 **it = physics->pending.begin; it < physics->pending.end; it++) {
                if (*it == action) {
                    fn_8251E530(&physics->pending, it);
                    return;
                }
            }
            fn_82D888D0(physics->world, action);
        }
    }
}
