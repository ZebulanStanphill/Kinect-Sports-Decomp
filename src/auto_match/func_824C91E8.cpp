// Steps a ping-pong path follower to its next waypoint and reports "PathWaypoint", or
// "EndOfPath" when it turns around at either end, through its std::tr1::function callback.
namespace std
{
namespace tr1
{
extern "C" __declspec(noreturn) void fn_82F63108(void);
}
} // namespace std

#define _Xfunc fn_82F63108
#include <functional>
#include <vector>
#undef _Xfunc

struct Waypoint_824C91E8 {
    float x;
    float y;
    float z;
    float w;
};

struct Path_824C91E8 {
    char pad0[0x8];
    std::tr1::function<void(const char *)> callback; /* 0x08 */
    std::vector<Waypoint_824C91E8> waypoints;        /* 0x20 */
    int reverse;                                     /* 0x30 */
    unsigned int current;                            /* 0x34 */
    unsigned int previous;                           /* 0x38 */
};

extern "C" void fn_824C91E8(Path_824C91E8 *self)
{
    const char *event = "PathWaypoint";

    self->previous = self->current;
    if (self->reverse == 0) {
        if (self->current == self->waypoints.size() - 1) {
            self->current = self->current - 1;
            self->reverse = 1;
            event = "EndOfPath";
        } else {
            self->current++;
        }
    } else if (self->current == 0) {
        self->current = 1;
        self->reverse = 0;
        event = "EndOfPath";
    } else {
        self->current--;
    }
    if (self->callback)
        self->callback(event);
}
