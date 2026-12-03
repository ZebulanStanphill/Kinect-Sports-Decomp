/* Handler that sends event 5 to the object at +0x110 and returns 1. The event is a one-word struct
   passed by value: the constant is built in a temporary before the target is loaded (li r11; lwz
   r3; mr r4, r11). */
typedef struct Event_822B0308 {
    int id;
} Event_822B0308;

typedef struct Owner_822B0308 {
    char pad[0x110];
    void *target; /* 0x110 */
} Owner_822B0308;

extern void fn_822AF138(void *target, Event_822B0308 event);

int fn_822B0308(void *self, Owner_822B0308 *owner)
{
    Event_822B0308 event;

    event.id = 5;
    fn_822AF138(owner->target, event);
    return 1;
}
