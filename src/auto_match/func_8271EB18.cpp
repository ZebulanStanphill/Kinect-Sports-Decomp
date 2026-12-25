struct Shape_8271EB18 {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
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
    virtual void v30();
    virtual void v31();
    virtual void v32();
    virtual void v33();
    virtual void v34();
    virtual void v35();
    virtual void v36();
    virtual void v37();
    virtual void v38();
    virtual int getType(); /* 0x9c */
    virtual void v40();
    virtual void v41();
    virtual void v42();
    virtual void v43();
    virtual void v44();
    virtual void v45();
    virtual void v46();
    virtual void v47();
    virtual void v48();
    virtual void v49();
    virtual void v50();
    virtual void v51();
    virtual void v52();
    virtual void v53();
    virtual void v54();
    virtual void v55();
    virtual void v56();
    virtual void v57();
    virtual void v58();
    virtual void v59();
    virtual void v60();
    virtual void v61();
    virtual void v62();
    virtual void v63();
    virtual void v64();
    virtual void v65();
    virtual void v66();
    virtual void v67();
    virtual void v68();
    virtual void v69();
    virtual void v70();
    virtual void v71();
    virtual void v72();
    virtual void v73();
    virtual void v74();
    virtual void v75();
    virtual void v76();
    virtual void v77();
    virtual void v78();
    virtual void v79();
    virtual void v80();
    virtual void v81();
    virtual void v82();
    virtual void v83();
    virtual void v84();
    virtual void setRange(unsigned int lo, unsigned int hi); /* 0x154 */
};

struct Call_8271EB18 {
    int pad0;
    char *result; /* 0x04 */
    char pad8[0x10];
    unsigned int env; /* 0x18 */
    int argc;         /* 0x1c */
};

extern "C" {
void fn_8267C498(void *p);
int fn_826957D0(Call_8271EB18 *call, int index);
void fn_826959C8(char *result);
unsigned int fn_82697610(int value, unsigned int env);
int fn_826A7398(unsigned int env);
}

struct ShapeRef_8271EB18 {
    Shape_8271EB18 *p;

    __forceinline ~ShapeRef_8271EB18()
    {
        if (p) {
            fn_8267C498(p);
        }
    }

    __forceinline Shape_8271EB18 *operator->() const
    {
        return p;
    }

    __forceinline operator Shape_8271EB18 *() const
    {
        return p;
    }
};

extern "C" ShapeRef_8271EB18 fn_82711FA8(int movie);

extern "C" void fn_8271EB18(Call_8271EB18 *call)
{
    char *result = call->result;
    fn_826959C8(result);
    *result = 0;
    if (call->env != 0) {
        ShapeRef_8271EB18 ref = fn_82711FA8(fn_826A7398(call->env));
        if (ref) {
            if (ref->getType() == 4) {
                unsigned int lo = 0;
                unsigned int hi = 0x7fffffff;
                if (call->argc >= 2) {
                    lo = fn_82697610(fn_826957D0(call, 0), call->env);
                    hi = fn_82697610(fn_826957D0(call, 1), call->env);
                }
                ref->setRange(lo, hi);
            }
        }
    }
}
