#include <deque>
#include <vector>
#include <string.h>

typedef std::vector<char> Packet_82883DC0;
typedef std::deque<Packet_82883DC0> PacketQueue_82883DC0;

extern "C" void fn_82883D20(PacketQueue_82883DC0 *queue);

template <> __forceinline void PacketQueue_82883DC0::pop_front()
{
    fn_82883D20(this);
}

struct PacketBuffer_82883DC0 {
    void *vtable;
    PacketQueue_82883DC0 queue;
};

extern "C" bool fn_82883DC0(PacketBuffer_82883DC0 *self, void *dst, unsigned int size, unsigned int *out)
{
    Packet_82883DC0 &packet = self->queue.front();

    if (size >= packet.size()) {
        memcpy(dst, &packet[0], packet.size());
        *out = packet.size();
        self->queue.pop_front();
        return true;
    }
    return false;
}
