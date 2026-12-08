class hkClassEnum;
class hkClassMember;
class hkCustomAttributes;
template <typename BITS, typename STORAGE> class hkFlags {
public:
  hkFlags(STORAGE s) : m_storage(s) {}
  STORAGE m_storage;
};
class hkClass {
public:
  enum FlagValues { FLAGS_NONE = 0 };
  hkClass(const char *className, const hkClass *parentClass,
          int objectSizeInBytes, const hkClass **implementedInterfaces,
          int numImplementedInterfaces, const hkClassEnum *declaredEnums,
          int numDeclaredEnums, const hkClassMember *members, int numMembers,
          const void *defaults, const hkCustomAttributes *attributes,
          unsigned int flags, unsigned int describedVersion)
      : m_name(className), m_parent(parentClass),
        m_objectSize(objectSizeInBytes),
        m_numImplementedInterfaces(numImplementedInterfaces),
        m_declaredEnums(declaredEnums), m_numDeclaredEnums(numDeclaredEnums),
        m_declaredMembers(members), m_numDeclaredMembers(numMembers),
        m_defaults(defaults), m_attributes(attributes), m_flags(flags),
        m_describedVersion(describedVersion) {}
  const char *m_name;
  const hkClass *m_parent;
  int m_objectSize;
  int m_numImplementedInterfaces;
  const hkClassEnum *m_declaredEnums;
  int m_numDeclaredEnums;
  const hkClassMember *m_declaredMembers;
  int m_numDeclaredMembers;
  const void *m_defaults;
  const hkCustomAttributes *m_attributes;
  hkFlags<FlagValues, unsigned int> m_flags;
  int m_describedVersion;
};

extern "C" void fn_82CEB3D8(hkClass *self, const char *name,
                            const hkClass *parent, int objectSize,
                            const hkClass **interfaces, int numInterfaces,
                            const hkClassEnum *enums, int numEnums,
                            const hkClassMember *members, int numMembers,
                            const void *defaults,
                            const hkCustomAttributes *attributes,
                            unsigned int flags, int version) {
  self->hkClass::hkClass(name, parent, objectSize, interfaces, numInterfaces,
                         enums, numEnums, members, numMembers, defaults,
                         attributes, flags, version);
}
