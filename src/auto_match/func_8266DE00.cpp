// Draws every live entry of the renderer's list that passes the filters into the given
// target (temporarily made current), and clears the target when anything was drawn.
#include <memory>
#include <vector>

struct Device_8266DE00;
struct Item_8266DE00;
struct Renderer_8266DE00;

extern "C" {
void fn_822315A0(std::tr1::_Ref_count_base *rep);
unsigned int fn_8266F580(Item_8266DE00 *item);
void *fn_8266F688(Item_8266DE00 *item);
int fn_8266F680(Item_8266DE00 *item);
int fn_8266F6A0(Item_8266DE00 *item);
unsigned int fn_8266F6B0(Item_8266DE00 *item);
void fn_82670438(Item_8266DE00 *item, Device_8266DE00 *device);
void fn_8263DE70(Device_8266DE00 *device, unsigned int count, const void *rects, unsigned int flags,
                 unsigned int color, float z, unsigned int stencil, int edramClear);
void fn_8266C540(Renderer_8266DE00 *self);
void fn_8266C630(Renderer_8266DE00 *self);
}

struct Item_8266DE00 {
    unsigned int IsReady()
    {
        return fn_8266F580(this);
    }

    void *GetTarget()
    {
        return fn_8266F688(this);
    }

    int IsEnabled()
    {
        return fn_8266F680(this);
    }

    int IsHidden()
    {
        return fn_8266F6A0(this);
    }

    unsigned int GetLayers()
    {
        return fn_8266F6B0(this);
    }

    void Draw(Device_8266DE00 *device)
    {
        fn_82670438(this, device);
    }
};

// The shared_ptr release is out of line (fn_822315A0).
template <> __forceinline void std::tr1::_Ptr_base<Item_8266DE00>::_Decref()
{
    if (_Rep != 0) {
        fn_822315A0(_Rep);
    }
}

// weak_ptr::lock is out of line (fn_8266D9F0).
template <> std::tr1::shared_ptr<Item_8266DE00> std::tr1::weak_ptr<Item_8266DE00>::lock() const;

struct Entry_8266DE00 {
    std::tr1::weak_ptr<Item_8266DE00> item;
    int value;
};

struct Context_8266DE00;

struct ContextVtbl_8266DE00 {
    void *slots[42];
    void (*SetDevice)(Context_8266DE00 *self, Device_8266DE00 *device);
};

struct Context_8266DE00 {
    ContextVtbl_8266DE00 *vt;
};

struct Renderer_8266DE00 {
    char pad0[0x24];
    Context_8266DE00 *context;
    char pad28[0xcc - 0x28];
    Device_8266DE00 *device;
    char padD0[0xd8 - 0xd0];
    std::vector<Entry_8266DE00> entries;
    char padE8[0x1d8 - 0xe8];
    unsigned int layerMask;
};

extern "C" void fn_8266DE00(Renderer_8266DE00 *self, int enabledOnly, void *target, Device_8266DE00 *device)
{
    Device_8266DE00 **current = &self->device;
    Device_8266DE00 *oldDevice = *current;
    if (device != 0) {
        *current = device;
        self->context->vt->SetDevice(self->context, device);
    }
    int drawn = 0;
    fn_8266C540(self);
    for (std::vector<Entry_8266DE00>::iterator it = self->entries.begin(); it != self->entries.end(); ++it) {
        std::tr1::shared_ptr<Item_8266DE00> item = it->item.lock();
        if (item.get() != 0) {
            Item_8266DE00 *p = item.get();
            if (p->IsReady()) {
                void *itemTarget = p->GetTarget();
                if (enabledOnly == 0 || p->IsEnabled() != 0) {
                    if (itemTarget == 0 || itemTarget == target || target == 0) {
                        if (p->IsHidden() == 0 && (self->layerMask & p->GetLayers()) == 0) {
                            drawn = 1;
                            p->Draw(*current);
                        }
                    }
                }
            }
        }
    }
    if (drawn != 0) {
        fn_8263DE70(*current, 0, 0, 0x3f, 0, 0.0f, 0, 0);
    }
    fn_8266C630(self);
    if (device != 0) {
        *current = oldDevice;
        self->context->vt->SetDevice(self->context, oldDevice);
    }
}
