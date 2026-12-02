typedef struct Entry_8252AD10 {
    void *owner;
    float scale;
    unsigned char enabled;
} Entry_8252AD10;

typedef struct Model_8252AD10 Model_8252AD10;

typedef struct Child_8252AD10 {
    Model_8252AD10 *model;
    char pad04[0x18];
    void *override;
    char pad20[0x180];
} Child_8252AD10;

typedef struct List_8252AD10 {
    Child_8252AD10 *entries;
    int count;
} List_8252AD10;

typedef struct Inner_8252AD10 {
    char pad00[0x98];
    List_8252AD10 children;
} Inner_8252AD10;

typedef struct Link_8252AD10 {
    Inner_8252AD10 *inner;
} Link_8252AD10;

struct Model_8252AD10 {
    char pad00[0x11c];
    Link_8252AD10 link;
};

typedef struct Config_8252AD10 {
    unsigned __int64 words[6];
    unsigned char extra[16];
} Config_8252AD10;

typedef struct Owner_8252AD10 {
    char pad00[0x38];
    int busy;
    char pad3c[0xb4];
    Config_8252AD10 config;
    char pad130[0xa0];

    struct Init_8252AD10 {
        int entries[36];
    } initialized;

    char pad260[0x660];
    Model_8252AD10 *model;
} Owner_8252AD10;

typedef struct Input_8252AD10 {
    char pad00[0x1a8];
    int mode;
    char pad1ac[0x178];
    char entries[6][20];
} Input_8252AD10;

extern Entry_8252AD10 *fn_8251E4D0(void *);
extern void fn_825A1AE0(Link_8252AD10 *, Input_8252AD10 *, void *);
extern void fn_825A1700(Link_8252AD10 *, Input_8252AD10 *, void *);
extern void fn_825A1840(Link_8252AD10 *, int, Config_8252AD10, int);
extern void *memcpy(void *, const void *, unsigned int);

int fn_8252AD10(Owner_8252AD10 *self, Input_8252AD10 *input, int index)
{
    if (self->busy != 0) {
        return 0;
    }
    {
        struct Init_8252AD10 *init = &self->initialized;
        if (init->entries[index + 18] == 0) {
            char (*item)[20] = &input->entries[index];
            int count = 3;
            float scale = -1.0f;
            do {
                Entry_8252AD10 *entry = fn_8251E4D0(item);
                entry->scale = scale;
                entry->owner = self;
                entry->enabled = 0;
                item += 2;
            } while (--count != 0);
            init->entries[index + 18] = 1;

            if (index == 0 && self->model != 0) {
                Link_8252AD10 *link = &self->model->link;
                List_8252AD10 *list;
                int i;

                fn_825A1AE0(link, input, 0);
                list = &link->inner->children;
                if (list != 0 && list->count > 0) {
                    int offset = 0;
                    i = list->count;
                    do {
                        Child_8252AD10 *child = (Child_8252AD10 *)((char *)list->entries + offset);
                        if (child->override == 0) {
                            fn_825A1700(&child->model->link, input, 0);
                        }
                        offset += sizeof(*child);
                    } while (--i != 0);
                }

                fn_825A1840(link, input->mode, self->config, 1);
            }
        }
    }
    return 1;
}
