typedef struct Item_823A5F00 {
    char pad0[0x1e4];
    int handle;
} Item_823A5F00;

typedef struct Vec_823A5F00 {
    Item_823A5F00 **first;
    Item_823A5F00 **last;
    Item_823A5F00 **end;
} Vec_823A5F00;

typedef struct Owner_823A5F00 {
    char pad0[0x1a4];
    int set1a4[4];
    Vec_823A5F00 v1;
    int pad1c0;
    Vec_823A5F00 v2;
} Owner_823A5F00;

typedef struct Self_823A5F00 {
    int pad0;
    int pad4;
    Owner_823A5F00 *owner;
} Self_823A5F00;

extern int fn_823970D0(Owner_823A5F00 *o, Item_823A5F00 *item);
extern int fn_8239DBB0(int *set, Item_823A5F00 **it);
extern int fn_823B3FE0(int h, int *out);
extern void *memmove(void *dst, const void *src, unsigned int n);

void fn_823A5F00(Self_823A5F00 *self)
{
    Owner_823A5F00 *o;
    Item_823A5F00 **it;
    Item_823A5F00 **next;
    Vec_823A5F00 *v;
    int h;
    int tmp;

    o = self->owner;
    it = o->v1.first;
    if (it != o->v1.last) {
        next = it + 1;
        do {
            if (fn_823970D0(o, *it) != 0) {
                h = (*it)->handle;
                if (h != 0) {
                    tmp = 0;
                    fn_823B3FE0(h, &tmp);
                }
                fn_8239DBB0(self->owner->set1a4, it);
                v = &self->owner->v1;
                memmove(it, next, (v->last - next) * sizeof(Item_823A5F00 *));
                v->last--;
            } else {
                it++;
                next++;
            }
            o = self->owner;
        } while (it != o->v1.last);
    }

    it = o->v2.first;
    if (it != o->v2.last) {
        next = it + 1;
        do {
            if (fn_823970D0(o, *it) != 0) {
                fn_8239DBB0(self->owner->set1a4, it);
                v = &self->owner->v2;
                memmove(it, next, (v->last - next) * sizeof(Item_823A5F00 *));
                v->last--;
            } else {
                it++;
                next++;
            }
            o = self->owner;
        } while (it != o->v2.last);
    }
}
