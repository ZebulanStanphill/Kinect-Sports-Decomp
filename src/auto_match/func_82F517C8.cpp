#include <memory>
#include "xdk/vectorintrinsics.h"

class NodeBase_82F517C8
{
  public:
    NodeBase_82F517C8();
    virtual ~NodeBase_82F517C8();

  private:
    char pad4[0x24];
};

class Node_82F517C8 : public NodeBase_82F517C8
{
  public:
    Node_82F517C8() : first(0), second(0)
    {
    }

    virtual ~Node_82F517C8();

  private:
    int first;
    int second;
    int unused30[2];
};

class Target_82F517C8;

class Track_82F517C8
{
  public:
    static void *operator new(unsigned int size);
    static void operator delete(void *p);

    Track_82F517C8(Node_82F517C8 *node);
    ~Track_82F517C8();

    std::tr1::weak_ptr<Target_82F517C8> GetTarget();

  private:
    char data[0x1f0];
};

template <class T> class Owner_82F517C8
{
  public:
    explicit Owner_82F517C8(T *p = 0) : ptr(p)
    {
    }

    ~Owner_82F517C8()
    {
        if (ptr) {
            delete ptr;
        }
    }

    Owner_82F517C8 &operator=(Owner_82F517C8 &rhs)
    {
        if (this != &rhs) {
            reset(rhs.release());
        }
        return *this;
    }

    T *get() const
    {
        return ptr;
    }

    T *release()
    {
        T *p = ptr;
        ptr = 0;
        return p;
    }

    void reset(T *p);

  private:
    T *ptr;
};

template <class T> class MovePtr_82F517C8
{
  public:
    explicit MovePtr_82F517C8(T *p = 0) : ptr(p)
    {
    }

    ~MovePtr_82F517C8()
    {
        if (ptr) {
            delete ptr;
        }
    }

    MovePtr_82F517C8 &operator=(MovePtr_82F517C8 &rhs);

    T *operator->() const
    {
        return ptr;
    }

  private:
    T *ptr;
};

std::tr1::weak_ptr<Target_82F517C8> RegisterTarget_82F517C8(Target_82F517C8 *target);
void ZeroBytes_82F517C8(void *dst, unsigned int size);

extern "C" const __vector4 lbl_82165AD0;

class Scene_82F517C8
{
  public:
    Scene_82F517C8();

  private:
    MovePtr_82F517C8<Track_82F517C8> primary;
    MovePtr_82F517C8<Track_82F517C8> secondary;
    Owner_82F517C8<Node_82F517C8> root;
    int padC;
    char block10[0x1c0];
    char block1D0[0x140];
    char block310[0x140];
    char block450[0x1c0];
    char block610[0x1c0];
    __int64 time;
    int index;
    int pad7DC;
    __vector4 scale;
    float weight;
};

Scene_82F517C8::Scene_82F517C8()
{
    Node_82F517C8 *node = new Node_82F517C8();

    {
        Owner_82F517C8<Node_82F517C8> owner(node);
        root = owner;
    }
    {
        MovePtr_82F517C8<Track_82F517C8> track(new Track_82F517C8(node));
        primary = track;
    }
    {
        MovePtr_82F517C8<Track_82F517C8> track(new Track_82F517C8(node));
        secondary = track;
    }
    RegisterTarget_82F517C8(primary->GetTarget().lock().get());
    ZeroBytes_82F517C8(block10, sizeof(block10));
    ZeroBytes_82F517C8(block1D0, sizeof(block1D0));
    ZeroBytes_82F517C8(block310, sizeof(block310));
    ZeroBytes_82F517C8(block450, sizeof(block450));
    ZeroBytes_82F517C8(block610, sizeof(block610));
    time = 0;
    weight = 0.0f;
    scale = lbl_82165AD0;
    index = -1;
}
