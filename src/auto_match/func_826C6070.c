typedef struct StringNode_826C6070 {
    const char *data;
    int pad4[3];
    unsigned int size;
} StringNode_826C6070;

typedef struct String_826C6070 {
    StringNode_826C6070 *node;
} String_826C6070;

typedef struct Value_826C6070 {
    unsigned char type;
    char pad1[15];
} Value_826C6070;

typedef struct Members_826C6070 Members_826C6070;

typedef struct MembersVtbl_826C6070 {
    void *slots[11];
    unsigned char (*GetMember)(Members_826C6070 *self, void *context, String_826C6070 *name,
                               Value_826C6070 *value);
} MembersVtbl_826C6070;

struct Members_826C6070 {
    MembersVtbl_826C6070 *vtable;
};

typedef struct Object_826C6070 {
    char pad0[0x10];
    Members_826C6070 members;
    char pad14[0x20];
    unsigned char handlerMask;
} Object_826C6070;

extern unsigned char fn_826C5FD0(void *context, String_826C6070 *name);
extern void fn_82696330(Value_826C6070 *value);

void fn_826C6070(Object_826C6070 *self, void *context, String_826C6070 *name, unsigned char enable)
{
    StringNode_826C6070 *node = name->node;

    if (node->size > 2 && node->data[0] == 'o' && node->data[1] == 'n') {
        Value_826C6070 value;
        unsigned char found;
        unsigned char mask;

        value.type = 0;
        found = self->members.vtable->GetMember(&self->members, context, name, &value);
        /* Update the mask only when the member's presence agrees with enable. */
        if (found) {
            if (enable) {
                /* present while enabling: update below */
            } else {
                goto done;
            }
        } else if (enable) {
            goto done;
        }
        mask = fn_826C5FD0(context, name);
        if (mask != 0) {
            if (enable) {
                self->handlerMask &= ~mask;
            } else {
                self->handlerMask |= mask;
            }
        }
    done:
        fn_82696330(&value);
    }
}
