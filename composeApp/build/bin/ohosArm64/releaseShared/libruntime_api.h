#ifndef KONAN_LIBRUNTIME_H
#define KONAN_LIBRUNTIME_H
#ifdef __cplusplus
extern "C" {
#endif
#ifdef __cplusplus
typedef bool            libruntime_KBoolean;
#else
typedef _Bool           libruntime_KBoolean;
#endif
typedef unsigned short     libruntime_KChar;
typedef signed char        libruntime_KByte;
typedef short              libruntime_KShort;
typedef int                libruntime_KInt;
typedef long long          libruntime_KLong;
typedef unsigned char      libruntime_KUByte;
typedef unsigned short     libruntime_KUShort;
typedef unsigned int       libruntime_KUInt;
typedef unsigned long long libruntime_KULong;
typedef float              libruntime_KFloat;
typedef double             libruntime_KDouble;
typedef float __attribute__ ((__vector_size__ (16))) libruntime_KVector128;
typedef void*              libruntime_KNativePtr;
struct libruntime_KType;
typedef struct libruntime_KType libruntime_KType;

typedef struct {
  libruntime_KNativePtr pinned;
} libruntime_kref_kotlin_Byte;
typedef struct {
  libruntime_KNativePtr pinned;
} libruntime_kref_kotlin_Short;
typedef struct {
  libruntime_KNativePtr pinned;
} libruntime_kref_kotlin_Int;
typedef struct {
  libruntime_KNativePtr pinned;
} libruntime_kref_kotlin_Long;
typedef struct {
  libruntime_KNativePtr pinned;
} libruntime_kref_kotlin_Float;
typedef struct {
  libruntime_KNativePtr pinned;
} libruntime_kref_kotlin_Double;
typedef struct {
  libruntime_KNativePtr pinned;
} libruntime_kref_kotlin_Char;
typedef struct {
  libruntime_KNativePtr pinned;
} libruntime_kref_kotlin_Boolean;
typedef struct {
  libruntime_KNativePtr pinned;
} libruntime_kref_kotlin_Unit;
typedef struct {
  libruntime_KNativePtr pinned;
} libruntime_kref_kotlin_UByte;
typedef struct {
  libruntime_KNativePtr pinned;
} libruntime_kref_kotlin_UShort;
typedef struct {
  libruntime_KNativePtr pinned;
} libruntime_kref_kotlin_UInt;
typedef struct {
  libruntime_KNativePtr pinned;
} libruntime_kref_kotlin_ULong;
typedef struct {
  libruntime_KNativePtr pinned;
} libruntime_kref_org_example_project_Platform;
typedef struct {
  libruntime_KNativePtr pinned;
} libruntime_kref_org_example_project_Counter;
typedef struct {
  libruntime_KNativePtr pinned;
} libruntime_kref_org_example_project_Greeting;
typedef struct {
  libruntime_KNativePtr pinned;
} libruntime_kref_org_example_project_TextUtils;
typedef struct {
  libruntime_KNativePtr pinned;
} libruntime_kref_org_example_project_TodoItem;
typedef struct {
  libruntime_KNativePtr pinned;
} libruntime_kref_kotlin_Any;
typedef struct {
  libruntime_KNativePtr pinned;
} libruntime_kref_org_example_project_TodoManager;

extern libruntime_KInt kn_add(libruntime_KInt left, libruntime_KInt right);
extern libruntime_KInt kn_counter_decrement(libruntime_KInt step);
extern libruntime_KInt kn_counter_get();
extern libruntime_KInt kn_counter_history_at(libruntime_KInt index);
extern libruntime_KInt kn_counter_history_size();
extern libruntime_KInt kn_counter_increment(libruntime_KInt step);
extern libruntime_KInt kn_counter_reset();
extern void kn_input_append_char(libruntime_KInt charCode);
extern void kn_input_clear();
extern libruntime_KInt kn_output_char_at(libruntime_KInt index);
extern libruntime_KInt kn_platform_name_length();
extern libruntime_KInt kn_prepare_platform_name();
extern libruntime_KInt kn_reproduce_as_sequence_collision_single_so(libruntime_KInt seed);
extern libruntime_KInt kn_text_char_count();
extern libruntime_KInt kn_text_digit_count();
extern libruntime_KInt kn_text_is_palindrome();
extern libruntime_KInt kn_text_lowercase_count();
extern libruntime_KInt kn_text_prepare_reversed();
extern libruntime_KInt kn_text_uppercase_count();
extern libruntime_KInt kn_text_word_count();
extern libruntime_KInt kn_todo_add();
extern void kn_todo_clear();
extern libruntime_KInt kn_todo_completed_count();
extern libruntime_KInt kn_todo_count();
extern libruntime_KInt kn_todo_delete(libruntime_KInt id);
extern libruntime_KInt kn_todo_get_completed_at(libruntime_KInt index);
extern libruntime_KInt kn_todo_get_id_at(libruntime_KInt index);
extern libruntime_KInt kn_todo_prepare_title_at(libruntime_KInt index);
extern libruntime_KInt kn_todo_toggle(libruntime_KInt id);

typedef struct {
  /* Service functions. */
  void (*DisposeStablePointer)(libruntime_KNativePtr ptr);
  void (*DisposeString)(const char* string);
  libruntime_KBoolean (*IsInstance)(libruntime_KNativePtr ref, const libruntime_KType* type);
  libruntime_kref_kotlin_Byte (*createNullableByte)(libruntime_KByte);
  libruntime_KByte (*getNonNullValueOfByte)(libruntime_kref_kotlin_Byte);
  libruntime_kref_kotlin_Short (*createNullableShort)(libruntime_KShort);
  libruntime_KShort (*getNonNullValueOfShort)(libruntime_kref_kotlin_Short);
  libruntime_kref_kotlin_Int (*createNullableInt)(libruntime_KInt);
  libruntime_KInt (*getNonNullValueOfInt)(libruntime_kref_kotlin_Int);
  libruntime_kref_kotlin_Long (*createNullableLong)(libruntime_KLong);
  libruntime_KLong (*getNonNullValueOfLong)(libruntime_kref_kotlin_Long);
  libruntime_kref_kotlin_Float (*createNullableFloat)(libruntime_KFloat);
  libruntime_KFloat (*getNonNullValueOfFloat)(libruntime_kref_kotlin_Float);
  libruntime_kref_kotlin_Double (*createNullableDouble)(libruntime_KDouble);
  libruntime_KDouble (*getNonNullValueOfDouble)(libruntime_kref_kotlin_Double);
  libruntime_kref_kotlin_Char (*createNullableChar)(libruntime_KChar);
  libruntime_KChar (*getNonNullValueOfChar)(libruntime_kref_kotlin_Char);
  libruntime_kref_kotlin_Boolean (*createNullableBoolean)(libruntime_KBoolean);
  libruntime_KBoolean (*getNonNullValueOfBoolean)(libruntime_kref_kotlin_Boolean);
  libruntime_kref_kotlin_Unit (*createNullableUnit)(void);
  libruntime_kref_kotlin_UByte (*createNullableUByte)(libruntime_KUByte);
  libruntime_KUByte (*getNonNullValueOfUByte)(libruntime_kref_kotlin_UByte);
  libruntime_kref_kotlin_UShort (*createNullableUShort)(libruntime_KUShort);
  libruntime_KUShort (*getNonNullValueOfUShort)(libruntime_kref_kotlin_UShort);
  libruntime_kref_kotlin_UInt (*createNullableUInt)(libruntime_KUInt);
  libruntime_KUInt (*getNonNullValueOfUInt)(libruntime_kref_kotlin_UInt);
  libruntime_kref_kotlin_ULong (*createNullableULong)(libruntime_KULong);
  libruntime_KULong (*getNonNullValueOfULong)(libruntime_kref_kotlin_ULong);

  /* User functions. */
  struct {
    struct {
      struct {
        struct {
          struct {
            struct {
              libruntime_KType* (*_type)(void);
              libruntime_kref_org_example_project_Counter (*_instance)();
              libruntime_KInt (*decrement)(libruntime_kref_org_example_project_Counter thiz, libruntime_KInt step);
              libruntime_KInt (*getHistoryAt)(libruntime_kref_org_example_project_Counter thiz, libruntime_KInt index);
              libruntime_KInt (*getHistorySize)(libruntime_kref_org_example_project_Counter thiz);
              libruntime_KInt (*getValue)(libruntime_kref_org_example_project_Counter thiz);
              libruntime_KInt (*increment)(libruntime_kref_org_example_project_Counter thiz, libruntime_KInt step);
              libruntime_KInt (*reset)(libruntime_kref_org_example_project_Counter thiz);
            } Counter;
            struct {
              libruntime_KType* (*_type)(void);
              libruntime_kref_org_example_project_Greeting (*Greeting)();
              const char* (*greet)(libruntime_kref_org_example_project_Greeting thiz);
            } Greeting;
            struct {
              libruntime_KType* (*_type)(void);
              const char* (*get_name)(libruntime_kref_org_example_project_Platform thiz);
            } Platform;
            struct {
              libruntime_KType* (*_type)(void);
              libruntime_kref_org_example_project_TextUtils (*_instance)();
              libruntime_KInt (*charCount)(libruntime_kref_org_example_project_TextUtils thiz, const char* text);
              libruntime_KInt (*digitCount)(libruntime_kref_org_example_project_TextUtils thiz, const char* text);
              libruntime_KInt (*isPalindrome)(libruntime_kref_org_example_project_TextUtils thiz, const char* text);
              libruntime_KInt (*lowercaseCount)(libruntime_kref_org_example_project_TextUtils thiz, const char* text);
              const char* (*reverse)(libruntime_kref_org_example_project_TextUtils thiz, const char* text);
              libruntime_KInt (*uppercaseCount)(libruntime_kref_org_example_project_TextUtils thiz, const char* text);
              libruntime_KInt (*wordCount)(libruntime_kref_org_example_project_TextUtils thiz, const char* text);
            } TextUtils;
            struct {
              libruntime_KType* (*_type)(void);
              libruntime_kref_org_example_project_TodoItem (*TodoItem)(libruntime_KInt id, const char* title, libruntime_KBoolean completed);
              libruntime_KBoolean (*get_completed)(libruntime_kref_org_example_project_TodoItem thiz);
              void (*set_completed)(libruntime_kref_org_example_project_TodoItem thiz, libruntime_KBoolean set);
              libruntime_KInt (*get_id)(libruntime_kref_org_example_project_TodoItem thiz);
              const char* (*get_title)(libruntime_kref_org_example_project_TodoItem thiz);
              libruntime_KInt (*component1)(libruntime_kref_org_example_project_TodoItem thiz);
              const char* (*component2)(libruntime_kref_org_example_project_TodoItem thiz);
              libruntime_KBoolean (*component3)(libruntime_kref_org_example_project_TodoItem thiz);
              libruntime_kref_org_example_project_TodoItem (*copy)(libruntime_kref_org_example_project_TodoItem thiz, libruntime_KInt id, const char* title, libruntime_KBoolean completed);
              libruntime_KBoolean (*equals)(libruntime_kref_org_example_project_TodoItem thiz, libruntime_kref_kotlin_Any other);
              libruntime_KInt (*hashCode)(libruntime_kref_org_example_project_TodoItem thiz);
              const char* (*toString)(libruntime_kref_org_example_project_TodoItem thiz);
            } TodoItem;
            struct {
              libruntime_KType* (*_type)(void);
              libruntime_kref_org_example_project_TodoManager (*_instance)();
              libruntime_KInt (*add)(libruntime_kref_org_example_project_TodoManager thiz, const char* title);
              void (*clear)(libruntime_kref_org_example_project_TodoManager thiz);
              libruntime_KInt (*delete_)(libruntime_kref_org_example_project_TodoManager thiz, libruntime_KInt id);
              libruntime_KInt (*getCompletedAt)(libruntime_kref_org_example_project_TodoManager thiz, libruntime_KInt index);
              libruntime_KInt (*getCompletedCount)(libruntime_kref_org_example_project_TodoManager thiz);
              libruntime_KInt (*getCount)(libruntime_kref_org_example_project_TodoManager thiz);
              libruntime_KInt (*getIdAt)(libruntime_kref_org_example_project_TodoManager thiz, libruntime_KInt index);
              const char* (*getTitleAt)(libruntime_kref_org_example_project_TodoManager thiz, libruntime_KInt index);
              libruntime_KInt (*toggle)(libruntime_kref_org_example_project_TodoManager thiz, libruntime_KInt id);
            } TodoManager;
            const char* (*demoMessage)();
            const char* (*platformName)();
            libruntime_KInt (*knAdd)(libruntime_KInt left, libruntime_KInt right);
            libruntime_KInt (*knCounterDecrement)(libruntime_KInt step);
            libruntime_KInt (*knCounterGet)();
            libruntime_KInt (*knCounterHistoryAt)(libruntime_KInt index);
            libruntime_KInt (*knCounterHistorySize)();
            libruntime_KInt (*knCounterIncrement)(libruntime_KInt step);
            libruntime_KInt (*knCounterReset)();
            void (*knInputAppendChar)(libruntime_KInt charCode);
            void (*knInputClear)();
            libruntime_KInt (*knOutputCharAt)(libruntime_KInt index);
            libruntime_KInt (*knPlatformNameLength)();
            libruntime_KInt (*knPreparePlatformName)();
            libruntime_KInt (*knReproduceAsSequenceCollisionSingleSo)(libruntime_KInt seed);
            libruntime_KInt (*knTextCharCount)();
            libruntime_KInt (*knTextDigitCount)();
            libruntime_KInt (*knTextIsPalindrome)();
            libruntime_KInt (*knTextLowercaseCount)();
            libruntime_KInt (*knTextPrepareReversed)();
            libruntime_KInt (*knTextUppercaseCount)();
            libruntime_KInt (*knTextWordCount)();
            libruntime_KInt (*knTodoAdd)();
            void (*knTodoClear)();
            libruntime_KInt (*knTodoCompletedCount)();
            libruntime_KInt (*knTodoCount)();
            libruntime_KInt (*knTodoDelete)(libruntime_KInt id);
            libruntime_KInt (*knTodoGetCompletedAt)(libruntime_KInt index);
            libruntime_KInt (*knTodoGetIdAt)(libruntime_KInt index);
            libruntime_KInt (*knTodoPrepareTitleAt)(libruntime_KInt index);
            libruntime_KInt (*knTodoToggle)(libruntime_KInt id);
            libruntime_kref_org_example_project_Platform (*getPlatform)();
          } project;
        } example;
      } org;
    } root;
  } kotlin;
} libruntime_ExportedSymbols;
extern libruntime_ExportedSymbols* libruntime_symbols(void);
#ifdef __cplusplus
}  /* extern "C" */
#endif
#endif  /* KONAN_LIBRUNTIME_H */
