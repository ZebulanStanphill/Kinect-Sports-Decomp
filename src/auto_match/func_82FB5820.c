typedef struct IObj_82FB5820 IObj_82FB5820;

typedef struct IObjVtbl_82FB5820 {
    void *fn0;
    void *fn4;
    void *fn8;
    void *fnc;
    void *fn10;
    void *fn14;
    void *fn18;
    void *fn1c;
    void *(*fn20)(IObj_82FB5820 *self);
} IObjVtbl_82FB5820;

typedef struct IRel_82FB5820 IRel_82FB5820;

typedef struct IRelVtbl_82FB5820 {
    void *fn0;
    void (*Release)(IRel_82FB5820 *self, int flag);
} IRelVtbl_82FB5820;

struct IRel_82FB5820 {
    IRelVtbl_82FB5820 *vtbl;
};

struct IObj_82FB5820 {
    IObjVtbl_82FB5820 *vtbl;
    IRel_82FB5820 rel;
};

typedef struct Node_82FB5820 Node_82FB5820;
typedef struct Stream_82FB5820 Stream_82FB5820;
typedef struct Self_82FB5820 Self_82FB5820;

typedef struct NodeVtbl_82FB5820 {
    void *fn0;
    void *fn4;
    void *fn8;
    Node_82FB5820 *(*next)(Node_82FB5820 *self, Self_82FB5820 *mgr, Stream_82FB5820 *stream, int *delta);
} NodeVtbl_82FB5820;

struct Node_82FB5820 {
    NodeVtbl_82FB5820 *vtbl;
    unsigned char pad4[0x2e];
    unsigned short flag15 : 1; /* +0x32 bit 15 */
    unsigned short flagsRest : 15;
};

typedef struct StreamHead_82FB5820 {
    int pad0;
    Node_82FB5820 *node; /* +0x4 */
} StreamHead_82FB5820;

struct Stream_82FB5820 {
    StreamHead_82FB5820 *head;
    Node_82FB5820 *node;
};

typedef struct Sub_82FB5820 {
    int id;             /* +0x0 */
    unsigned int d0[3]; /* +0x4..+0x10 */
    unsigned int d1[3]; /* +0x10..+0x1c */
    unsigned int flags; /* +0x1c */
} Sub_82FB5820;

typedef struct PktData_82FB5820 {
    unsigned int w[6];
} PktData_82FB5820;

typedef struct Packet_82FB5820 {
    unsigned int pad0[2];  /* +0x0 */
    unsigned int hdr[4];   /* +0x8 */
    PktData_82FB5820 data; /* +0x18 */
    Sub_82FB5820 *sub;     /* +0x30 */
} Packet_82FB5820;

typedef struct EntryObj_82FB5820 EntryObj_82FB5820;

typedef struct EntryObjVtbl_82FB5820 {
    void *fn[6];
    StreamHead_82FB5820 *(*getHead)(EntryObj_82FB5820 *self); /* +0x18 */
} EntryObjVtbl_82FB5820;

struct EntryObj_82FB5820 {
    EntryObjVtbl_82FB5820 *vtbl;
};

typedef struct Entry_82FB5820 {
    unsigned char pad0[0x1c];
    EntryObj_82FB5820 *obj; /* +0x1c */
    unsigned char pad20[0x28];
    int offset; /* +0x48 */
} Entry_82FB5820;

typedef struct Vec_82FB5820 {
    Entry_82FB5820 **begin;
    Entry_82FB5820 **end;
    Entry_82FB5820 **cap;
} Vec_82FB5820;

typedef struct Info_82FB5820 {
    int id;             /* +0x0 */
    int offset;         /* +0x4 */
    int length;         /* +0x8 */
    unsigned char flag; /* +0xc */
    unsigned char pad[3];
} Info_82FB5820;

struct Self_82FB5820 {
    unsigned char pad0[0x38];
    void *unk38; /* +0x38 */
    unsigned char pad3c[0x18];
    int list54; /* +0x54 */
};

extern unsigned int lbl_831BC768;

