#include <vector>

struct Child_8227DED0 {
    char pad[0x34];
    int active;
};

struct Item_8227DED0 {
    char pad[0x14];
    unsigned id;
    char pad18[0x54];
    unsigned other : 30;
    unsigned hidden : 1;
    unsigned disabled : 1;
    Child_8227DED0 *child;

    __forceinline unsigned char visible() const
    {
        return !hidden;
    }

    __forceinline unsigned char enabled() const
    {
        return !disabled;
    }

    __forceinline void show(int value)
    {
        if (value & 1) {
            if (!visible())
                hidden = 0;
        } else {
            if (visible())
                hidden = 1;
        }
        child->active = visible() && enabled();
    }
};

struct Change_8227DED0 {
    int kind;

    union {
        Item_8227DED0 *item;
        unsigned id;
    };
};

template <> void std::vector<Item_8227DED0 *>::push_back(Item_8227DED0 *const &);

struct Menu_8227DED0 {
    virtual void unused();
    virtual void reset();
    virtual void unused2();
    virtual void unused3();
    virtual void unused4();
    virtual void update(void *, float);
    int pad[2];
    std::vector<Item_8227DED0 *> items;
    std::vector<Change_8227DED0> changes;
    unsigned selected;
    int pad30[2];
    int blocked, pending, atEnd, atStart, pad48, action;
};

extern "C" {
extern unsigned char lbl_83265988[];
void fn_8227E950(Menu_8227DED0 *, void *, int);
void fn_8227F7B8(Item_8227DED0 *, int);
void fn_8227DE10(Item_8227DED0 *);
void fn_8227EA48(Menu_8227DED0 *);
unsigned fn_8227EC78(Menu_8227DED0 *);
unsigned fn_8227EBB0(Menu_8227DED0 *);
void fn_8227F500(Item_8227DED0 *);
void fn_8227EB10(Menu_8227DED0 *, int);
}

extern "C" void fn_8227DED0(Menu_8227DED0 *self, void *input, float elapsed)
{
    if (self->blocked || lbl_83265988[0x4c])
        return;
    if (self->pending) {
        self->reset();
        self->pending = 0;
    }
    if (input)
        self->update(input, elapsed);
    if (self->changes.size()) {
        for (unsigned i = 0; i < self->changes.size(); ++i) {
            Change_8227DED0 &change = self->changes[i];
            switch (change.kind) {
            case 0:
                self->items.push_back(change.item);
                break;
            case 1: {
                unsigned index = 0;
                for (std::vector<Item_8227DED0 *>::iterator it = self->items.begin(); it != self->items.end();
                     ++it, ++index) {
                    Item_8227DED0 *item = *it;
                    if (item->id == change.id) {
                        if (self->selected == index)
                            self->selected = -1;
                        else
                            fn_8227E950(self, 0, -1);
                        self->items.erase(it);
                        fn_8227DE10(item);
                        break;
                    }
                }
                break;
            }
            case 2:
            case 3:
                for (unsigned j = 0; j < self->items.size(); ++j) {
                    Item_8227DED0 *item = self->items[j];
                    if (item->id == change.id) {
                        if (change.kind == 3 && self->selected == j)
                            fn_8227E950(self, input, -1);
                        item->show(change.kind == 2);
                        break;
                    }
                }
                break;
            case 4:
            case 5:
                for (unsigned j = 0; j < self->items.size(); ++j) {
                    Item_8227DED0 *item = self->items[j];
                    if (item->id == change.id) {
                        if (change.kind == 5 && self->selected == j)
                            fn_8227E950(self, input, -1);
                        fn_8227F7B8(item, change.kind == 4);
                        break;
                    }
                }
                break;
            }
        }
        self->changes.clear();
    }
    if (self->action) {
        unsigned next;
        switch (self->action) {
        case 1:
            next = fn_8227EBB0(self);
            if (self->selected == next) {
                self->atStart = 1;
                next = -1;
            }
            fn_8227E950(self, input, next);
            if (self->selected != -1) {
                fn_8227F500(self->items[self->selected]);
                fn_8227EB10(self, 100);
            }
            break;
        case 2:
            next = fn_8227EC78(self);
            if (self->selected == next) {
                self->atEnd = 1;
                next = -1;
            }
            fn_8227E950(self, input, next);
            if (self->selected != -1) {
                fn_8227F500(self->items[self->selected]);
                fn_8227EB10(self, 100);
            }
            break;
        case 3:
            fn_8227EA48(self);
            break;
        }
        self->action = 0;
    }
}
