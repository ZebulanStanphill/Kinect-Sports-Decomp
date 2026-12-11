typedef unsigned short WideChar;
typedef struct StateMap_822987B8 StateMap_822987B8;
typedef struct StateString_822987B8 StateString_822987B8;
typedef struct StateConfig_822987B8 StateConfig_822987B8;

extern const WideChar lbl_820E975C[];
extern StateString_822987B8 *fn_82299000(StateMap_822987B8 *, const int *);
extern unsigned int fn_82F64CE0(const WideChar *);
extern StateString_822987B8 *fn_82297868(StateString_822987B8 *, const WideChar *, unsigned int);
extern int fn_82528BF8(StateConfig_822987B8 *, char *, WideChar *, unsigned int, int, int);

static __forceinline void SetText(StateString_822987B8 *value, const WideChar *text)
{
    unsigned int len = fn_82F64CE0(text);
    fn_82297868(value, text, len);
}

static __forceinline void AssignState(StateMap_822987B8 *map, int key, const WideChar *text)
{
    SetText(fn_82299000(map, &key), text);
}

static __forceinline void ReadState(StateConfig_822987B8 *config, char *name,
                                    WideChar *buffer)
{
    fn_82528BF8(config, name, buffer, 256, 0, 0);
}

void fn_822987B8(unsigned char *self, StateConfig_822987B8 *config)
{
    StateMap_822987B8 *map;
    WideChar buffer[256];

    if (!config)
        return;

    map = (StateMap_822987B8 *)(self + 8);
    AssignState(map, 0, lbl_820E975C);
    ReadState(config, "stateForward", buffer);
    AssignState(map, 1, buffer);
    ReadState(config, "stateBackward", buffer);
    AssignState(map, 2, buffer);
    ReadState(config, "stateLeft", buffer);
    AssignState(map, 3, buffer);
    ReadState(config, "stateRight", buffer);
    AssignState(map, 4, buffer);
    ReadState(config, "stateForwardLeft", buffer);
    AssignState(map, 5, buffer);
    ReadState(config, "stateForwardRight", buffer);
    AssignState(map, 6, buffer);
    ReadState(config, "stateBackwardLeft", buffer);
    AssignState(map, 7, buffer);
    ReadState(config, "stateBackwardRight", buffer);
    AssignState(map, 8, buffer);
    ReadState(config, "stateLost", buffer);
    AssignState(map, 9, buffer);
    ReadState(config, "stateLost2", buffer);
    AssignState(map, 10, buffer);
    ReadState(config, "stateCorrect", buffer);
    AssignState(map, 11, buffer);
    ReadState(config, "stateCorrectPosition", buffer);
    AssignState(map, 12, buffer);
    ReadState(config, "stateCorrectGesture", buffer);
    AssignState(map, 13, buffer);
    ReadState(config, "stateNoCamera", buffer);
    AssignState(map, 15, buffer);
    ReadState(config, "stateNoFloor", buffer);
    AssignState(map, 16, buffer);
    ReadState(config, "statePlayerNotIdentified", buffer);
    AssignState(map, 17, buffer);
    ReadState(config, "stateReturnRealProfile", buffer);
    AssignState(map, 18, buffer);
    ReadState(config, "stateReturnTempProfile", buffer);
    AssignState(map, 19, buffer);
    ReadState(config, "stateNewPlayer", buffer);
    AssignState(map, 20, buffer);
    ReadState(config, "stateConfirmSkip", buffer);
    AssignState(map, 14, buffer);
    ReadState(config, "stateCameraTilt", buffer);
    AssignState(map, 21, buffer);
    ReadState(config, "stateTeachUI", buffer);
    AssignState(map, 22, buffer);
    ReadState(config, "stateConfirmButton", buffer);
    AssignState(map, 23, buffer);
    ReadState(config, "stateHello", buffer);
    AssignState(map, 24, buffer);
    ReadState(config, "stateInstructions", buffer);
    AssignState(map, 25, buffer);
}
