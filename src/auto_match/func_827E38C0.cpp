extern "C" void fn_822315A0(void *control);
extern "C" void fn_82517978(void *self, void *pointer, void *control, int flags);

struct Target_827E38C0 {
    void SetParent(void *parent);
};

struct Shared_827E38C0 {
    Target_827E38C0 *pointer;
    void *control;

    Shared_827E38C0(const Shared_827E38C0 &other)
    {
        pointer = 0;
        control = 0;
        fn_82517978(this, other.pointer, other.control, 0);
    }

    Target_827E38C0 *operator->() const
    {
        return pointer;
    }

    ~Shared_827E38C0()
    {
        if (control != 0)
            fn_822315A0(control);
    }
};

struct Context_827E38C0;

struct Clock_827E38C0 {
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10();
    virtual float Cost(void *previous); /* 0x14 */
};

struct Item_827E38C0 {
    char pad00[0x24];
    Clock_827E38C0 *clock; /* 0x24 */
};

struct Node_827E38C0 {
    Node_827E38C0 *next;
    Node_827E38C0 *prev;
    Item_827E38C0 *value;
};

struct Task_827E38C0 {
    virtual void vf00();
    virtual void vf04();
    virtual int Run(Context_827E38C0 **context); /* 0x08 */
    virtual void vf0C();
    virtual void vf10();
    virtual float Cost(Context_827E38C0 *context); /* 0x14 */
};

struct Queue_827E38C0 {
    char data[0x40];
};

typedef void (*Callback_827E38C0)(Shared_827E38C0 shared);

struct Owner_827E38C0 {
    Queue_827E38C0 *queues;     /* 0x00 */
    Node_827E38C0 *head;        /* 0x04 */
    char pad08[0x44];
    float limit;                /* 0x4c */
    char pad50[8];
    void *system;               /* 0x58 */
    unsigned char queueCount;   /* 0x5c */
};

extern "C" bool fn_827E8288(Queue_827E38C0 *queue);
extern "C" Task_827E38C0 *fn_827E8298(Queue_827E38C0 *queue);
extern "C" void fn_827E8448(Queue_827E38C0 *queue);
extern "C" Callback_827E38C0 fn_827DA478(void *system);
extern "C" Shared_827E38C0 fn_827E46C8(Task_827E38C0 *task);
extern "C" void *fn_827E43D8(Task_827E38C0 *task);
extern "C" void fn_827E4628(Task_827E38C0 *task, int result);
extern "C" int fn_827E4440(Task_827E38C0 *task);
extern "C" void fn_827E4430(Task_827E38C0 *task);

extern "C" int fn_827E38C0(Owner_827E38C0 *self)
{
    Node_827E38C0 *head = self->head;
    Node_827E38C0 *first = head->next;
    Item_827E38C0 *previous = 0;
    int count = 0;
    float total = 0.0f;
    Context_827E38C0 *context = (Context_827E38C0 *)head;
    for (Node_827E38C0 *node = first; head != node; node = node->next) {
        Item_827E38C0 *item = node->value;
        count++;
        total += item->clock->Cost(previous);
        previous = item;
    }
    for (int i = 0; i < self->queueCount; i++) {
        while (!fn_827E8288(&self->queues[i])) {
            if (total >= self->limit)
                break;
            Task_827E38C0 *task = fn_827E8298(&self->queues[i]);
            if (task == 0)
                continue;
            count++;
            int result = task->Run(&context);
            if (result == 0x3e4)
                return count;
            if (result != 0) {
                if (result == 0x3e5) {
                    total += task->Cost(context);
                    continue;
                }
                Callback_827E38C0 callback = fn_827DA478(self->system);
                if (callback != 0) {
                    fn_827E46C8(task)->SetParent(fn_827E43D8(task));
                    callback(fn_827E46C8(task));
                }
                fn_827E4628(task, result);
            }
            if (fn_827E4440(task) == 0) {
                fn_827E4430(task);
                fn_827E8448(&self->queues[i]);
            }
        }
    }
    return count;
}
