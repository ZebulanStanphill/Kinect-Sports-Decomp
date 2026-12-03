class hkpCollisionAgent;
class hkpCdBody;
class hkpCollisionInput;
class hkpContactMgr;

extern "C" hkpCollisionAgent *fn_82D75830(const hkpCdBody &, const hkpCdBody &, const hkpCollisionInput &,
                                          hkpContactMgr *);
extern "C" int fn_82D74E60();
extern "C" int fn_82D75010();
extern "C" int fn_82D75FD0();

typedef hkpCollisionAgent *(*CreateFunc_82D758E8)(const hkpCdBody &, const hkpCdBody &,
                                                  const hkpCollisionInput &, hkpContactMgr *);
typedef int (*AgentFunc_82D758E8)();

struct AgentFuncs_82D758E8 {
    CreateFunc_82D758E8 m_createFunc;
    AgentFunc_82D758E8 m_getPenetrationsFunc;
    AgentFunc_82D758E8 m_getClosestPointFunc;
    AgentFunc_82D758E8 m_linearCastFunc;
    char m_isFlipped;
    char m_isPredictive;
};

extern "C" void fn_82D758E8(AgentFuncs_82D758E8 &af)
{
    af.m_createFunc = fn_82D75830;
    af.m_getPenetrationsFunc = fn_82D74E60;
    af.m_getClosestPointFunc = fn_82D75010;
    af.m_linearCastFunc = fn_82D75FD0;
    {
        char *pM_isFlipped = &af.m_isFlipped;
        *pM_isFlipped = false;
    }
    af.m_isPredictive = false;
}
