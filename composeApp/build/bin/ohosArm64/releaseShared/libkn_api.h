#ifndef KONAN_LIBKN_H
#define KONAN_LIBKN_H
#ifdef __cplusplus
extern "C" {
#endif
#ifdef __cplusplus
typedef bool            libkn_KBoolean;
#else
typedef _Bool           libkn_KBoolean;
#endif
typedef unsigned short     libkn_KChar;
typedef signed char        libkn_KByte;
typedef short              libkn_KShort;
typedef int                libkn_KInt;
typedef long long          libkn_KLong;
typedef unsigned char      libkn_KUByte;
typedef unsigned short     libkn_KUShort;
typedef unsigned int       libkn_KUInt;
typedef unsigned long long libkn_KULong;
typedef float              libkn_KFloat;
typedef double             libkn_KDouble;
typedef float __attribute__ ((__vector_size__ (16))) libkn_KVector128;
typedef void*              libkn_KNativePtr;
struct libkn_KType;
typedef struct libkn_KType libkn_KType;

typedef struct {
  libkn_KNativePtr pinned;
} libkn_kref_kotlin_Byte;
typedef struct {
  libkn_KNativePtr pinned;
} libkn_kref_kotlin_Short;
typedef struct {
  libkn_KNativePtr pinned;
} libkn_kref_kotlin_Int;
typedef struct {
  libkn_KNativePtr pinned;
} libkn_kref_kotlin_Long;
typedef struct {
  libkn_KNativePtr pinned;
} libkn_kref_kotlin_Float;
typedef struct {
  libkn_KNativePtr pinned;
} libkn_kref_kotlin_Double;
typedef struct {
  libkn_KNativePtr pinned;
} libkn_kref_kotlin_Char;
typedef struct {
  libkn_KNativePtr pinned;
} libkn_kref_kotlin_Boolean;
typedef struct {
  libkn_KNativePtr pinned;
} libkn_kref_kotlin_Unit;
typedef struct {
  libkn_KNativePtr pinned;
} libkn_kref_kotlin_UByte;
typedef struct {
  libkn_KNativePtr pinned;
} libkn_kref_kotlin_UShort;
typedef struct {
  libkn_KNativePtr pinned;
} libkn_kref_kotlin_UInt;
typedef struct {
  libkn_KNativePtr pinned;
} libkn_kref_kotlin_ULong;
typedef struct {
  libkn_KNativePtr pinned;
} libkn_kref_org_example_project_Platform;
typedef struct {
  libkn_KNativePtr pinned;
} libkn_kref_org_example_project_Counter;
typedef struct {
  libkn_KNativePtr pinned;
} libkn_kref_org_example_project_Greeting;
typedef struct {
  libkn_KNativePtr pinned;
} libkn_kref_org_example_project_TextUtils;
typedef struct {
  libkn_KNativePtr pinned;
} libkn_kref_org_example_project_TodoItem;
typedef struct {
  libkn_KNativePtr pinned;
} libkn_kref_kotlin_Any;
typedef struct {
  libkn_KNativePtr pinned;
} libkn_kref_org_example_project_TodoManager;

extern libkn_KInt kn_add(libkn_KInt left, libkn_KInt right);
extern libkn_KInt kn_counter_decrement(libkn_KInt step);
extern libkn_KInt kn_counter_get();
extern libkn_KInt kn_counter_history_at(libkn_KInt index);
extern libkn_KInt kn_counter_history_size();
extern libkn_KInt kn_counter_increment(libkn_KInt step);
extern libkn_KInt kn_counter_reset();
extern void kn_input_append_char(libkn_KInt charCode);
extern void kn_input_clear();
extern libkn_KInt kn_output_char_at(libkn_KInt index);
extern libkn_KInt kn_platform_name_length();
extern libkn_KInt kn_prepare_platform_name();
extern libkn_KInt kn_reproduce_as_sequence_collision_single_so(libkn_KInt seed);
extern libkn_KInt kn_text_char_count();
extern libkn_KInt kn_text_digit_count();
extern libkn_KInt kn_text_is_palindrome();
extern libkn_KInt kn_text_lowercase_count();
extern libkn_KInt kn_text_prepare_reversed();
extern libkn_KInt kn_text_uppercase_count();
extern libkn_KInt kn_text_word_count();
extern libkn_KInt kn_todo_add();
extern void kn_todo_clear();
extern libkn_KInt kn_todo_completed_count();
extern libkn_KInt kn_todo_count();
extern libkn_KInt kn_todo_delete(libkn_KInt id);
extern libkn_KInt kn_todo_get_completed_at(libkn_KInt index);
extern libkn_KInt kn_todo_get_id_at(libkn_KInt index);
extern libkn_KInt kn_todo_prepare_title_at(libkn_KInt index);
extern libkn_KInt kn_todo_toggle(libkn_KInt id);

typedef struct {
  /* Service functions. */
  void (*DisposeStablePointer)(libkn_KNativePtr ptr);
  void (*DisposeString)(const char* string);
  libkn_KBoolean (*IsInstance)(libkn_KNativePtr ref, const libkn_KType* type);
  libkn_kref_kotlin_Byte (*createNullableByte)(libkn_KByte);
  libkn_KByte (*getNonNullValueOfByte)(libkn_kref_kotlin_Byte);
  libkn_kref_kotlin_Short (*createNullableShort)(libkn_KShort);
  libkn_KShort (*getNonNullValueOfShort)(libkn_kref_kotlin_Short);
  libkn_kref_kotlin_Int (*createNullableInt)(libkn_KInt);
  libkn_KInt (*getNonNullValueOfInt)(libkn_kref_kotlin_Int);
  libkn_kref_kotlin_Long (*createNullableLong)(libkn_KLong);
  libkn_KLong (*getNonNullValueOfLong)(libkn_kref_kotlin_Long);
  libkn_kref_kotlin_Float (*createNullableFloat)(libkn_KFloat);
  libkn_KFloat (*getNonNullValueOfFloat)(libkn_kref_kotlin_Float);
  libkn_kref_kotlin_Double (*createNullableDouble)(libkn_KDouble);
  libkn_KDouble (*getNonNullValueOfDouble)(libkn_kref_kotlin_Double);
  libkn_kref_kotlin_Char (*createNullableChar)(libkn_KChar);
  libkn_KChar (*getNonNullValueOfChar)(libkn_kref_kotlin_Char);
  libkn_kref_kotlin_Boolean (*createNullableBoolean)(libkn_KBoolean);
  libkn_KBoolean (*getNonNullValueOfBoolean)(libkn_kref_kotlin_Boolean);
  libkn_kref_kotlin_Unit (*createNullableUnit)(void);
  libkn_kref_kotlin_UByte (*createNullableUByte)(libkn_KUByte);
  libkn_KUByte (*getNonNullValueOfUByte)(libkn_kref_kotlin_UByte);
  libkn_kref_kotlin_UShort (*createNullableUShort)(libkn_KUShort);
  libkn_KUShort (*getNonNullValueOfUShort)(libkn_kref_kotlin_UShort);
  libkn_kref_kotlin_UInt (*createNullableUInt)(libkn_KUInt);
  libkn_KUInt (*getNonNullValueOfUInt)(libkn_kref_kotlin_UInt);
  libkn_kref_kotlin_ULong (*createNullableULong)(libkn_KULong);
  libkn_KULong (*getNonNullValueOfULong)(libkn_kref_kotlin_ULong);

  /* User functions. */
  struct {
    struct {
      struct {
        struct {
          struct {
            struct {
              libkn_KType* (*_type)(void);
              libkn_kref_org_example_project_Counter (*_instance)();
              libkn_KInt (*decrement)(libkn_kref_org_example_project_Counter thiz, libkn_KInt step);
              libkn_KInt (*getHistoryAt)(libkn_kref_org_example_project_Counter thiz, libkn_KInt index);
              libkn_KInt (*getHistorySize)(libkn_kref_org_example_project_Counter thiz);
              libkn_KInt (*getValue)(libkn_kref_org_example_project_Counter thiz);
              libkn_KInt (*increment)(libkn_kref_org_example_project_Counter thiz, libkn_KInt step);
              libkn_KInt (*reset)(libkn_kref_org_example_project_Counter thiz);
            } Counter;
            struct {
              libkn_KType* (*_type)(void);
              libkn_kref_org_example_project_Greeting (*Greeting)();
              const char* (*greet)(libkn_kref_org_example_project_Greeting thiz);
            } Greeting;
            struct {
              libkn_KType* (*_type)(void);
              const char* (*get_name)(libkn_kref_org_example_project_Platform thiz);
            } Platform;
            struct {
              libkn_KType* (*_type)(void);
              libkn_kref_org_example_project_TextUtils (*_instance)();
              libkn_KInt (*charCount)(libkn_kref_org_example_project_TextUtils thiz, const char* text);
              libkn_KInt (*digitCount)(libkn_kref_org_example_project_TextUtils thiz, const char* text);
              libkn_KInt (*isPalindrome)(libkn_kref_org_example_project_TextUtils thiz, const char* text);
              libkn_KInt (*lowercaseCount)(libkn_kref_org_example_project_TextUtils thiz, const char* text);
              const char* (*reverse)(libkn_kref_org_example_project_TextUtils thiz, const char* text);
              libkn_KInt (*uppercaseCount)(libkn_kref_org_example_project_TextUtils thiz, const char* text);
              libkn_KInt (*wordCount)(libkn_kref_org_example_project_TextUtils thiz, const char* text);
            } TextUtils;
            struct {
              libkn_KType* (*_type)(void);
              libkn_kref_org_example_project_TodoItem (*TodoItem)(libkn_KInt id, const char* title, libkn_KBoolean completed);
              libkn_KBoolean (*get_completed)(libkn_kref_org_example_project_TodoItem thiz);
              void (*set_completed)(libkn_kref_org_example_project_TodoItem thiz, libkn_KBoolean set);
              libkn_KInt (*get_id)(libkn_kref_org_example_project_TodoItem thiz);
              const char* (*get_title)(libkn_kref_org_example_project_TodoItem thiz);
              libkn_KInt (*component1)(libkn_kref_org_example_project_TodoItem thiz);
              const char* (*component2)(libkn_kref_org_example_project_TodoItem thiz);
              libkn_KBoolean (*component3)(libkn_kref_org_example_project_TodoItem thiz);
              libkn_kref_org_example_project_TodoItem (*copy)(libkn_kref_org_example_project_TodoItem thiz, libkn_KInt id, const char* title, libkn_KBoolean completed);
              libkn_KBoolean (*equals)(libkn_kref_org_example_project_TodoItem thiz, libkn_kref_kotlin_Any other);
              libkn_KInt (*hashCode)(libkn_kref_org_example_project_TodoItem thiz);
              const char* (*toString)(libkn_kref_org_example_project_TodoItem thiz);
            } TodoItem;
            struct {
              libkn_KType* (*_type)(void);
              libkn_kref_org_example_project_TodoManager (*_instance)();
              libkn_KInt (*add)(libkn_kref_org_example_project_TodoManager thiz, const char* title);
              void (*clear)(libkn_kref_org_example_project_TodoManager thiz);
              libkn_KInt (*delete_)(libkn_kref_org_example_project_TodoManager thiz, libkn_KInt id);
              libkn_KInt (*getCompletedAt)(libkn_kref_org_example_project_TodoManager thiz, libkn_KInt index);
              libkn_KInt (*getCompletedCount)(libkn_kref_org_example_project_TodoManager thiz);
              libkn_KInt (*getCount)(libkn_kref_org_example_project_TodoManager thiz);
              libkn_KInt (*getIdAt)(libkn_kref_org_example_project_TodoManager thiz, libkn_KInt index);
              const char* (*getTitleAt)(libkn_kref_org_example_project_TodoManager thiz, libkn_KInt index);
              libkn_KInt (*toggle)(libkn_kref_org_example_project_TodoManager thiz, libkn_KInt id);
            } TodoManager;
            const char* (*demoMessage)();
            const char* (*platformName)();
            libkn_KInt (*knAdd)(libkn_KInt left, libkn_KInt right);
            libkn_KInt (*knCounterDecrement)(libkn_KInt step);
            libkn_KInt (*knCounterGet)();
            libkn_KInt (*knCounterHistoryAt)(libkn_KInt index);
            libkn_KInt (*knCounterHistorySize)();
            libkn_KInt (*knCounterIncrement)(libkn_KInt step);
            libkn_KInt (*knCounterReset)();
            void (*knInputAppendChar)(libkn_KInt charCode);
            void (*knInputClear)();
            libkn_KInt (*knOutputCharAt)(libkn_KInt index);
            libkn_KInt (*knPlatformNameLength)();
            libkn_KInt (*knPreparePlatformName)();
            libkn_KInt (*knReproduceAsSequenceCollisionSingleSo)(libkn_KInt seed);
            libkn_KInt (*knTextCharCount)();
            libkn_KInt (*knTextDigitCount)();
            libkn_KInt (*knTextIsPalindrome)();
            libkn_KInt (*knTextLowercaseCount)();
            libkn_KInt (*knTextPrepareReversed)();
            libkn_KInt (*knTextUppercaseCount)();
            libkn_KInt (*knTextWordCount)();
            libkn_KInt (*knTodoAdd)();
            void (*knTodoClear)();
            libkn_KInt (*knTodoCompletedCount)();
            libkn_KInt (*knTodoCount)();
            libkn_KInt (*knTodoDelete)(libkn_KInt id);
            libkn_KInt (*knTodoGetCompletedAt)(libkn_KInt index);
            libkn_KInt (*knTodoGetIdAt)(libkn_KInt index);
            libkn_KInt (*knTodoPrepareTitleAt)(libkn_KInt index);
            libkn_KInt (*knTodoToggle)(libkn_KInt id);
            libkn_kref_org_example_project_Platform (*getPlatform)();
          } project;
        } example;
      } org;
    } root;
  } kotlin;
} libkn_ExportedSymbols;
extern libkn_ExportedSymbols* libkn_symbols(void);
#ifdef __cplusplus
}  /* extern "C" */
#endif
#endif  /* KONAN_LIBKN_H */
