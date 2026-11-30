typedef struct Id_8235CC60 {
    unsigned int value;
} Id_8235CC60;

typedef struct RefCount_8235CC60 {
    void *vt;  /* 0x00 */
    int uses;  /* 0x04 */
    int weaks; /* 0x08 */
    int pad0c;
    char storage[0x2000]; /* 0x10 */
} RefCount_8235CC60;

typedef struct Ptr_8235CC60 {
    void *ptr;              /* 0x0 */
    RefCount_8235CC60 *rep; /* 0x4 */
} Ptr_8235CC60;

typedef struct Self_8235CC60 {
    char pad0[0x98];
    int a98; /* 0x098 */
    int a9c; /* 0x09c */
    char pad0a0[0x184 - 0xa0];
    Ptr_8235CC60 screen; /* 0x184 */
    char pad18c[0x15d0 - 0x18c];
    Id_8235CC60 id; /* 0x15d0 */
    char pad15d4[0x2b20 - 0x15d4];
    void *loader; /* 0x2b20 */
} Self_8235CC60;

extern void *fn_8265C9E0(unsigned int size);
typedef struct RefCount_82361D00 RefCount_82361D00;
extern RefCount_82361D00 *fn_82361D00(RefCount_82361D00 *rc, const int *a1, int a2, const int *a3,
                                      const int *a4, const int *a5, const int *a6, const int *a7,
                                      const int *a8);
extern void fn_822315A0(RefCount_8235CC60 *rep);
extern void fn_8241C900(void *loader, Ptr_8235CC60 *screen, int flags);

static __forceinline int IsValid(Id_8235CC60 *id)
{
    if (id->value != 0) {
        return (id->value & 0xff000000) < 0x7a000000;
    }
    return 0;
}

static __forceinline void Assign(Ptr_8235CC60 *ptr, void *object, RefCount_8235CC60 *rep)
{
    RefCount_8235CC60 **slot = &ptr->rep;
    RefCount_8235CC60 *old = *slot;
    *slot = rep;
    ptr->ptr = object;
    if (old != 0) {
        fn_822315A0(old);
    }
}

void fn_8235CC60(Self_8235CC60 *self, int showResults)
{
    if (IsValid(&self->id)) {
        RefCount_8235CC60 *rc;
        const char *title;
        int b;
        int a;
        int zero1;
        int zero2;
        int zero3;
        int zero4;
        Assign(&self->screen, 0, 0);
        b = self->a9c;
        a = self->a98;
        zero1 = 0;
        zero2 = 0;
        zero3 = 0;
        zero4 = 0;
        title = showResults != 0 ? "resultsscreentitle" : "intervalscreentitle";
        rc = (RefCount_8235CC60 *)fn_8265C9E0(0x2010);
        if (rc != 0) {
            rc = (RefCount_8235CC60 *)fn_82361D00((RefCount_82361D00 *)rc, (const int *)&title,
                                                  (int)&self->id, &a, &b, &zero4, &zero3, &zero2, &zero1);
        } else {
            rc = 0;
        }
        Assign(&self->screen, rc->storage, rc);
        fn_8241C900(self->loader, &self->screen, showResults == 0);
    }
}
