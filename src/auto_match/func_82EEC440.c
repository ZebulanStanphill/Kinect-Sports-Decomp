typedef struct Item_82EEC440 Item_82EEC440;

typedef struct ItemVtbl_82EEC440 {
    void *pad00[2];
    void (*release)(Item_82EEC440 *);
} ItemVtbl_82EEC440;

struct Item_82EEC440 {
    ItemVtbl_82EEC440 *vtbl;
};

typedef struct Self_82EEC440 {
    char pad00[0x20];
    int slots[4]; /* 0x20 */
} Self_82EEC440;

typedef struct Prop_82EEC440 {
    char pad00[0x04];
    unsigned short index; /* 0x04 */
    char pad06[0x0e];
    unsigned short flags; /* 0x14 */
    char pad16[0x02];
    const unsigned short *name; /* 0x18 */
    char pad1c[0x20];
    unsigned int type;   /* 0x3c */
    unsigned short lang; /* 0x40 */
    char pad42[0x02];
    unsigned int dataLen; /* 0x44 */
    void *dataPtr;        /* 0x48 */
    char pad4c[0x08];
    unsigned int rejected; /* 0x54 */
    unsigned int removed;  /* 0x58 */
} Prop_82EEC440;

extern Item_82EEC440 *fn_82EEBAA0(char *base);
extern Item_82EEC440 *fn_82EEBAF0(char *base);
extern int fn_823AAD90(Item_82EEC440 *item);
extern const void *fn_82F3E930(Item_82EEC440 *item);
extern int fn_82F3E928(Item_82EEC440 *item);
extern const unsigned short *fn_82BF8B08(Item_82EEC440 *item);
extern const unsigned short *fn_823AAD80(Item_82EEC440 *item);
extern int fn_82F3E938(Item_82EEC440 *item, unsigned int val);
extern int fn_82F3EF98(Item_82EEC440 *item, unsigned int len, void *data);
extern int fn_82F3F038(Item_82EEC440 *item, void *val);
extern int fn_82F3F130(Item_82EEC440 *item, void *val);
extern int fn_82F41BD0(Prop_82EEC440 *prop, const unsigned short *name);
extern int fn_82F41820(Prop_82EEC440 *prop, int val);
extern int fn_82F41770(Prop_82EEC440 *prop, const void *val);
extern int fn_82F417A0(Prop_82EEC440 *prop, const unsigned short *val);
extern int fn_82F6ADA8(const unsigned short *a, const unsigned short *b);

