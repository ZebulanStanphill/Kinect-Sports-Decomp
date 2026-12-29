typedef struct Desc_82AC64B8 {
    char pad[0x30];
    unsigned int pad9 : 9;
    unsigned int hidden : 1;
    unsigned int pad10 : 1;
    unsigned int visible : 1;
    unsigned int rest : 20;
} Desc_82AC64B8;

typedef struct Link_82AC64B8 {
    Desc_82AC64B8 *desc;
    struct Link_82AC64B8 *next;
} Link_82AC64B8;

typedef struct Group_82AC64B8 {
    int pad;
    Desc_82AC64B8 *desc;
    int pad8;
    struct Group_82AC64B8 *next;
} Group_82AC64B8;

typedef struct Iter_82AC64B8 {
    Desc_82AC64B8 *desc;
    Group_82AC64B8 *group;
    Link_82AC64B8 *cur;
    Group_82AC64B8 *currentGroup;
    Desc_82AC64B8 *found;
    void *data;
    unsigned char saved;
    unsigned char valid;
} Iter_82AC64B8;

extern void fn_82B8F208(Iter_82AC64B8 *, Group_82AC64B8 *);

Desc_82AC64B8 *fn_82AC64B8(Iter_82AC64B8 *self)
{
    Group_82AC64B8 *group;
    Desc_82AC64B8 *desc;
    unsigned char valid;
    Link_82AC64B8 *link;

    for (;;) {
        if (self->cur) {
            link = self->cur;
            desc = link->desc;
            self->currentGroup = 0;
            do {
                link = link->next;
                self->cur = link;
                if (!link)
                    return desc;
            } while ((unsigned char)link->desc->hidden || !(unsigned char)link->desc->visible);
            return desc;
        }

        group = self->group;
        self->found = 0;
        self->data = 0;
        if (group) {
            desc = group->desc;
            self->currentGroup = group;
            valid = self->valid;
            fn_82B8F208(self, group->next);
            if (!valid)
                return desc;
        } else
            return 0;
    }
}
