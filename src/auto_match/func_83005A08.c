typedef struct Widget_83005A08 Widget_83005A08;

typedef struct Position_83005A08 {
    Widget_83005A08 *owner;
    float x;
    float depth;
    float y;
    char pad10[0x1a];
    unsigned short flags; /* 0x2a */
} Position_83005A08;

typedef struct Methods_83005A08 {
    char pad00[0x100];
    unsigned char (*position)(Widget_83005A08 *, Position_83005A08 *, void *, void *, unsigned char);
    char pad104[0x10];
    float (*x)(Widget_83005A08 *, void *);
    float (*y)(Widget_83005A08 *, void *);
} Methods_83005A08;

typedef struct Child_83005A08 {
    char pad00[4];
    Widget_83005A08 *widget;
} Child_83005A08;

typedef struct Insets_83005A08 {
    char pad00[0xc];

    struct {
        unsigned int value;
        char pad04[8];
    } sides[4];
} Insets_83005A08;

struct Widget_83005A08 {
    const Methods_83005A08 *methods;
    char pad04[0xc];
    Widget_83005A08 *parent; /* 0x10 */
    Widget_83005A08 *next;   /* 0x14 */
    char pad18[0x10];
    const Insets_83005A08 *insets; /* 0x28 */
    short depth;                   /* 0x2c */
    char pad2e[0x16];
    Child_83005A08 *child; /* 0x44 */
};

unsigned char fn_83005A08(Widget_83005A08 *self, Position_83005A08 *pos, void *context, void *view,
                          unsigned char reset)
{
    Position_83005A08 *posCopy = pos;
    unsigned char unowned = posCopy->flags == 0;
    if (self->child != 0) {
        float x = self->methods->x(self, view);
        float y = self->methods->y(self, view);
        if (reset) {
            Widget_83005A08 *child = self->child->widget;
            Widget_83005A08 *parent;
            Widget_83005A08 *next;
            posCopy->x = x;
            posCopy->y = y;
            if (unowned) {
                posCopy->owner = child;
                posCopy->flags = 0xffff;
            }
            child->methods->position(child, posCopy, context, view, 0);
            parent = self;
            do {
                next = parent->next;
                parent = parent->parent;
                if (next != 0) {
                    while (next != 0) {
                        const Insets_83005A08 *insets = next->insets;
                        unsigned char active = 0;
                        if (insets != 0) {
                            active = (insets->sides[3].value != -1u) | (insets->sides[2].value != -1u) |
                                     (insets->sides[1].value != -1u) | (insets->sides[0].value != -1u);
                        }
                        if (active) {
                            break;
                        }
                        posCopy->depth += (float)next->depth * 0.1f;
                        next = next->next;
                    }
                    break;
                }
            } while (parent != 0);
        } else {
            posCopy->x += x;
            posCopy->y += y;
        }
    }

    if (self->parent != 0) {
        self->parent->methods->position(self->parent, posCopy, context, view, 0);
    }
    return 1;
}