extern void *_blkmov(void *dst, const void *src, unsigned int size);
extern void fn_82FA5190(unsigned int pool, void *ptr);
extern int fn_82FA9410(Node_82FB5820 *node, int pos);
extern void fn_82FA9648(Stream_82FB5820 *out, void *unk38, void *obj);
extern int fn_82FABE28(IObj_82FB5820 *obj, void *data, int a2, int *lenOut);
extern int fn_82FAE168(void *track);
extern int fn_82FB4580(Self_82FB5820 *self, Packet_82FB5820 *pkt, Stream_82FB5820 *stream, IObj_82FB5820 *obj,
                       Info_82FB5820 *info);
extern Packet_82FB5820 *fn_82FB4740(Self_82FB5820 *self, Stream_82FB5820 *stream, IObj_82FB5820 **objPtr,
                                    int *out, int *unk84);
extern void fn_82FB4A48(Entry_82FB5820 *entry, void *frame, int last);
extern unsigned char fn_82FB4BA8(Self_82FB5820 *self, int key);
extern IObj_82FB5820 *fn_82FB4D78(Self_82FB5820 *self, int id, void *buf);
extern unsigned char fn_82FB4E60(Self_82FB5820 *self, Stream_82FB5820 *stream, int *offset,
                                 Vec_82FB5820 *vec);
extern void *fn_82FB56D8(Self_82FB5820 *self, Packet_82FB5820 *pkt, Stream_82FB5820 *stream,
                         IObj_82FB5820 *obj, Info_82FB5820 *info);
extern Entry_82FB5820 **fn_82FB6240(int *list54);

