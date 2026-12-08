enum AtomType_82DBBD28 { TYPE_MODIFIER_FIRST_82DBBD28 = 0x17 };
struct hkpConstraintAtom {
    unsigned short m_type;
    AtomType_82DBBD28 getType() const { return (AtomType_82DBBD28)m_type; }
    int isModifierType() const { return m_type >= TYPE_MODIFIER_FIRST_82DBBD28; }
};
struct hkpModifierConstraintAtom : hkpConstraintAtom {
    char pad_2[14];
    unsigned short m_modifierAtomSize;
    unsigned short m_childSize;
    hkpConstraintAtom *m_child;
    unsigned int m_pad[2];
};
struct hkpConstraintInstance {
    void *vtable;
    unsigned short m_memSizeAndFlags;
    short m_referenceCount;
    void *m_owner;
    void *m_data;
    hkpModifierConstraintAtom *m_constraintModifiers;
};
extern "C" hkpModifierConstraintAtom *fn_82DBBD28(hkpConstraintInstance *constraint, AtomType_82DBBD28 type)
{
    hkpConstraintAtom *atom = constraint->m_constraintModifiers;
    hkpModifierConstraintAtom *result;
    result = 0;
    if (atom != 0) {
    if (atom->getType() != type) { do {
        atom = static_cast<hkpModifierConstraintAtom *>(atom)->m_child;
        if (!atom->isModifierType())
            return 0;
    } while (atom->getType() != type); }
    result = static_cast<hkpModifierConstraintAtom *>(atom);
    }
    return result;
}
