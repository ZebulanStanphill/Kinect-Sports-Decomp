/* Runs the instruction lowering passes of the shader compiler: each pass walks every instruction
   group, makes it the current one and hands the kinds it handles to their rewrite routine. */
typedef struct Group_829A68C8 {
    unsigned int packed; /* 0x00 */
    unsigned int total;  /* 0x04 */
    unsigned int *list;  /* 0x08 */
    unsigned int count;  /* 0x0c */
} Group_829A68C8;

typedef struct Shader_829A68C8 {
    char pad00[0xc];
    unsigned int groupCount; /* 0x0c */
    char pad10[8];
    Group_829A68C8 **groups; /* 0x18 */
    char pad1c[0x54];
    unsigned int flags; /* 0x70 */
    char pad74[0x56];
    unsigned short version; /* 0xca */
    unsigned int options;   /* 0xcc */
    char padd0[0x30];
    unsigned int current;  /* 0x100 */
    Group_829A68C8 *group; /* 0x104 */
} Shader_829A68C8;

extern void fn_8294B7A8(Shader_829A68C8 *shader);
extern int fn_8294B970(Shader_829A68C8 *shader);
extern int fn_8294BDC8(Shader_829A68C8 *shader);
extern int fn_8294C648(Shader_829A68C8 *shader);
extern int fn_8294D3A8(Shader_829A68C8 *shader);
extern int fn_8294D7B0(Shader_829A68C8 *shader);
extern int fn_8294DE58(Shader_829A68C8 *shader);
extern int fn_8294DF88(Shader_829A68C8 *shader);
extern int fn_8294E128(Shader_829A68C8 *shader);
extern int fn_8294E2C8(Shader_829A68C8 *shader);
extern int fn_8294E558(Shader_829A68C8 *shader);
extern int fn_8294F070(Shader_829A68C8 *shader);
extern int fn_8294FA78(Shader_829A68C8 *shader);
extern int fn_8294FC18(Shader_829A68C8 *shader);
extern int fn_8294FDB8(Shader_829A68C8 *shader);
extern int fn_82950048(Shader_829A68C8 *shader);
extern int fn_829501E8(Shader_829A68C8 *shader);
extern int fn_82950C78(Shader_829A68C8 *shader);
extern int fn_82951540(Shader_829A68C8 *shader, int saturate);
extern int fn_82957130(Shader_829A68C8 *shader, int expand);
extern int fn_82957790(Shader_829A68C8 *shader);
extern int fn_829597C8(Shader_829A68C8 *shader, int expand);
extern int fn_8296E438(Shader_829A68C8 *shader);
extern int fn_8296EB38(Shader_829A68C8 *shader);
extern int fn_82969030(Shader_829A68C8 *shader);
extern int fn_82971580(Shader_829A68C8 *shader);

#define GROUP_KIND(group) ((group)->packed & 0xfff00000)

