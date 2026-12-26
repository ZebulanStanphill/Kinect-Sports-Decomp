// GRareTextureXbox360Impl destructor: releases the D3D texture handle (under the renderer's
// pending-release lock if attached), unlinks from the renderer's texture list under its lock,
// and calls the GTextureImplNode base destructor.
extern "C" {
void RtlEnterCriticalSection(void *cs);
void RtlLeaveCriticalSection(void *cs);
void fn_82676C10(void *list, unsigned int *handle);
void fn_8267A1C0(unsigned int *handle);
void fn_8267AAC0(void *self);
}

struct ListNode_82676D78 {
    ListNode_82676D78 *prev;
    ListNode_82676D78 *next;

    __forceinline void Remove()
    {
        prev->next = next;
        next->prev = prev;
        prev = 0;
        next = 0;
    }
};

class GRareTextureXbox360Impl
{
  public:
    virtual void Slot0();
    unsigned int refCount;
    ListNode_82676D78 node;
    unsigned int pad10[3];
    char *renderer;
    unsigned int pad20[2];
    unsigned int handle;

    __forceinline ~GRareTextureXbox360Impl()
    {
        if (handle != 0) {
            char *r = renderer;
            if (r != 0) {
                RtlEnterCriticalSection(r + 0x2204);
                fn_82676C10(r + 0x21f8, &handle);
                RtlLeaveCriticalSection(r + 0x2204);
            } else {
                fn_8267A1C0(&handle);
            }
        }
        if (renderer != 0) {
            char *lock = renderer + 0x15c;
            RtlEnterCriticalSection(lock);
            if (node.next != 0) {
                node.Remove();
            }
            RtlLeaveCriticalSection(lock);
        }
        fn_8267AAC0(this);
    }
};

extern "C" void fn_82676D78(GRareTextureXbox360Impl *self)
{
    self->GRareTextureXbox360Impl::~GRareTextureXbox360Impl();
}
