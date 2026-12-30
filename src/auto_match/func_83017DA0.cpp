struct Key_83017DA0 {
    unsigned int a;
    unsigned int b;
};

struct CurveEntry_83017DA0 {
    unsigned int f0;
    unsigned int rtpcId;
    char curve[0xc];
};

struct SubObj_83017DA0 {
    virtual void v00();
    virtual void SetParam(short paramId, void *val, unsigned int size);
    virtual void v02();
    virtual void v03();
    virtual void v04();
    virtual void v05();
    virtual void v06();
    virtual void v07();
    virtual void v08();
    virtual void v09();
    virtual void v0a();
    virtual void v0b();
    virtual void v0c();
    virtual void v0d();
    virtual void v0e();
    virtual void v0f();
    virtual void v10();
    virtual void v11();
    virtual void v12();
    virtual void v13();
    virtual void v14();
    virtual void v15();
    virtual void v16();
    virtual void v17();
    virtual void v18();
    virtual void v19();
    virtual void v1a();
    virtual void v1b();
    virtual void v1c();
    virtual void v1d();
    virtual void v1e();
    virtual void v1f();
    virtual void v20();
    virtual void v21();
    virtual void v22();
    virtual void v23();
    virtual void v24();
    virtual void v25();
    virtual void v26();
    virtual void v27();
    virtual void v28();
    virtual void v29();
    virtual void v2a();
    virtual void v2b();
    virtual void v2c();
    virtual void v2d();
    virtual void v2e();
    virtual void v2f();
    virtual void v30();
    virtual void v31();
    virtual void v32();
    virtual void v33();
    virtual void v34();
    virtual void v35();
    virtual void v36();
    virtual void v37();
    virtual void v38();
    virtual void v39();
    virtual void v3a();
    virtual void v3b();
    virtual void SetRTPC(void *entry, int paramId, unsigned int rtpcId, float val, unsigned int gameObj,
                         void *exceptList);

    char pad4[0x14];
    unsigned short activeCount;
};

struct RtpcEntry_83017DA0 {
    SubObj_83017DA0 *target;
    int paramId;
    unsigned int gameObj;
    int kind;
    CurveEntry_83017DA0 *curvesBegin;
    CurveEntry_83017DA0 *curvesEnd;
};

struct RtpcNode_83017DA0 {
    RtpcNode_83017DA0 *next;
    RtpcEntry_83017DA0 entry;
};

struct SwitchTarget_83017DA0 {
    virtual void v00();
    virtual void SetSwitch(unsigned int sw, unsigned int gameObj);
};

struct SwitchTargetNode_83017DA0 {
    SwitchTargetNode_83017DA0 *next;
    SwitchTarget_83017DA0 *target;
};

struct RtpcSwitchItem_83017DA0 {
    unsigned int f0;
    unsigned int rtpcId;
    char curve[0xc];
    SwitchTargetNode_83017DA0 *targets;
};

struct RtpcSwitchNode_83017DA0 {
    RtpcSwitchNode_83017DA0 *next;
    RtpcSwitchItem_83017DA0 item;
};

struct LayerNode_83017DA0 {
    LayerNode_83017DA0 *next;
    unsigned int rtpcId;
    void *layer;
};

struct ExceptList_83017DA0 {
    void *begin;
    void *end;
    unsigned int cap;
};

struct Mgr_83017DA0 {
    int f0;
    char table[0x69c];
    RtpcNode_83017DA0 *entries;
    char pad6a4[0x3c];
    RtpcSwitchNode_83017DA0 *switches;
    char pad6e4[0x1c];
    LayerNode_83017DA0 *layers;
};

extern "C" {
extern unsigned int lbl_831BC768;
extern void fn_82FA5190(unsigned int pool, void *ptr);
extern void fn_82FEF5A0(SubObj_83017DA0 *target, short paramId, void *val, unsigned int size);
extern float fn_83015B10(void *curve, float val);
extern int *fn_83016E90(void *table, Key_83017DA0 key, unsigned int bucket);
extern void fn_830174A0(Mgr_83017DA0 *self, unsigned int rtpcId, ExceptList_83017DA0 *list);
extern unsigned int fn_830193C8(void *curve, float val);
extern unsigned char fn_830350E0(SubObj_83017DA0 *target);
extern void fn_83035568(void *layer, unsigned int gameObj, float val);
extern void fn_83035750(SubObj_83017DA0 *target, RtpcEntry_83017DA0 *entry, int paramId, unsigned int rtpcId,
                        float val, unsigned int gameObj, ExceptList_83017DA0 *exceptList);
}