void fn_82FB5820(Self_82FB5820 *self, int key, int *out, IObj_82FB5820 **objPtr)
{
    Stream_82FB5820 stream;
    Info_82FB5820 info;
    Entry_82FB5820 **vecBegin;
    Entry_82FB5820 **vecEnd;
    void *frame;
    unsigned char hasVec;
    unsigned char failed;
    int unk84;
    int n;

    fn_82FA9648(&stream, self->unk38, self);
    if (stream.node == 0) {
        (*objPtr)->rel.vtbl->Release(&(*objPtr)->rel, 0);
        *objPtr = 0;
        return;
    }

    info.flag = 0;
    info.offset = 0;
    frame = 0;
    {
        Vec_82FB5820 vec;
        vec.begin = 0;
        vec.end = 0;
        vec.cap = 0;
        hasVec = fn_82FB4E60(self, &stream, &info.offset, &vec);
        vecBegin = vec.begin;
        vecEnd = vec.end;
    }

    if (vecEnd != vecBegin && fn_82FB4BA8(self, key) == 0) {
        (*objPtr)->rel.vtbl->Release(&(*objPtr)->rel, 0);
        *objPtr = 0;
    } else {
        failed = 0;
        unk84 = 0;
        for (;;) {
            Packet_82FB5820 *pkt;
            int res;

            if (stream.node->flag15 != 0) {
                failed = 1;
                break;
            }
            pkt = fn_82FB4740(self, &stream, objPtr, out, &unk84);
            if (*objPtr == 0) {
                failed = 1;
                break;
            }
            if (fn_82FABE28(*objPtr, &pkt->data, 0, &info.length) != 1) {
                failed = 1;
                break;
            }

            if (pkt->sub != 0) {
                unsigned char subBuf[16];
                IObj_82FB5820 *subObj = fn_82FB4D78(self, pkt->sub->id, subBuf);
                if (subObj != 0) {
                    Packet_82FB5820 pkt1;
                    int subLen;
                    int pad;
                    int origLen;
                    Sub_82FB5820 *sub = pkt->sub;
                    unsigned short h;

                    pkt1.hdr[0] = pkt->hdr[0];
                    pkt1.hdr[1] = pkt->hdr[1];
                    pkt1.hdr[2] = pkt->hdr[2];
                    pkt1.hdr[3] = pkt->hdr[3];
                    pkt1.data.w[0] = sub->d0[0];
                    pkt1.data.w[1] = sub->d0[1];
                    pkt1.data.w[2] = sub->d0[2];
                    pkt1.data.w[3] = 0;
                    pkt1.sub = 0;
                    h = *(unsigned short *)((unsigned char *)&pkt1.data.w[5]) & 0x1fff;
                    *(unsigned short *)((unsigned char *)&pkt1.data.w[5]) = h;
                    h = (h & 0xefff) | (((sub->flags >> 31) << 12) & 0x1000);
                    *(unsigned short *)((unsigned char *)&pkt1.data.w[5]) = h;

                    if (fn_82FABE28(subObj, &pkt1.data, 0, &subLen) != 1) {
                        failed = 1;
                        break;
                    }
                    pad = fn_82FAE168(subObj->vtbl->fn20(subObj));
                    origLen = info.length;
                    info.length -= pad;
                    if (info.length < subLen) {
                        info.length = subLen;
                    }
                    res = fn_82FB4580(self, &pkt1, &stream, subObj, &info);
                    if (res == 1) {
                        Packet_82FB5820 pkt2;
                        Stream_82FB5820 stream2;
                        Info_82FB5820 info2;
                        unsigned short h2;
                        unsigned int w3;
                        Sub_82FB5820 *sub2 = pkt->sub;

                        pkt2.hdr[0] = sub2->d1[0];
                        pkt2.hdr[1] = sub2->d1[1];
                        pkt2.hdr[2] = sub2->d1[2];
                        w3 = (pkt2.hdr[3] & 0x07ffffffu) | 0x38000000u;
                        pkt2.hdr[3] = w3;
                        w3 = (w3 & 0xfbffffffu) | (((sub2->flags << 28) | (sub2->flags >> 4)) & 0x04000000u);
                        pkt2.hdr[3] = w3;
                        pkt2.data = pkt->data;
                        h2 = *(unsigned short *)((unsigned char *)&pkt2.data.w[5]);
                        if ((h2 & 0xe000) == 0x2000) {
                            *(unsigned short *)((unsigned char *)&pkt2.data.w[5]) = h2 & 0x1fff;
                        }
                        fn_82FA9648(&stream2, self->unk38, subObj);
                        info2.length = origLen;
                        info2.flag = 1;
                        info2.offset = fn_82FA9410(stream.node, info.id + info.offset);
                        res = fn_82FB4580(self, &pkt2, &stream2, *objPtr, &info2);
                        if (res == 1) {
                            info.length = subLen;
                            frame = fn_82FB56D8(self, &pkt1, &stream, subObj, &info);
                            if (frame == 0) {
                                failed = 1;
                            }
                            if (!failed) {
                                if (fn_82FB56D8(self, &pkt2, &stream2, *objPtr, &info2) == 0) {
                                    failed = 1;
                                }
                            }
                            break;
                        }
                    }
                    subObj->rel.vtbl->Release(&subObj->rel, 0);
                    if (res == 1) {
                        break;
                    }
                    goto retry;
                }
            }

            res = fn_82FB4580(self, pkt, &stream, *objPtr, &info);
            if (res == 1) {
                frame = fn_82FB56D8(self, pkt, &stream, *objPtr, &info);
                if (frame == 0) {
                    failed = 1;
                }
                break;
            }

        retry:
            if (hasVec != 0) {
                Entry_82FB5820 *e = *vecBegin;
                Entry_82FB5820 **slot;
                hasVec = 0;
                slot = fn_82FB6240(&self->list54);
                if (slot == 0) {
                    failed = 1;
                    break;
                }
                *slot = e;
                if (e == 0) {
                    failed = 1;
                    break;
                }
                if (vecBegin < vecEnd - 1) {
                    _blkmov(vecBegin, vecBegin + 1, (unsigned int)((char *)vecEnd - (char *)(vecBegin + 1)));
                }
                vecEnd--;
                stream.head = e->obj->vtbl->getHead(e->obj);
                if (stream.head != 0) {
                    stream.node = stream.head->node;
                } else {
                    stream.node = 0;
                }
                info.offset = e->offset;
            } else {
                int delta;
                stream.node = stream.node->vtbl->next(stream.node, self, &stream, &delta);
                if (stream.node == 0) {
                    failed = 1;
                    break;
                }
                info.offset += delta;
            }
            if (res == 1) {
                break;
            }
        }

        if (failed != 0 && *objPtr != 0) {
            (*objPtr)->rel.vtbl->Release(&(*objPtr)->rel, 0);
            *objPtr = 0;
        }
    }

    n = (int)(vecEnd - vecBegin) - 1;
    while (n > 0) {
        fn_82FB4A48(vecBegin[n], 0, 0);
        n--;
    }
    if (n == 0) {
        fn_82FB4A48(vecBegin[0], frame, 1);
    }
    if (vecBegin != 0) {
        fn_82FA5190(lbl_831BC768, vecBegin);
    }
}
