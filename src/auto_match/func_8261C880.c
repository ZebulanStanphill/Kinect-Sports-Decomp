#include <string.h>

typedef struct Prop_8261C880 {
    char name[0x40]; /* 0x00 */
} Prop_8261C880;

typedef struct PropTable_8261C880 {
    int groupCount;   /* 0x00 */
    int propCount;    /* 0x04 */
} PropTable_8261C880;

typedef struct Props_8261C880 {
    char pad0[0xbbc];
    PropTable_8261C880 *table; /* 0xbbc */
} Props_8261C880;

typedef struct Listener_8261C880 {
    char pad0[0x14];
    int value; /* 0x14 */
} Listener_8261C880;

typedef struct Desc_8261C880 {
    char pad0[0x84];
    Props_8261C880 *props;      /* 0x084 */
    char pad88[0x534];
    unsigned char autoCount;    /* 0x5bc */
    unsigned char autoFlag;     /* 0x5bd */
    unsigned char kind;         /* 0x5be */
    char pad5bf[4];
    unsigned char team;         /* 0x5c3 */
    int slot;                   /* 0x5c4 */
    int listenerValue;          /* 0x5c8 */
    unsigned char usesProps;    /* 0x5cc */
    unsigned char mirrored;     /* 0x5cd */
    unsigned char shadowed;     /* 0x5ce */
    unsigned char visible;      /* 0x5cf */
    unsigned char layer;        /* 0x5d0 */
    unsigned char modeA;        /* 0x5d1 */
    unsigned char modeB;        /* 0x5d2 */
    unsigned char modeC;        /* 0x5d3 */
    float valueA;               /* 0x5d4 */
    float valueB;               /* 0x5d8 */
    float valueC;               /* 0x5dc */
    float valueD;               /* 0x5e0 */
    float propScale;            /* 0x5e4 */
    float scale;                /* 0x5e8 */
    char setName[0x40];         /* 0x5ec */
    char propName[0x40];        /* 0x62c */
    float weight;               /* 0x66c */
    unsigned char flagA;        /* 0x670 */
    unsigned char flagB;        /* 0x671 */
    unsigned char flagC;        /* 0x672 */
    char pad673;
    int paramA;                 /* 0x674 */
    int paramB;                 /* 0x678 */
    float offset[3];            /* 0x67c */
    int rangeMin;               /* 0x688 */
    int rangeMax;               /* 0x68c */
    float rangeScale;           /* 0x690 */
    float speed;                /* 0x694 */
    char pad698[4];
    unsigned char style;        /* 0x69c */
    unsigned char options[5];   /* 0x69d */
    char pad6a2[2];
    int extra;                  /* 0x6a4 */
} Desc_8261C880;

typedef struct Item_8261C880 {
    char pad0[0x1cc];
    unsigned char autoCount;    /* 0x1cc */
    char pad1cd[2];
    unsigned char autoFlag;     /* 0x1cf */
    char pad1d0[0x620];
    float defaultSize;          /* 0x7f0 */
    char pad7f4[0x31c];
    Listener_8261C880 *listener; /* 0xb10 */
    char padb14[0x14];
    int listenerValue;          /* 0xb28 */
    char padb2c[0x38];
    int team;                   /* 0xb64 */
    int slot;                   /* 0xb68 */
    char padb6c[4];
    int kind;                   /* 0xb70 */
    int usesProps;              /* 0xb74 */
    int mirrored;               /* 0xb78 */
    int propState;              /* 0xb7c */
    int shadowed;               /* 0xb80 */
    int propIndex;              /* 0xb84 */
    int propSet;                /* 0xb88 */
    int layer;                  /* 0xb8c */
    char padb90[4];
    int layerState;             /* 0xb94 */
    int layerDefault;           /* 0xb98 */
    int modeA;                  /* 0xb9c */
    float valueA;               /* 0xba0 */
    int modeB;                  /* 0xba4 */
    float valueB;               /* 0xba8 */
    int modeC;                  /* 0xbac */
    float valueC;               /* 0xbb0 */
    float valueD;               /* 0xbb4 */
    char padbb8[4];
    float scale;                /* 0xbbc */
    float propScale;            /* 0xbc0 */
    char padbc4[4];
    float blend;                /* 0xbc8 */
    int blendState;             /* 0xbcc */
    char padbd0[4];
    float size;                 /* 0xbd4 */
    int visible;                /* 0xbd8 */
    float weight;               /* 0xbdc */
    unsigned char propDirty;    /* 0xbe0 */
    char padbe1[3];
    int flagA;                  /* 0xbe4 */
    char padbe8[4];
    unsigned char flagB;        /* 0xbec */
    unsigned char flagC;        /* 0xbed */
    char padbee[2];
    int paramA;                 /* 0xbf0 */
    int paramB;                 /* 0xbf4 */
    char padbf8[8];
    int rangeMin;               /* 0xc00 */
    int rangeMax;               /* 0xc04 */
    float rangeScale;           /* 0xc08 */
    char padc0c[0x24];
    float offset[3];            /* 0xc30 */
    int style;                  /* 0xc3c */
    unsigned char options[5];   /* 0xc40 */
    char padc45[3];
    int extra;                  /* 0xc48 */
    int state;                  /* 0xc4c */
    char padc50[8];
    float speed;                /* 0xc58 */
    float delay;                /* 0xc5c */
} Item_8261C880;

