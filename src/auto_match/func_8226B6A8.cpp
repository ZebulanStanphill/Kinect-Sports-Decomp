#include <vector>

class Component_8226B6A8
{
  public:
    virtual ~Component_8226B6A8();
    virtual void Update(float dt);
    virtual void Method08();
    virtual bool IsFinished(void *context);
};

struct Owner_8226B6A8 {
    char pad00[0xc];
    std::vector<Component_8226B6A8 *> components; /* 0x0c */
    char pad1c[0x4];
    char context[0x54];  /* 0x20 */
    bool removeFinished; /* 0x74 */
};

extern "C" void fn_8226BD48(Owner_8226B6A8 *self, float dt);

extern "C" void fn_8226B6A8(Owner_8226B6A8 *self, float dt)
{
    for (unsigned int i = 0; i < self->components.size(); i++) {
        self->components[i]->Update(dt);
    }
    fn_8226BD48(self, dt);
    bool done;
    do {
        done = true;
        for (std::vector<Component_8226B6A8 *>::iterator it = self->components.begin();
             it != self->components.end(); ++it) {
            if ((*it)->IsFinished(self->context) && self->removeFinished) {
                delete *it;
                self->components.erase(it);
                done = false;
                break;
            }
        }
    } while (!done);
}
