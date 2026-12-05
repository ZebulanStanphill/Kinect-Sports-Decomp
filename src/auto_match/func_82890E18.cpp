#include <algorithm>
#include <deque>
#include <map>

typedef std::deque<unsigned short> Queue_82890E18;
typedef std::map<unsigned int, Queue_82890E18> Map_82890E18;

struct Owner_82890E18 {
    char pad0[0x7c];
    Map_82890E18 queues; /* 0x7c */
};

extern "C" void fn_82890E18(Owner_82890E18 *self, unsigned short id, unsigned short value)
{
    Queue_82890E18 &queue = self->queues.find(id)->second;
    Queue_82890E18::iterator it = std::remove(queue.begin(), queue.end(), value);
    if (it != queue.end())
        queue.erase(it);
}