int fn_82EEC440(Self_82EEC440 *self, unsigned int flags, Prop_82EEC440 *prop)
{
    int hr = 0;
    Item_82EEC440 *item = 0;

    if (flags & 0x100) {
        int idx;
        self->slots[0] = -1;
        self->slots[1] = -1;
        self->slots[2] = -1;
        self->slots[3] = -1;
        item = fn_82EEBAA0((char *)self - 4);
        if (item == 0) {
            return 0;
        }
        idx = 0;
        if (fn_823AAD90(item) != 0) {
            self->slots[0] = 0;
            idx = 1;
        }
        if (fn_82F3E930(item) != 0) {
            self->slots[idx++] = 1;
        }
        if (fn_82BF8B08(item) != 0) {
            self->slots[idx++] = 2;
        }
        if (fn_823AAD80(item) != 0) {
            self->slots[idx] = 3;
        }
        goto cleanup;
    }

    if (prop->flags == 0 && prop->index < 4) {
        if (flags & 0xa00) {
            item = fn_82EEBAA0((char *)self - 4);
            if (item == 0) {
                return 1;
            }
            if (self->slots[prop->index] == -1) {
                goto ret_s_false;
            }
        }

        if (flags & 0x200) {
            const unsigned short *propName;
            switch ((unsigned int)self->slots[prop->index]) {
            case 0:
                propName = L"BannerImageType";
                break;
            case 1:
                propName = L"BannerImageData";
                break;
            case 2:
                propName = L"BannerImageURL";
                break;
            case 3:
                propName = L"CopyrightURL";
                break;
            default:
                hr = (int)0x80004005;
                goto cleanup;
            }
            hr = fn_82F41BD0(prop, propName);
            if (hr < 0) {
                goto cleanup;
            }
            switch ((unsigned int)self->slots[prop->index]) {
            case 0:
                prop->type = 0;
                break;
            case 1:
                prop->type = 2;
                break;
            case 2:
            case 3:
                prop->type = 1;
                break;
            default:
                hr = (int)0x80004005;
                break;
            }
            prop->lang = 0;
            if (flags & 1) {
                switch ((unsigned int)self->slots[prop->index]) {
                case 0:
                    hr = fn_82F41820(prop, fn_823AAD90(item));
                    break;
                case 1: {
                    const void *data = fn_82F3E930(item);
                    if (fn_82F3E928(item) == 0) {
                        data = L"";
                    }
                    hr = fn_82F41770(prop, data);
                    break;
                }
                case 2:
                    hr = fn_82F417A0(prop, fn_82BF8B08(item));
                    break;
                case 3:
                    hr = fn_82F417A0(prop, fn_823AAD80(item));
                    break;
                default:
                    hr = (int)0x80004005;
                    break;
                }
            }
            goto cleanup;
        }

        if (flags & 0x400) {
            if (prop->lang == 0 && prop->type != 6 && prop->rejected == 0 &&
                ((fn_82F6ADA8(L"BannerImageType", prop->name) == 0 && prop->type == 0) ||
                 (fn_82F6ADA8(L"BannerImageData", prop->name) == 0 && prop->type == 2) ||
                 (fn_82F6ADA8(L"BannerImageURL", prop->name) == 0 && prop->type == 1) ||
                 (fn_82F6ADA8(L"CopyrightURL", prop->name) == 0 && prop->type == 1))) {
                int slotVal = -1;
                unsigned short i;
                if (item != 0) {
                    item->vtbl->release(item);
                }
                item = fn_82EEBAF0((char *)self - 4);
                if (item == 0) {
                    return 1;
                }
                if (fn_82F6ADA8(L"BannerImageType", prop->name) == 0) {
                    if (fn_823AAD90(item) != 0) {
                        prop->rejected = 1;
                        goto ret_s_false;
                    }
                    hr = fn_82F3E938(item, *(unsigned int *)prop->dataPtr);
                    slotVal = 0;
                    if (hr < 0) {
                        goto cleanup;
                    }
                } else if (fn_82F6ADA8(L"BannerImageData", prop->name) == 0) {
                    if (fn_82F3E930(item) != 0) {
                        prop->rejected = 1;
                        goto ret_s_false;
                    }
                    hr = fn_82F3EF98(item, prop->dataLen, prop->dataPtr);
                    slotVal = 1;
                    if (hr < 0) {
                        goto cleanup;
                    }
                } else if (fn_82F6ADA8(L"BannerImageURL", prop->name) == 0) {
                    if (fn_82BF8B08(item) != 0) {
                        prop->rejected = 1;
                        goto ret_s_false;
                    }
                    hr = fn_82F3F038(item, prop->dataPtr);
                    slotVal = 2;
                    if (hr < 0) {
                        goto cleanup;
                    }
                } else if (fn_82F6ADA8(L"CopyrightURL", prop->name) == 0) {
                    if (fn_823AAD80(item) != 0) {
                        prop->rejected = 1;
                        goto ret_s_false;
                    }
                    hr = fn_82F3F130(item, prop->dataPtr);
                    slotVal = 3;
                    if (hr < 0) {
                        goto cleanup;
                    }
                }
                for (i = 0; i < 4; i++) {
                    if (self->slots[i] == -1) {
                        break;
                    }
                }
                if (i < 4) {
                    self->slots[i] = slotVal;
                    prop->index = i;
                } else {
                    hr = (int)0x8000ffff;
                }
                goto cleanup;
            }
        } else if (flags & 0x800) {
            switch ((unsigned int)self->slots[prop->index]) {
            case 0:
                hr = fn_82F3E938(item, 0);
                break;
            case 1:
                hr = fn_82F3EF98(item, 0, 0);
                break;
            case 2:
                hr = fn_82F3F038(item, 0);
                break;
            case 3:
                hr = fn_82F3F130(item, 0);
                break;
            default:
                hr = (int)0x80004005;
                goto cleanup;
            }
            if (hr >= 0) {
                unsigned short i;
                for (i = prop->index; i < 4; i++) {
                    if (i + 1 < 4) {
                        self->slots[i] = self->slots[i + 1];
                    } else {
                        self->slots[i] = -1;
                    }
                }
                prop->removed = 1;
            }
            goto cleanup;
        } else {
            goto cleanup;
        }
    }

ret_s_false:
    hr = 1;
cleanup:
    if (item != 0) {
        item->vtbl->release(item);
    }
    return hr;
}