int fn_829A68C8(Shader_829A68C8 *shader)
{
    Shader_829A68C8 *self = shader;
    unsigned int index;
    int hr;
    Group_829A68C8 *group;

    {
        unsigned int i;

        for (i = 0; i < self->groupCount; i++) {
            self->current = i;
            group = self->groups[i];
            self->group = group;
            switch (GROUP_KIND(group)) {
            case 0x10400000:
                if (self->flags & 0x20000)
                    group->packed = (group->count & 0x000fffff) | 0x71000000;
                hr = 0;
                break;
            case 0x11400000:
                hr = fn_8294E558(self);
                break;
            default:
                continue;
            }
            if (hr < 0)
                return hr;
        }
    }

    if ((self->options & 0x4) == 0) {
        {
            unsigned int i;

            for (i = 0; i < self->groupCount; i++) {
                self->current = i;
                self->group = self->groups[i];
                switch (GROUP_KIND(self->group)) {
                case 0x10100000:
                    hr = fn_829597C8(self, 1);
                    break;
                case 0x10500000:
                    if (self->version >= 0x200)
                        hr = fn_8294C648(self);
                    else
                        hr = 1;
                    break;
                case 0x10f00000:
                    hr = fn_8294D7B0(self);
                    break;
                case 0x11400000:
                    hr = fn_8294E558(self);
                    break;
                case 0x20100000:
                    if (self->version >= 0x200)
                        hr = fn_82950C78(self);
                    else
                        hr = 1;
                    break;
                case 0x20400000:
                    hr = fn_82957130(self, 1);
                    break;
                case 0x20500000:
                    hr = fn_82950048(self);
                    break;
                default:
                    continue;
                }
                if (hr < 0)
                    return hr;
            }
        }
        hr = fn_8296E438(self);
        if (hr < 0)
            return hr;
        fn_8294B7A8(self);

        {
            unsigned int i;

            for (i = 0; i < self->groupCount; i++) {
                self->current = i;
                self->group = self->groups[i];
                switch (GROUP_KIND(self->group)) {
                case 0x20500000:
                    if (self->version >= 0x200)
                        hr = fn_829501E8(self);
                    else
                        hr = 1;
                    break;
                case 0x70300000:
                    if (self->version >= 0x200)
                        hr = fn_82951540(self, 1);
                    else
                        hr = 1;
                    break;
                case 0x73500000:
                case 0x73600000:
                    hr = fn_8294DF88(self);
                    if (hr < 0)
                        return hr;
                    hr = fn_8294E128(self);
                    break;
                case 0x74600000:
                case 0x74700000:
                    hr = fn_8294FA78(self);
                    if (hr < 0)
                        return hr;
                    hr = fn_8294FC18(self);
                    break;
                default:
                    continue;
                }
                if (hr < 0)
                    return hr;
            }
        }

        {
            unsigned int i;

            for (i = 0; i < self->groupCount; i++) {
                self->current = i;
                self->group = self->groups[i];
                switch (GROUP_KIND(self->group)) {
                case 0x73500000:
                case 0x73600000:
                case 0x73700000:
                case 0x73800000:
                    hr = fn_8294E2C8(self);
                    break;
                case 0x74400000:
                case 0x74500000:
                case 0x74600000:
                case 0x74700000:
                    hr = fn_8294FDB8(self);
                    break;
                default:
                    continue;
                }
                if (hr < 0)
                    return hr;
            }
        }

        {
            unsigned int i;

            for (i = 0; i < self->groupCount; i++) {
                self->current = i;
                self->group = self->groups[i];
                if (GROUP_KIND(self->group) == 0x73700000) {
                    hr = fn_8294DE58(self);
                    if (hr < 0)
                        return hr;
                }
            }
        }
    }
    fn_8294B7A8(self);

    {
        unsigned int i;

        for (i = 0; i < self->groupCount; i++) {
            self->current = i;
            self->group = self->groups[i];
            switch (GROUP_KIND(self->group)) {
            case 0x74600000:
            case 0x74700000:
                hr = fn_8294FA78(self);
                if (hr < 0)
                    return hr;
                hr = fn_8294FC18(self);
                if (hr < 0)
                    return hr;
                break;
            }
        }
    }

    {
        unsigned int i;

        for (i = 0; i < self->groupCount; i++) {
            self->current = i;
            self->group = self->groups[i];
            switch (GROUP_KIND(self->group)) {
            case 0x74400000:
            case 0x74500000:
            case 0x74600000:
            case 0x74700000:
                fn_8294FDB8(self);
                break;
            }
        }
    }

    {
        unsigned int i;

        for (i = 0; i < self->groupCount; i++) {
            self->current = i;
            self->group = self->groups[i];
            if (GROUP_KIND(self->group) == 0x20900000) {
                hr = fn_8294F070(self);
                if (hr < 0)
                    return hr;
            }
        }
    }

    {
        unsigned int i;

        for (i = 0; i < self->groupCount; i++) {
            self->current = i;
            self->group = self->groups[i];
            if (GROUP_KIND(self->group) == 0x11400000) {
                hr = fn_8294B970(self);
                if (hr < 0)
                    return hr;
            }
        }
    }

    for (index = 0; index < self->groupCount; index++) {
        self->current = index;
        self->group = self->groups[index];
        if (GROUP_KIND(self->group) == 0x70300000) {
            if (self->version >= 0x200)
                hr = fn_82951540(self, 0);
            else
                hr = 1;
            if (hr < 0)
                return hr;
        }
    }
    fn_8294B7A8(self);

    for (index = 0; index < self->groupCount; index++) {
        self->current = index;
        self->group = self->groups[index];
        switch (GROUP_KIND(self->group)) {
        case 0x10300000:
        case 0x10500000:
        case 0x10600000:
        case 0x10700000:
        case 0x50000000:
            hr = fn_8294D3A8(self);
            break;
        case 0x70300000:
            if (self->version >= 0x200)
                hr = fn_82957790(self);
            else
                hr = 1;
            break;
        default:
            continue;
        }
        if (hr < 0)
            return hr;
    }
    fn_8294B7A8(self);

    for (index = 0; index < self->groupCount; index++) {
        self->current = index;
        self->group = self->groups[index];
        if (GROUP_KIND(self->group) == 0x50300000) {
            hr = fn_8294BDC8(self);
            if (hr < 0)
                return hr;
        }
    }

    hr = fn_8296E438(self);
    if (hr < 0)
        return hr;
    hr = fn_8296EB38(self);
    if (hr < 0)
        return hr;
    hr = fn_82969030(self);
    if (hr < 0)
        return hr;
    hr = fn_82971580(self);
    if (hr < 0)
        return hr;
    fn_8294B7A8(self);
    return 0;
}
