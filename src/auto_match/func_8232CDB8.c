typedef struct Owner_8232CDB8 Owner_8232CDB8;

typedef struct OwnerVtbl_8232CDB8 {
    void *slots[6];
    int (*getState)(Owner_8232CDB8 *self);     /* 0x18 */
} OwnerVtbl_8232CDB8;

struct Owner_8232CDB8 {
    OwnerVtbl_8232CDB8 *vtable;     /* 0x00 */
    char pad04[0x0c - 0x04];
    int state;                      /* 0x0c */
    int expired;                    /* 0x10 */
    int result;                     /* 0x14 */
    char pad18[0x6c - 0x18];
    char source[0x80 - 0x6c];       /* 0x6c */
    float time;                     /* 0x80 */
};

typedef struct Other_8232CDB8 {
    char pad000[0x7a0];
    int flagA0;                     /* 0x7a0 */
    char pad7a4[0x7ac - 0x7a4];
    int flagAC;                     /* 0x7ac */
} Other_8232CDB8;

typedef struct Body_8232CDB8 {
    char pad000[0x27c];
    Other_8232CDB8 *other;          /* 0x27c */
} Body_8232CDB8;

typedef struct Self_8232CDB8 {
    char pad00[0x08];
    Body_8232CDB8 *body;            /* 0x08 */
    Owner_8232CDB8 *owner;          /* 0x0c */
    char pad10[0x38 - 0x10];
    unsigned int remaining;         /* 0x38 */
} Self_8232CDB8;

extern char lbl_83265A28[];
extern int fn_8232CFA0(Self_8232CDB8 *self, Other_8232CDB8 *other);
extern void fn_8232C528(Owner_8232CDB8 *owner, int arg);
extern int fn_8232D150(Self_8232CDB8 *self, int last);
extern int fn_82520780(void *clock, float time);
extern int fn_8232BDB0(void *source);

void fn_8232CDB8(Self_8232CDB8 *self)
{
    Other_8232CDB8 *other = self->body->other;
    Owner_8232CDB8 *owner;
    int result;
    int expired;

    if (fn_8232CFA0(self, other) != 0) {
        if (self->owner->vtable->getState(self->owner) == 5 && self->remaining == 0) {
            fn_8232C528(self->owner, 2);
        }
        if (self->remaining > 0 && self->owner->vtable->getState(self->owner) == 5) {
            owner = self->owner;
            result = fn_8232D150(self, self->remaining == 1);
            expired = fn_82520780(lbl_83265A28, owner->time) != 0;
            owner->state = fn_8232BDB0(owner->source);
            owner->expired = expired;
            owner->result = result;
            self->remaining--;
        }
    } else if (self->owner->state == 5 || other->flagAC != 0 || other->flagA0 != 0) {
        fn_8232C528(self->owner, 2);
    }
}