extern unsigned int lbl_83265A28;

extern int fn_825C2BB0(PropTable_8261C880 **table, const char *name);

static __forceinline float Random(unsigned int *seed)
{
    union {
        unsigned int i;
        float f;
    } value;

    *seed = *seed * 0x19660d + 0x3c6ef35f;
    value.i = *seed & 0x7fffff | 0x3f800000;
    return value.f - 1.0f;
}

static __forceinline int CompareNames(const unsigned char *a, const unsigned char *b)
{
    unsigned char ca = *a;
    unsigned char cb = *b;

    while (ca == cb) {
        if (ca == 0) {
            return 0;
        }
        a++;
        b++;
        cb = *b;
        ca = *a;
    }
    return ca - cb;
}

static __forceinline int FindProp(PropTable_8261C880 *table, const char *name)
{
    Prop_8261C880 *prop = (Prop_8261C880 *)((char *)table + (table->propCount + 8) * table->groupCount * 8 + 0x14);
    Prop_8261C880 *end = prop + table->propCount;
    int i = 0;

    for (; prop < end; prop++, i++) {
        if (CompareNames((const unsigned char *)prop->name, (const unsigned char *)name) == 0) {
            return i;
        }
    }
    return -1;
}

int fn_8261C880(Item_8261C880 *self, Desc_8261C880 *desc)
{
    PropTable_8261C880 **table;
    const char *setName;
    int listenerValue;

    self->team = desc->team;
    self->slot = desc->slot;
    self->kind = desc->kind;
    self->state = 0;
    self->speed = desc->speed;
    self->rangeMin = desc->rangeMin;
    self->rangeMax = desc->rangeMax;
    self->rangeScale = desc->rangeScale;
    self->offset[0] = desc->offset[0];
    self->offset[1] = desc->offset[1];
    self->offset[2] = desc->offset[2];
    self->scale = desc->scale;
    self->blend = 1.0f;
    self->usesProps = desc->usesProps;
    self->mirrored = desc->mirrored;
    self->size = self->defaultSize;
    self->propState = 0;
    self->blendState = 0;
    self->visible = desc->visible;
    self->weight = desc->weight;
    self->flagA = desc->flagA;
    self->flagB = desc->flagB;
    self->flagC = desc->flagC;
    self->shadowed = desc->shadowed;
    self->paramA = desc->paramA;
    self->paramB = desc->paramB;
    listenerValue = desc->listenerValue;
    if (listenerValue != 0) {
        if (self->listener != 0) {
            self->listener->value = listenerValue;
        }
        self->listenerValue = listenerValue;
    }
    table = &desc->props->table;
    self->propSet = -1;
    self->propIndex = -1;
    if (self->usesProps != 0) {
        setName = desc->setName;
        if (strlen(setName) == 0) {
            setName = "default_props";
        }
        self->propSet = fn_825C2BB0(table, setName);
        self->propIndex = FindProp(*table, desc->propName);
        self->propScale = desc->propScale;
        self->propDirty = 0;
        self->layer = desc->layer;
        self->layerDefault = desc->layer;
        self->layerState = 0;
        self->modeA = desc->modeA;
        self->valueA = desc->valueA;
        self->modeB = desc->modeB;
        self->valueB = desc->valueB;
        self->modeC = desc->modeC;
        self->valueC = desc->valueC;
        self->valueD = desc->valueD;
    }
    self->style = desc->style;
    self->options[0] = desc->options[0];
    self->options[1] = desc->options[1];
    self->options[2] = desc->options[2];
    self->options[3] = desc->options[3];
    self->options[4] = desc->options[4];
    self->extra = desc->extra;
    self->delay = Random(&lbl_83265A28) * 10.0f + 5.0f;
    if (desc->autoCount) {
        self->autoCount++;
    }
    if (desc->autoFlag) {
        self->autoFlag = 1;
    }
    return 1;
}
