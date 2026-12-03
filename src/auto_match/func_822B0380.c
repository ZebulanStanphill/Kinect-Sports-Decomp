/* Handler that sends event 6 to the object at +0x110 and returns 1. The event is a one-word struct
   passed by value: the constant is built in a temporary before the target is loaded (li r11; lwz
   r3; mr r4, r11). */
typedef struct Event_822B0380 {
    int id;
} Event_822B0380;

typedef struct Owner_822B0380 {
    char pad[0x110];
    void *target; /* 0x110 */
} Owner_822B0380;

extern void fn_822AF138(void *target, Event_822B0380 event);

int fn_822B0380(void *self, Owner_822B0380 *owner)
{
    Event_822B0380 event;

    event.id = 6;
    fn_822AF138(owner->target, event);
    return 1;
}
