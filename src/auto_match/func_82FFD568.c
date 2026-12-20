typedef struct Event_82FFD568 {
    unsigned int type;          /* 0x00 */
    int id;                     /* 0x04 */
    int argument;               /* 0x08 */
    int reserved0c;             /* 0x0c */
    unsigned int count;         /* 0x10 */
    unsigned int value;         /* 0x14 */
    unsigned int reserved18[3]; /* 0x18 */
} Event_82FFD568;
typedef struct Object_82FFD568 Object_82FFD568;

typedef struct Vtable_82FFD568 {
    void *reserved00[2];                /* 0x00 */
    void (*release)(Object_82FFD568 *); /* 0x08 */
} Vtable_82FFD568;

struct Object_82FFD568 {
    Vtable_82FFD568 *vtable; /* 0x00 */
};

extern char *lbl_832642E0;
extern int lbl_831BC768;
extern int fn_82FFD050(void *, Event_82FFD568, unsigned int);
extern Object_82FFD568 *fn_82FAB9C0(void *, unsigned int);
extern void fn_82FFCAC8(void *, Object_82FFD568 *, unsigned char);
extern void fn_82FA5190(int, void *);
extern void fn_8300EE60(void *, int, unsigned int, int, int, int);

int fn_82FFD568(char *self, Event_82FFD568 event)
{
    int result = 1;
    unsigned int value;
    unsigned int *values;
    unsigned int count = event.count;
    int extra;
    unsigned int notification;
    if (count == 1) {
        unsigned int single = event.value;
        result = fn_82FFD050(self, event, single);
        value = single;
    } else {
        unsigned int index;
        values = (unsigned int *)event.value;
        index = 0;
        if (count != 0) {
            for (; index < count; ++index) {
                result = fn_82FFD050(self, event, values[index]);
                if (result != 1) {
                    while (index != 0) {
                        Object_82FFD568 *object;
                        --index;
                        object = fn_82FAB9C0(lbl_832642E0 + 0x674, values[index]);
                        if (object != 0) {
                            fn_82FFCAC8(self, object, 0);
                            object->vtable->release(object);
                        }
                    }
                    break;
                }
            }
        }
        fn_82FA5190(lbl_831BC768, values);
        value = 0;
    }
    extra = -1;
    notification = 0;
    switch (event.type) {
    case 0:
    case 1:
        extra = value;
        notification = count;
        break;
    case 4:
        break;
    case 6:
    case 7:
        notification = count;
        break;
    default:
        notification = count == 1 ? value : 0;
        break;
    }
    fn_8300EE60(self + 0x4a4, event.id, notification, result, extra, event.argument);
    return result;
}