extern "C" void fn_83017DA0(Mgr_83017DA0 *self, unsigned int rtpcId, const float *prevVal, float value,
                            unsigned int gameObj)
{
    ExceptList_83017DA0 exceptList;
    RtpcNode_83017DA0 *node = self->entries;
    exceptList.begin = 0;

    exceptList.end = 0;
    exceptList.cap = 0;
    bool hasExcept = false;

    while (node != 0) {
        RtpcEntry_83017DA0 *e = &node->entry;
        CurveEntry_83017DA0 *c = e->curvesBegin;
        CurveEntry_83017DA0 *end = e->curvesEnd;
        bool found = false;

        for (CurveEntry_83017DA0 *it = c; it != end; ++it) {
            if (it->rtpcId == rtpcId) {
                found = true;
                break;
            }
        }

        if (found) {
            unsigned int entryObj = e->gameObj;
            if (gameObj == entryObj || gameObj == 0 || entryObj == 0) {
                int kind = e->kind;
                float accum = 0.0f;

                if (kind == 2 || kind == 1) {
                    if (gameObj == 0 || kind != 1) {
                        SubObj_83017DA0 *target = e->target;
                        if (target->activeCount != 0 ||
                            (e->paramId >= 0x18 && e->paramId <= 0x1c && kind == 1)) {
                            if (c != end) {
                                do {
                                    if (c->rtpcId == rtpcId) {
                                        accum += fn_83015B10(c->curve, value);
                                        ++c;
                                    } else {
                                        ++c;
                                    }
                                } while (c != e->curvesEnd);
                            }
                            ExceptList_83017DA0 *exc = 0;
                            if (gameObj == 0 && e->kind != 1) {
                                if (!hasExcept) {
                                    fn_830174A0(self, rtpcId, &exceptList);
                                    hasExcept = true;
                                }
                                exc = &exceptList;
                            }
                            target->SetRTPC(e, e->paramId, rtpcId, accum, gameObj, exc);
                        }
                    }
                } else if (kind == 0) {
                    Key_83017DA0 key;
                    key.a = rtpcId;
                    key.b = entryObj;
                    if (gameObj == entryObj ||
                        (gameObj == 0 && fn_83016E90(self->table, key, (entryObj + rtpcId) % 0xc1) == 0)) {
                        accum = fn_83015B10(c->curve, value);
                        e->target->SetParam((short)e->paramId, &accum, 4);
                    }
                } else if (kind == 4) {
                    Key_83017DA0 key;
                    key.a = rtpcId;
                    key.b = entryObj;
                    if (gameObj == entryObj ||
                        (gameObj == 0 && fn_83016E90(self->table, key, (entryObj + rtpcId) % 0xc1) == 0)) {
                        if (c != end) {
                            do {
                                if (c->rtpcId == rtpcId) {
                                    accum += fn_83015B10(c->curve, value);
                                    ++c;
                                } else {
                                    ++c;
                                }
                            } while (c != e->curvesEnd);
                        }
                        fn_82FEF5A0(e->target, (short)e->paramId, &accum, 4);
                    }
                } else {
                    SubObj_83017DA0 *target = e->target;
                    if (fn_830350E0(target) != 0) {
                        for (CurveEntry_83017DA0 *it = e->curvesBegin; it != e->curvesEnd; ++it) {
                            if (it->rtpcId == rtpcId) {
                                accum += fn_83015B10(it->curve, value);
                            }
                        }
                        if (gameObj == 0 && !hasExcept) {
                            fn_830174A0(self, rtpcId, &exceptList);
                            hasExcept = true;
                        }
                        fn_83035750(target, e, e->paramId, rtpcId, accum, gameObj, &exceptList);
                    }
                }
            }
        }
        node = node->next;
    }

    if (gameObj != 0) {
        for (RtpcSwitchNode_83017DA0 *sn = self->switches; sn != 0; sn = sn->next) {
            RtpcSwitchItem_83017DA0 *si = &sn->item;
            if (si->rtpcId == rtpcId) {
                unsigned int newSw = fn_830193C8(si->curve, value);
                if (prevVal == 0 || fn_830193C8(si->curve, *prevVal) != newSw) {
                    for (SwitchTargetNode_83017DA0 *tn = si->targets; tn != 0; tn = tn->next) {
                        tn->target->SetSwitch(newSw, gameObj);
                    }
                }
            }
        }
    }

    for (LayerNode_83017DA0 *ln = self->layers; ln != 0 && ln->rtpcId <= rtpcId; ln = ln->next) {
        if (ln->rtpcId == rtpcId) {
            fn_83035568(ln->layer, gameObj, value);
        }
    }

    if (exceptList.begin != 0) {
        exceptList.end = exceptList.begin;
        fn_82FA5190(lbl_831BC768, exceptList.begin);
    }
}
