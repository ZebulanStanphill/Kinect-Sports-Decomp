typedef struct Entity_82DAB438 {
    char padding[8];
    void *world; // 0x08
    char paddingc[0x1f8];
    unsigned short contactListenerCount; // 0x204
} Entity_82DAB438;

typedef struct Event_82DAB438 {
    int kind;                // 0x00
    Entity_82DAB438 *first;  // 0x04
    Entity_82DAB438 *second; // 0x08
    unsigned int id;         // 0x0c
    int padding10;
    void *properties;        // 0x14
    void *contact;           // 0x18
    unsigned char disabled;  // 0x1c
    unsigned char confirmed; // 0x1d
    unsigned char removed;   // 0x1e
    void *owner;             // 0x20
    float *time;             // 0x24
    void *manager;           // 0x28
    int flags;               // 0x2c
    int extra;               // 0x30
} Event_82DAB438;

typedef struct Contact_82DAB438 {
    char padding[0xc];
    Entity_82DAB438 *first;  // 0x0c
    Entity_82DAB438 *second; // 0x10
    unsigned int id;         // 0x14
    char point[0x38];        // 0x18
    char properties[0x10];   // 0x50
} Contact_82DAB438;

extern void fn_82DAE118(void *, Event_82DAB438 *);
extern void fn_82DAD000(Entity_82DAB438 *, Event_82DAB438 *);

void fn_82DAB438(void *self, Contact_82DAB438 *contact, float time)
{
    Event_82DAB438 event;
    event.kind = 2;
    event.first = contact->first;
    event.second = contact->second;
    event.id = contact->id;
    event.manager = (char *)contact + 0x2c;
    event.owner = (char *)contact + 4;
    event.disabled = 0;
    event.properties = contact->properties;
    event.confirmed = 0;
    event.removed = 0;
    event.contact = contact->point;
    event.time = &time;
    event.padding10 = 0;
    event.flags = 0;
    event.extra = 0;
    fn_82DAE118(event.first->world, &event);
    event.kind = 0;
    if (contact->first->contactListenerCount) {
        fn_82DAD000(contact->first, &event);
    }
    event.kind = 1;
    if (contact->second->contactListenerCount) {
        fn_82DAD000(contact->second, &event);
    }
}
