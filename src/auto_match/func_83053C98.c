typedef struct Object_83053C98 {
    void *vtable; /* 0x00 */
    unsigned char pad4[0x74];
    void *secondaryVtable; /* 0x78 */
    unsigned char pad7c[0x24];
    int counters[4]; /* 0xa0 */
    unsigned char padB0[8];
} Object_83053C98;

typedef struct Owner_83053C98 Owner_83053C98;

extern void *lbl_831BC978;
extern char lbl_8217E00C[];
extern char lbl_8217E03C[];

extern void *fn_82FA5060(void *heap, unsigned int size);
extern void fn_8304F0A8(Owner_83053C98 *self, int amount);
extern void fn_83050B90(Object_83053C98 *object);
extern int fn_830500F0(Object_83053C98 *object, Owner_83053C98 *self, void *arg1, void *arg2);
extern void fn_8304FC90(Object_83053C98 *object);
extern void fn_830516C8(Owner_83053C98 *self, Object_83053C98 *object);

Object_83053C98 *fn_83053C98(Owner_83053C98 *self, void *arg1, void *arg2, void **out)
{
    Object_83053C98 *object;

    *out = 0;
    object = (Object_83053C98 *)fn_82FA5060(lbl_831BC978, 0xb8);
    if (object == 0) {
        fn_8304F0A8(self, 100);
        object = (Object_83053C98 *)fn_82FA5060(lbl_831BC978, 0xb8);
        if (object == 0) {
            return 0;
        }
    }
    fn_83050B90(object);
    object->secondaryVtable = lbl_8217E00C;
    object->vtable = lbl_8217E03C;
    object->counters[0] = 0;
    object->counters[1] = 0;
    object->counters[2] = 0;
    object->counters[3] = 0;
    if (fn_830500F0(object, self, arg1, arg2) == 1) {
        fn_830516C8(self, object);
        *out = &object->secondaryVtable;
        return object;
    }
    fn_8304FC90(object);
    return 0;
}
