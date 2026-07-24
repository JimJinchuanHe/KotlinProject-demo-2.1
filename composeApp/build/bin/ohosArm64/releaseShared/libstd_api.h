#ifndef KONAN_LIBSTD_H
#define KONAN_LIBSTD_H
#ifdef __cplusplus
extern "C" {
#endif
#ifdef __cplusplus
typedef bool            libstd_KBoolean;
#else
typedef _Bool           libstd_KBoolean;
#endif
typedef unsigned short     libstd_KChar;
typedef signed char        libstd_KByte;
typedef short              libstd_KShort;
typedef int                libstd_KInt;
typedef long long          libstd_KLong;
typedef unsigned char      libstd_KUByte;
typedef unsigned short     libstd_KUShort;
typedef unsigned int       libstd_KUInt;
typedef unsigned long long libstd_KULong;
typedef float              libstd_KFloat;
typedef double             libstd_KDouble;
typedef float __attribute__ ((__vector_size__ (16))) libstd_KVector128;
typedef void*              libstd_KNativePtr;
struct libstd_KType;
typedef struct libstd_KType libstd_KType;

typedef struct {
  libstd_KNativePtr pinned;
} libstd_kref_kotlin_Byte;
typedef struct {
  libstd_KNativePtr pinned;
} libstd_kref_kotlin_Short;
typedef struct {
  libstd_KNativePtr pinned;
} libstd_kref_kotlin_Int;
typedef struct {
  libstd_KNativePtr pinned;
} libstd_kref_kotlin_Long;
typedef struct {
  libstd_KNativePtr pinned;
} libstd_kref_kotlin_Float;
typedef struct {
  libstd_KNativePtr pinned;
} libstd_kref_kotlin_Double;
typedef struct {
  libstd_KNativePtr pinned;
} libstd_kref_kotlin_Char;
typedef struct {
  libstd_KNativePtr pinned;
} libstd_kref_kotlin_Boolean;
typedef struct {
  libstd_KNativePtr pinned;
} libstd_kref_kotlin_Unit;
typedef struct {
  libstd_KNativePtr pinned;
} libstd_kref_kotlin_UByte;
typedef struct {
  libstd_KNativePtr pinned;
} libstd_kref_kotlin_UShort;
typedef struct {
  libstd_KNativePtr pinned;
} libstd_kref_kotlin_UInt;
typedef struct {
  libstd_KNativePtr pinned;
} libstd_kref_kotlin_ULong;


typedef struct {
  /* Service functions. */
  void (*DisposeStablePointer)(libstd_KNativePtr ptr);
  void (*DisposeString)(const char* string);
  libstd_KBoolean (*IsInstance)(libstd_KNativePtr ref, const libstd_KType* type);
  libstd_kref_kotlin_Byte (*createNullableByte)(libstd_KByte);
  libstd_KByte (*getNonNullValueOfByte)(libstd_kref_kotlin_Byte);
  libstd_kref_kotlin_Short (*createNullableShort)(libstd_KShort);
  libstd_KShort (*getNonNullValueOfShort)(libstd_kref_kotlin_Short);
  libstd_kref_kotlin_Int (*createNullableInt)(libstd_KInt);
  libstd_KInt (*getNonNullValueOfInt)(libstd_kref_kotlin_Int);
  libstd_kref_kotlin_Long (*createNullableLong)(libstd_KLong);
  libstd_KLong (*getNonNullValueOfLong)(libstd_kref_kotlin_Long);
  libstd_kref_kotlin_Float (*createNullableFloat)(libstd_KFloat);
  libstd_KFloat (*getNonNullValueOfFloat)(libstd_kref_kotlin_Float);
  libstd_kref_kotlin_Double (*createNullableDouble)(libstd_KDouble);
  libstd_KDouble (*getNonNullValueOfDouble)(libstd_kref_kotlin_Double);
  libstd_kref_kotlin_Char (*createNullableChar)(libstd_KChar);
  libstd_KChar (*getNonNullValueOfChar)(libstd_kref_kotlin_Char);
  libstd_kref_kotlin_Boolean (*createNullableBoolean)(libstd_KBoolean);
  libstd_KBoolean (*getNonNullValueOfBoolean)(libstd_kref_kotlin_Boolean);
  libstd_kref_kotlin_Unit (*createNullableUnit)(void);
  libstd_kref_kotlin_UByte (*createNullableUByte)(libstd_KUByte);
  libstd_KUByte (*getNonNullValueOfUByte)(libstd_kref_kotlin_UByte);
  libstd_kref_kotlin_UShort (*createNullableUShort)(libstd_KUShort);
  libstd_KUShort (*getNonNullValueOfUShort)(libstd_kref_kotlin_UShort);
  libstd_kref_kotlin_UInt (*createNullableUInt)(libstd_KUInt);
  libstd_KUInt (*getNonNullValueOfUInt)(libstd_kref_kotlin_UInt);
  libstd_kref_kotlin_ULong (*createNullableULong)(libstd_KULong);
  libstd_KULong (*getNonNullValueOfULong)(libstd_kref_kotlin_ULong);

  /* User functions. */
} libstd_ExportedSymbols;
extern libstd_ExportedSymbols* libstd_symbols(void);
#ifdef __cplusplus
}  /* extern "C" */
#endif
#endif  /* KONAN_LIBSTD_H */
