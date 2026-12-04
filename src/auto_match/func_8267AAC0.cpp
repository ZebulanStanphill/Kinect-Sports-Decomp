// GTextureImplNode destructor: frees the owned buffer and unlinks the texture's node from
// its list, then the inlined GTexture base destructor.
extern "C" void fn_8267BE38(void *p);

struct Buffer_8267AAC0 {
    void *data;
};

struct ListNode_8267AAC0 {
    ListNode_8267AAC0 *next;
    ListNode_8267AAC0 *prev;

    __forceinline void Remove()
    {
        next->prev = prev;
        prev->next = next;
        next = 0;
        prev = 0;
    }
};

class GTexture
{
  public:
    int m_refcount;

    virtual __forceinline ~GTexture()
    {
    }
};

class GTextureImplNode : public GTexture
{
  public:
    ListNode_8267AAC0 node;
    int m_10;
    unsigned char ownsBuffer;
    Buffer_8267AAC0 *buffer;

    virtual __forceinline ~GTextureImplNode()
    {
        Buffer_8267AAC0 *buf = buffer;
        if (buf != 0 && ownsBuffer) {
            fn_8267BE38(buf->data);
            fn_8267BE38(buf);
        }
        if (node.prev != 0) {
            node.Remove();
        }
    }
};

extern "C" void fn_8267AAC0(GTextureImplNode *self)
{
    self->GTextureImplNode::~GTextureImplNode();
}
