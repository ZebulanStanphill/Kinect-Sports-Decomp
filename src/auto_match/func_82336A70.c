typedef struct Grid_823369B0 Grid_823369B0;
typedef struct Config_823369B0 Config_823369B0;

typedef struct Object_82336A70 {
    const void *vtable;
    unsigned char pad04[0x19c];
    Grid_823369B0 *grid; /* 0x1a0 */
} Object_82336A70;

extern void fn_822B54F8(Object_82336A70 *self, Config_823369B0 *config);
extern int fn_822B6788(Object_82336A70 *self);
extern Grid_823369B0 *fn_823369B0(Grid_823369B0 *self, int unused, Config_823369B0 *config);
extern int fn_82526C70(char *buf, int size, const char *fmt, ...);
extern void *fn_8265C9E0(unsigned int size);
extern const char lbl_821B0C78[];
extern unsigned int lbl_83265A28;

Object_82336A70 *fn_82336A70(Object_82336A70 *self, Config_823369B0 *config)
{
    Grid_823369B0 *storage;

    union {
        unsigned int bits;
        float value;
    } random;

    int variant;
    int gender;

    fn_822B54F8(self, config);
    self->vtable = lbl_821B0C78;
    storage = fn_8265C9E0(0x1a0);
    self->grid = storage ? fn_823369B0(storage, (int)self, config) : 0;
    lbl_83265A28 = lbl_83265A28 * 0x19660d + 0x3c6ef35f;
    random.bits = (lbl_83265A28 & 0x7fffff) | 0x3f800000;
    variant = (int)((random.value - 1.0f) * 3.0f + 1.0f);
    gender = fn_822B6788(self);
    if (gender == 0) {
        fn_82526C70((char *)self->grid + 0x60, 0x20, "_male0%d", variant);
    } else {
        fn_82526C70((char *)self->grid + 0x60, 0x20, "_female0%d", variant);
    }
    return self;
}
