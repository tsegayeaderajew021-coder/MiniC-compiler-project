/* A Bison parser, made by GNU Bison 3.8.2.  */

/* Bison implementation for Yacc-like parsers in C

   Copyright (C) 1984, 1989-1990, 2000-2015, 2018-2021 Free Software Foundation,
   Inc.

   This program is free software: you can redistribute it and/or modify
   it under the terms of the GNU General Public License as published by
   the Free Software Foundation, either version 3 of the License, or
   (at your option) any later version.

   This program is distributed in the hope that it will be useful,
   but WITHOUT ANY WARRANTY; without even the implied warranty of
   MERCHANTABILITY or FITNESS FOR A PARTICULAR PURPOSE.  See the
   GNU General Public License for more details.

   You should have received a copy of the GNU General Public License
   along with this program.  If not, see <https://www.gnu.org/licenses/>.  */

/* As a special exception, you may create a larger work that contains
   part or all of the Bison parser skeleton and distribute that work
   under terms of your choice, so long as that work isn't itself a
   parser generator using the skeleton or a modified version thereof
   as a parser skeleton.  Alternatively, if you modify or redistribute
   the parser skeleton itself, you may (at your option) remove this
   special exception, which will cause the skeleton and the resulting
   Bison output files to be licensed under the GNU General Public
   License without this special exception.

   This special exception was added by the Free Software Foundation in
   version 2.2 of Bison.  */

/* C LALR(1) parser skeleton written by Richard Stallman, by
   simplifying the original so-called "semantic" parser.  */

/* DO NOT RELY ON FEATURES THAT ARE NOT DOCUMENTED in the manual,
   especially those whose name start with YY_ or yy_.  They are
   private implementation details that can be changed or removed.  */

/* All symbols defined below should begin with yy or YY, to avoid
   infringing on user name space.  This should be done even for local
   variables, as they might otherwise be expanded by user macros.
   There are some unavoidable exceptions within include files to
   define necessary library symbols; they are noted "INFRINGES ON
   USER NAME SPACE" below.  */

/* Identify Bison output, and Bison version.  */
#define YYBISON 30802

/* Bison version string.  */
#define YYBISON_VERSION "3.8.2"

/* Skeleton name.  */
#define YYSKELETON_NAME "yacc.c"

/* Pure parsers.  */
#define YYPURE 0

/* Push parsers.  */
#define YYPUSH 0

/* Pull parsers.  */
#define YYPULL 1




/* First part of user prologue.  */
#line 1 "parser.y"

#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "src/ast.h"

void yyerror(const char *s);
int yylex();

ASTNode *root = NULL;

#line 83 "parser.tab.c"

# ifndef YY_CAST
#  ifdef __cplusplus
#   define YY_CAST(Type, Val) static_cast<Type> (Val)
#   define YY_REINTERPRET_CAST(Type, Val) reinterpret_cast<Type> (Val)
#  else
#   define YY_CAST(Type, Val) ((Type) (Val))
#   define YY_REINTERPRET_CAST(Type, Val) ((Type) (Val))
#  endif
# endif
# ifndef YY_NULLPTR
#  if defined __cplusplus
#   if 201103L <= __cplusplus
#    define YY_NULLPTR nullptr
#   else
#    define YY_NULLPTR 0
#   endif
#  else
#   define YY_NULLPTR ((void*)0)
#  endif
# endif

#include "parser.tab.h"
/* Symbol kind.  */
enum yysymbol_kind_t
{
  YYSYMBOL_YYEMPTY = -2,
  YYSYMBOL_YYEOF = 0,                      /* "end of file"  */
  YYSYMBOL_YYerror = 1,                    /* error  */
  YYSYMBOL_YYUNDEF = 2,                    /* "invalid token"  */
  YYSYMBOL_INT = 3,                        /* INT  */
  YYSYMBOL_FLOAT = 4,                      /* FLOAT  */
  YYSYMBOL_DOUBLE = 5,                     /* DOUBLE  */
  YYSYMBOL_CHAR = 6,                       /* CHAR  */
  YYSYMBOL_VOID = 7,                       /* VOID  */
  YYSYMBOL_IF = 8,                         /* IF  */
  YYSYMBOL_ELSE = 9,                       /* ELSE  */
  YYSYMBOL_WHILE = 10,                     /* WHILE  */
  YYSYMBOL_DO = 11,                        /* DO  */
  YYSYMBOL_FOR = 12,                       /* FOR  */
  YYSYMBOL_SWITCH = 13,                    /* SWITCH  */
  YYSYMBOL_CASE = 14,                      /* CASE  */
  YYSYMBOL_DEFAULT = 15,                   /* DEFAULT  */
  YYSYMBOL_BREAK = 16,                     /* BREAK  */
  YYSYMBOL_CONTINUE = 17,                  /* CONTINUE  */
  YYSYMBOL_RETURN = 18,                    /* RETURN  */
  YYSYMBOL_IDENTIFIER = 19,                /* IDENTIFIER  */
  YYSYMBOL_INT_NUM = 20,                   /* INT_NUM  */
  YYSYMBOL_FLOAT_NUM = 21,                 /* FLOAT_NUM  */
  YYSYMBOL_STRING_LITERAL = 22,            /* STRING_LITERAL  */
  YYSYMBOL_CHAR_LITERAL = 23,              /* CHAR_LITERAL  */
  YYSYMBOL_EQ = 24,                        /* EQ  */
  YYSYMBOL_NE = 25,                        /* NE  */
  YYSYMBOL_LE = 26,                        /* LE  */
  YYSYMBOL_GE = 27,                        /* GE  */
  YYSYMBOL_AND = 28,                       /* AND  */
  YYSYMBOL_OR = 29,                        /* OR  */
  YYSYMBOL_INC = 30,                       /* INC  */
  YYSYMBOL_DEC = 31,                       /* DEC  */
  YYSYMBOL_LSHIFT = 32,                    /* LSHIFT  */
  YYSYMBOL_RSHIFT = 33,                    /* RSHIFT  */
  YYSYMBOL_ADD_ASSIGN = 34,                /* ADD_ASSIGN  */
  YYSYMBOL_SUB_ASSIGN = 35,                /* SUB_ASSIGN  */
  YYSYMBOL_MUL_ASSIGN = 36,                /* MUL_ASSIGN  */
  YYSYMBOL_DIV_ASSIGN = 37,                /* DIV_ASSIGN  */
  YYSYMBOL_38_ = 38,                       /* '='  */
  YYSYMBOL_39_ = 39,                       /* '<'  */
  YYSYMBOL_40_ = 40,                       /* '>'  */
  YYSYMBOL_41_ = 41,                       /* '+'  */
  YYSYMBOL_42_ = 42,                       /* '-'  */
  YYSYMBOL_43_ = 43,                       /* '*'  */
  YYSYMBOL_44_ = 44,                       /* '/'  */
  YYSYMBOL_45_ = 45,                       /* '%'  */
  YYSYMBOL_46_ = 46,                       /* '!'  */
  YYSYMBOL_LOWER_THAN_ELSE = 47,           /* LOWER_THAN_ELSE  */
  YYSYMBOL_48_ = 48,                       /* ';'  */
  YYSYMBOL_49_ = 49,                       /* '('  */
  YYSYMBOL_50_ = 50,                       /* ')'  */
  YYSYMBOL_51_ = 51,                       /* ','  */
  YYSYMBOL_52_ = 52,                       /* '{'  */
  YYSYMBOL_53_ = 53,                       /* '}'  */
  YYSYMBOL_54_ = 54,                       /* ':'  */
  YYSYMBOL_YYACCEPT = 55,                  /* $accept  */
  YYSYMBOL_program = 56,                   /* program  */
  YYSYMBOL_external_declarations = 57,     /* external_declarations  */
  YYSYMBOL_external_declaration = 58,      /* external_declaration  */
  YYSYMBOL_function_definition = 59,       /* function_definition  */
  YYSYMBOL_parameter_list_opt = 60,        /* parameter_list_opt  */
  YYSYMBOL_parameter_list = 61,            /* parameter_list  */
  YYSYMBOL_parameter = 62,                 /* parameter  */
  YYSYMBOL_type = 63,                      /* type  */
  YYSYMBOL_compound_statement = 64,        /* compound_statement  */
  YYSYMBOL_statements = 65,                /* statements  */
  YYSYMBOL_statement = 66,                 /* statement  */
  YYSYMBOL_variable_declaration = 67,      /* variable_declaration  */
  YYSYMBOL_assignment_statement = 68,      /* assignment_statement  */
  YYSYMBOL_expression_statement = 69,      /* expression_statement  */
  YYSYMBOL_while_statement = 70,           /* while_statement  */
  YYSYMBOL_do_while_statement = 71,        /* do_while_statement  */
  YYSYMBOL_for_statement = 72,             /* for_statement  */
  YYSYMBOL_for_init = 73,                  /* for_init  */
  YYSYMBOL_for_cond = 74,                  /* for_cond  */
  YYSYMBOL_for_step = 75,                  /* for_step  */
  YYSYMBOL_if_statement = 76,              /* if_statement  */
  YYSYMBOL_switch_statement = 77,          /* switch_statement  */
  YYSYMBOL_case_list = 78,                 /* case_list  */
  YYSYMBOL_case_statement = 79,            /* case_statement  */
  YYSYMBOL_default_statement = 80,         /* default_statement  */
  YYSYMBOL_jump_statement = 81,            /* jump_statement  */
  YYSYMBOL_condition = 82,                 /* condition  */
  YYSYMBOL_expression = 83,                /* expression  */
  YYSYMBOL_term = 84,                      /* term  */
  YYSYMBOL_factor = 85,                    /* factor  */
  YYSYMBOL_argument_list_opt = 86,         /* argument_list_opt  */
  YYSYMBOL_argument_list = 87              /* argument_list  */
};
typedef enum yysymbol_kind_t yysymbol_kind_t;




#ifdef short
# undef short
#endif

/* On compilers that do not define __PTRDIFF_MAX__ etc., make sure
   <limits.h> and (if available) <stdint.h> are included
   so that the code can choose integer types of a good width.  */

#ifndef __PTRDIFF_MAX__
# include <limits.h> /* INFRINGES ON USER NAME SPACE */
# if defined __STDC_VERSION__ && 199901 <= __STDC_VERSION__
#  include <stdint.h> /* INFRINGES ON USER NAME SPACE */
#  define YY_STDINT_H
# endif
#endif

/* Narrow types that promote to a signed type and that can represent a
   signed or unsigned integer of at least N bits.  In tables they can
   save space and decrease cache pressure.  Promoting to a signed type
   helps avoid bugs in integer arithmetic.  */

#ifdef __INT_LEAST8_MAX__
typedef __INT_LEAST8_TYPE__ yytype_int8;
#elif defined YY_STDINT_H
typedef int_least8_t yytype_int8;
#else
typedef signed char yytype_int8;
#endif

#ifdef __INT_LEAST16_MAX__
typedef __INT_LEAST16_TYPE__ yytype_int16;
#elif defined YY_STDINT_H
typedef int_least16_t yytype_int16;
#else
typedef short yytype_int16;
#endif

/* Work around bug in HP-UX 11.23, which defines these macros
   incorrectly for preprocessor constants.  This workaround can likely
   be removed in 2023, as HPE has promised support for HP-UX 11.23
   (aka HP-UX 11i v2) only through the end of 2022; see Table 2 of
   <https://h20195.www2.hpe.com/V2/getpdf.aspx/4AA4-7673ENW.pdf>.  */
#ifdef __hpux
# undef UINT_LEAST8_MAX
# undef UINT_LEAST16_MAX
# define UINT_LEAST8_MAX 255
# define UINT_LEAST16_MAX 65535
#endif

#if defined __UINT_LEAST8_MAX__ && __UINT_LEAST8_MAX__ <= __INT_MAX__
typedef __UINT_LEAST8_TYPE__ yytype_uint8;
#elif (!defined __UINT_LEAST8_MAX__ && defined YY_STDINT_H \
       && UINT_LEAST8_MAX <= INT_MAX)
typedef uint_least8_t yytype_uint8;
#elif !defined __UINT_LEAST8_MAX__ && UCHAR_MAX <= INT_MAX
typedef unsigned char yytype_uint8;
#else
typedef short yytype_uint8;
#endif

#if defined __UINT_LEAST16_MAX__ && __UINT_LEAST16_MAX__ <= __INT_MAX__
typedef __UINT_LEAST16_TYPE__ yytype_uint16;
#elif (!defined __UINT_LEAST16_MAX__ && defined YY_STDINT_H \
       && UINT_LEAST16_MAX <= INT_MAX)
typedef uint_least16_t yytype_uint16;
#elif !defined __UINT_LEAST16_MAX__ && USHRT_MAX <= INT_MAX
typedef unsigned short yytype_uint16;
#else
typedef int yytype_uint16;
#endif

#ifndef YYPTRDIFF_T
# if defined __PTRDIFF_TYPE__ && defined __PTRDIFF_MAX__
#  define YYPTRDIFF_T __PTRDIFF_TYPE__
#  define YYPTRDIFF_MAXIMUM __PTRDIFF_MAX__
# elif defined PTRDIFF_MAX
#  ifndef ptrdiff_t
#   include <stddef.h> /* INFRINGES ON USER NAME SPACE */
#  endif
#  define YYPTRDIFF_T ptrdiff_t
#  define YYPTRDIFF_MAXIMUM PTRDIFF_MAX
# else
#  define YYPTRDIFF_T long
#  define YYPTRDIFF_MAXIMUM LONG_MAX
# endif
#endif

#ifndef YYSIZE_T
# ifdef __SIZE_TYPE__
#  define YYSIZE_T __SIZE_TYPE__
# elif defined size_t
#  define YYSIZE_T size_t
# elif defined __STDC_VERSION__ && 199901 <= __STDC_VERSION__
#  include <stddef.h> /* INFRINGES ON USER NAME SPACE */
#  define YYSIZE_T size_t
# else
#  define YYSIZE_T unsigned
# endif
#endif

#define YYSIZE_MAXIMUM                                  \
  YY_CAST (YYPTRDIFF_T,                                 \
           (YYPTRDIFF_MAXIMUM < YY_CAST (YYSIZE_T, -1)  \
            ? YYPTRDIFF_MAXIMUM                         \
            : YY_CAST (YYSIZE_T, -1)))

#define YYSIZEOF(X) YY_CAST (YYPTRDIFF_T, sizeof (X))


/* Stored state numbers (used for stacks). */
typedef yytype_uint8 yy_state_t;

/* State numbers in computations.  */
typedef int yy_state_fast_t;

#ifndef YY_
# if defined YYENABLE_NLS && YYENABLE_NLS
#  if ENABLE_NLS
#   include <libintl.h> /* INFRINGES ON USER NAME SPACE */
#   define YY_(Msgid) dgettext ("bison-runtime", Msgid)
#  endif
# endif
# ifndef YY_
#  define YY_(Msgid) Msgid
# endif
#endif


#ifndef YY_ATTRIBUTE_PURE
# if defined __GNUC__ && 2 < __GNUC__ + (96 <= __GNUC_MINOR__)
#  define YY_ATTRIBUTE_PURE __attribute__ ((__pure__))
# else
#  define YY_ATTRIBUTE_PURE
# endif
#endif

#ifndef YY_ATTRIBUTE_UNUSED
# if defined __GNUC__ && 2 < __GNUC__ + (7 <= __GNUC_MINOR__)
#  define YY_ATTRIBUTE_UNUSED __attribute__ ((__unused__))
# else
#  define YY_ATTRIBUTE_UNUSED
# endif
#endif

/* Suppress unused-variable warnings by "using" E.  */
#if ! defined lint || defined __GNUC__
# define YY_USE(E) ((void) (E))
#else
# define YY_USE(E) /* empty */
#endif

/* Suppress an incorrect diagnostic about yylval being uninitialized.  */
#if defined __GNUC__ && ! defined __ICC && 406 <= __GNUC__ * 100 + __GNUC_MINOR__
# if __GNUC__ * 100 + __GNUC_MINOR__ < 407
#  define YY_IGNORE_MAYBE_UNINITIALIZED_BEGIN                           \
    _Pragma ("GCC diagnostic push")                                     \
    _Pragma ("GCC diagnostic ignored \"-Wuninitialized\"")
# else
#  define YY_IGNORE_MAYBE_UNINITIALIZED_BEGIN                           \
    _Pragma ("GCC diagnostic push")                                     \
    _Pragma ("GCC diagnostic ignored \"-Wuninitialized\"")              \
    _Pragma ("GCC diagnostic ignored \"-Wmaybe-uninitialized\"")
# endif
# define YY_IGNORE_MAYBE_UNINITIALIZED_END      \
    _Pragma ("GCC diagnostic pop")
#else
# define YY_INITIAL_VALUE(Value) Value
#endif
#ifndef YY_IGNORE_MAYBE_UNINITIALIZED_BEGIN
# define YY_IGNORE_MAYBE_UNINITIALIZED_BEGIN
# define YY_IGNORE_MAYBE_UNINITIALIZED_END
#endif
#ifndef YY_INITIAL_VALUE
# define YY_INITIAL_VALUE(Value) /* Nothing. */
#endif

#if defined __cplusplus && defined __GNUC__ && ! defined __ICC && 6 <= __GNUC__
# define YY_IGNORE_USELESS_CAST_BEGIN                          \
    _Pragma ("GCC diagnostic push")                            \
    _Pragma ("GCC diagnostic ignored \"-Wuseless-cast\"")
# define YY_IGNORE_USELESS_CAST_END            \
    _Pragma ("GCC diagnostic pop")
#endif
#ifndef YY_IGNORE_USELESS_CAST_BEGIN
# define YY_IGNORE_USELESS_CAST_BEGIN
# define YY_IGNORE_USELESS_CAST_END
#endif


#define YY_ASSERT(E) ((void) (0 && (E)))

#if !defined yyoverflow

/* The parser invokes alloca or malloc; define the necessary symbols.  */

# ifdef YYSTACK_USE_ALLOCA
#  if YYSTACK_USE_ALLOCA
#   ifdef __GNUC__
#    define YYSTACK_ALLOC __builtin_alloca
#   elif defined __BUILTIN_VA_ARG_INCR
#    include <alloca.h> /* INFRINGES ON USER NAME SPACE */
#   elif defined _AIX
#    define YYSTACK_ALLOC __alloca
#   elif defined _MSC_VER
#    include <malloc.h> /* INFRINGES ON USER NAME SPACE */
#    define alloca _alloca
#   else
#    define YYSTACK_ALLOC alloca
#    if ! defined _ALLOCA_H && ! defined EXIT_SUCCESS
#     include <stdlib.h> /* INFRINGES ON USER NAME SPACE */
      /* Use EXIT_SUCCESS as a witness for stdlib.h.  */
#     ifndef EXIT_SUCCESS
#      define EXIT_SUCCESS 0
#     endif
#    endif
#   endif
#  endif
# endif

# ifdef YYSTACK_ALLOC
   /* Pacify GCC's 'empty if-body' warning.  */
#  define YYSTACK_FREE(Ptr) do { /* empty */; } while (0)
#  ifndef YYSTACK_ALLOC_MAXIMUM
    /* The OS might guarantee only one guard page at the bottom of the stack,
       and a page size can be as small as 4096 bytes.  So we cannot safely
       invoke alloca (N) if N exceeds 4096.  Use a slightly smaller number
       to allow for a few compiler-allocated temporary stack slots.  */
#   define YYSTACK_ALLOC_MAXIMUM 4032 /* reasonable circa 2006 */
#  endif
# else
#  define YYSTACK_ALLOC YYMALLOC
#  define YYSTACK_FREE YYFREE
#  ifndef YYSTACK_ALLOC_MAXIMUM
#   define YYSTACK_ALLOC_MAXIMUM YYSIZE_MAXIMUM
#  endif
#  if (defined __cplusplus && ! defined EXIT_SUCCESS \
       && ! ((defined YYMALLOC || defined malloc) \
             && (defined YYFREE || defined free)))
#   include <stdlib.h> /* INFRINGES ON USER NAME SPACE */
#   ifndef EXIT_SUCCESS
#    define EXIT_SUCCESS 0
#   endif
#  endif
#  ifndef YYMALLOC
#   define YYMALLOC malloc
#   if ! defined malloc && ! defined EXIT_SUCCESS
void *malloc (YYSIZE_T); /* INFRINGES ON USER NAME SPACE */
#   endif
#  endif
#  ifndef YYFREE
#   define YYFREE free
#   if ! defined free && ! defined EXIT_SUCCESS
void free (void *); /* INFRINGES ON USER NAME SPACE */
#   endif
#  endif
# endif
#endif /* !defined yyoverflow */

#if (! defined yyoverflow \
     && (! defined __cplusplus \
         || (defined YYSTYPE_IS_TRIVIAL && YYSTYPE_IS_TRIVIAL)))

/* A type that is properly aligned for any stack member.  */
union yyalloc
{
  yy_state_t yyss_alloc;
  YYSTYPE yyvs_alloc;
};

/* The size of the maximum gap between one aligned stack and the next.  */
# define YYSTACK_GAP_MAXIMUM (YYSIZEOF (union yyalloc) - 1)

/* The size of an array large to enough to hold all stacks, each with
   N elements.  */
# define YYSTACK_BYTES(N) \
     ((N) * (YYSIZEOF (yy_state_t) + YYSIZEOF (YYSTYPE)) \
      + YYSTACK_GAP_MAXIMUM)

# define YYCOPY_NEEDED 1

/* Relocate STACK from its old location to the new one.  The
   local variables YYSIZE and YYSTACKSIZE give the old and new number of
   elements in the stack, and YYPTR gives the new location of the
   stack.  Advance YYPTR to a properly aligned location for the next
   stack.  */
# define YYSTACK_RELOCATE(Stack_alloc, Stack)                           \
    do                                                                  \
      {                                                                 \
        YYPTRDIFF_T yynewbytes;                                         \
        YYCOPY (&yyptr->Stack_alloc, Stack, yysize);                    \
        Stack = &yyptr->Stack_alloc;                                    \
        yynewbytes = yystacksize * YYSIZEOF (*Stack) + YYSTACK_GAP_MAXIMUM; \
        yyptr += yynewbytes / YYSIZEOF (*yyptr);                        \
      }                                                                 \
    while (0)

#endif

#if defined YYCOPY_NEEDED && YYCOPY_NEEDED
/* Copy COUNT objects from SRC to DST.  The source and destination do
   not overlap.  */
# ifndef YYCOPY
#  if defined __GNUC__ && 1 < __GNUC__
#   define YYCOPY(Dst, Src, Count) \
      __builtin_memcpy (Dst, Src, YY_CAST (YYSIZE_T, (Count)) * sizeof (*(Src)))
#  else
#   define YYCOPY(Dst, Src, Count)              \
      do                                        \
        {                                       \
          YYPTRDIFF_T yyi;                      \
          for (yyi = 0; yyi < (Count); yyi++)   \
            (Dst)[yyi] = (Src)[yyi];            \
        }                                       \
      while (0)
#  endif
# endif
#endif /* !YYCOPY_NEEDED */

/* YYFINAL -- State number of the termination state.  */
#define YYFINAL  12
/* YYLAST -- Last index in YYTABLE.  */
#define YYLAST   246

/* YYNTOKENS -- Number of terminals.  */
#define YYNTOKENS  55
/* YYNNTS -- Number of nonterminals.  */
#define YYNNTS  33
/* YYNRULES -- Number of rules.  */
#define YYNRULES  92
/* YYNSTATES -- Number of states.  */
#define YYNSTATES  161

/* YYMAXUTOK -- Last valid token kind.  */
#define YYMAXUTOK   293


/* YYTRANSLATE(TOKEN-NUM) -- Symbol number corresponding to TOKEN-NUM
   as returned by yylex, with out-of-bounds checking.  */
#define YYTRANSLATE(YYX)                                \
  (0 <= (YYX) && (YYX) <= YYMAXUTOK                     \
   ? YY_CAST (yysymbol_kind_t, yytranslate[YYX])        \
   : YYSYMBOL_YYUNDEF)

/* YYTRANSLATE[TOKEN-NUM] -- Symbol number corresponding to TOKEN-NUM
   as returned by yylex.  */
static const yytype_int8 yytranslate[] =
{
       0,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,    46,     2,     2,     2,    45,     2,     2,
      49,    50,    43,    41,    51,    42,     2,    44,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,    54,    48,
      39,    38,    40,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,    52,     2,    53,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     1,     2,     3,     4,
       5,     6,     7,     8,     9,    10,    11,    12,    13,    14,
      15,    16,    17,    18,    19,    20,    21,    22,    23,    24,
      25,    26,    27,    28,    29,    30,    31,    32,    33,    34,
      35,    36,    37,    47
};

#if YYDEBUG
/* YYRLINE[YYN] -- Source line where rule number YYN was defined.  */
static const yytype_uint8 yyrline[] =
{
       0,    49,    49,    53,    54,    58,    59,    63,    69,    70,
      74,    75,    79,    83,    84,    85,    86,    87,    91,    92,
      96,    97,   101,   102,   103,   104,   105,   106,   107,   108,
     109,   110,   111,   115,   118,   124,   130,   134,   138,   142,
     148,   149,   150,   151,   155,   156,   160,   161,   162,   166,
     169,   175,   179,   180,   181,   182,   183,   187,   191,   195,
     196,   197,   198,   202,   203,   204,   205,   206,   207,   208,
     209,   210,   211,   215,   216,   217,   218,   219,   223,   224,
     225,   226,   230,   231,   232,   233,   234,   235,   236,   240,
     241,   245,   246
};
#endif

/** Accessing symbol of state STATE.  */
#define YY_ACCESSING_SYMBOL(State) YY_CAST (yysymbol_kind_t, yystos[State])

#if YYDEBUG || 0
/* The user-facing name of the symbol whose (internal) number is
   YYSYMBOL.  No bounds checking.  */
static const char *yysymbol_name (yysymbol_kind_t yysymbol) YY_ATTRIBUTE_UNUSED;

/* YYTNAME[SYMBOL-NUM] -- String name of the symbol SYMBOL-NUM.
   First, the terminals, then, starting at YYNTOKENS, nonterminals.  */
static const char *const yytname[] =
{
  "\"end of file\"", "error", "\"invalid token\"", "INT", "FLOAT",
  "DOUBLE", "CHAR", "VOID", "IF", "ELSE", "WHILE", "DO", "FOR", "SWITCH",
  "CASE", "DEFAULT", "BREAK", "CONTINUE", "RETURN", "IDENTIFIER",
  "INT_NUM", "FLOAT_NUM", "STRING_LITERAL", "CHAR_LITERAL", "EQ", "NE",
  "LE", "GE", "AND", "OR", "INC", "DEC", "LSHIFT", "RSHIFT", "ADD_ASSIGN",
  "SUB_ASSIGN", "MUL_ASSIGN", "DIV_ASSIGN", "'='", "'<'", "'>'", "'+'",
  "'-'", "'*'", "'/'", "'%'", "'!'", "LOWER_THAN_ELSE", "';'", "'('",
  "')'", "','", "'{'", "'}'", "':'", "$accept", "program",
  "external_declarations", "external_declaration", "function_definition",
  "parameter_list_opt", "parameter_list", "parameter", "type",
  "compound_statement", "statements", "statement", "variable_declaration",
  "assignment_statement", "expression_statement", "while_statement",
  "do_while_statement", "for_statement", "for_init", "for_cond",
  "for_step", "if_statement", "switch_statement", "case_list",
  "case_statement", "default_statement", "jump_statement", "condition",
  "expression", "term", "factor", "argument_list_opt", "argument_list", YY_NULLPTR
};

static const char *
yysymbol_name (yysymbol_kind_t yysymbol)
{
  return yytname[yysymbol];
}
#endif

#define YYPACT_NINF (-142)

#define yypact_value_is_default(Yyn) \
  ((Yyn) == YYPACT_NINF)

#define YYTABLE_NINF (-1)

#define yytable_value_is_error(Yyn) \
  0

/* YYPACT[STATE-NUM] -- Index in YYTABLE of the portion describing
   STATE-NUM.  */
static const yytype_int16 yypact[] =
{
     235,  -142,  -142,  -142,  -142,  -142,     3,   235,  -142,  -142,
      -1,     4,  -142,  -142,   -32,  -142,   174,   235,    -3,  -142,
    -142,  -142,  -142,   174,   136,    35,  -142,     6,     0,  -142,
      44,   174,   125,   174,   174,   174,   174,   174,   174,   174,
      19,   235,  -142,   136,    32,    54,  -142,    35,    35,    35,
      35,  -142,  -142,  -142,   111,  -142,  -142,  -142,   174,    34,
      41,    16,    42,    61,  -142,  -142,   174,    -8,  -142,  -142,
      93,  -142,   132,  -142,    72,    77,    98,  -142,    99,  -142,
    -142,  -142,   108,   136,   136,    39,    39,   131,   167,   174,
     136,   174,   123,  -142,  -142,  -142,  -142,  -142,  -142,  -142,
      39,   -19,   185,    48,   113,  -142,  -142,   128,   136,   187,
     136,  -142,    39,    39,    16,   174,   174,   174,   174,   174,
     174,    16,    39,    39,   130,  -142,   155,   189,   136,   136,
     136,   136,   136,   136,  -142,    58,   151,    20,    -2,    16,
    -142,   184,   174,   146,   -10,  -142,  -142,  -142,  -142,  -142,
     158,    12,    16,  -142,  -142,  -142,    16,    16,    16,  -142,
      16
};

/* YYDEFACT[STATE-NUM] -- Default reduction number in state STATE-NUM.
   Performed when YYTABLE does not specify something else to do.  Zero
   means the default is an error.  */
static const yytype_int8 yydefact[] =
{
       0,    13,    14,    15,    16,    17,     0,     2,     4,     6,
       0,     0,     1,     3,    33,     5,     0,     9,    82,    83,
      84,    85,    86,     0,    34,    77,    81,     0,     8,    11,
       0,    90,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,    12,    92,     0,    89,    88,    75,    76,    73,
      74,    78,    79,    80,     0,     7,    10,    87,     0,     0,
       0,     0,     0,     0,    61,    62,    60,    82,    32,    19,
       0,    31,     0,    21,     0,     0,     0,    26,     0,    28,
      25,    29,     0,    36,    91,     0,     0,     0,    43,     0,
      59,     0,    33,    18,    20,    22,    23,    24,    27,    30,
       0,     0,    72,     0,     0,    40,    41,     0,    42,     0,
      35,    65,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,    45,     0,    63,    64,    49,    66,    67,
      68,    69,    70,    71,    37,     0,     0,    44,    56,     0,
      38,    48,     0,     0,     0,    54,    55,    50,    46,    47,
       0,     0,     0,    51,    52,    53,     0,     0,    58,    39,
      57
};

/* YYPGOTO[NTERM-NUM].  */
static const yytype_int16 yypgoto[] =
{
    -142,  -142,  -142,   206,  -142,  -142,  -142,   173,    40,   175,
    -141,   -47,     1,   -86,    80,  -142,  -142,  -142,  -142,  -142,
    -142,  -142,  -142,  -142,    78,    86,  -142,    79,   -16,   210,
      56,  -142,  -142
};

/* YYDEFGOTO[NTERM-NUM].  */
static const yytype_uint8 yydefgoto[] =
{
       0,     6,     7,     8,     9,    27,    28,    29,    70,    71,
      72,    73,    74,    75,    76,    77,    78,    79,   107,   136,
     150,    80,    81,   144,   145,   146,    82,   101,    83,    25,
      26,    44,    45
};

/* YYTABLE[YYPACT[STATE-NUM]] -- What to do in state STATE-NUM.  If
   positive, shift that token.  If negative, reduce the rule whose
   number is the opposite.  If YYTABLE_NINF, syntax error.  */
static const yytype_uint8 yytable[] =
{
      24,    11,   106,    12,   142,   143,    16,    32,    11,   112,
     113,   158,   142,   143,    87,    43,   160,    17,    14,     1,
       2,     3,     4,     5,    59,    94,    60,    61,    62,    63,
      91,   114,    64,    65,    66,    67,    19,    20,    21,    22,
      10,    31,    84,   153,    33,    34,    31,    10,   112,   113,
      90,    41,    15,    35,    36,   148,    40,    30,    18,    19,
      20,    21,    22,    42,    68,    23,   157,   127,    54,   102,
     102,    54,   108,   109,   134,   110,   112,   113,    37,    38,
      39,    30,    57,    85,   102,   100,   112,   113,    23,   105,
      86,    88,   147,    51,    52,    53,   102,   102,   121,   128,
     129,   130,   131,   132,   133,    58,   102,   102,   140,   159,
      89,    94,    92,    94,     1,     2,     3,     4,     5,    59,
      95,    60,    61,    62,    63,    96,   151,    64,    65,    66,
      67,    19,    20,    21,    22,     1,     2,     3,     4,     5,
      59,   104,    60,    61,    62,    63,    97,    98,    64,    65,
      66,    67,    19,    20,    21,    22,    99,    33,    34,    68,
      23,    16,   122,    54,    69,   103,    35,    36,    33,    34,
       1,     2,     3,     4,     5,    46,   123,    35,    36,   111,
      68,    23,   138,   112,    54,    93,    67,    19,    20,    21,
      22,   125,   126,    18,    19,    20,    21,    22,   139,   141,
     152,   135,   137,    67,    19,    20,    21,    22,   156,   115,
     116,   117,   118,    13,    56,    55,    23,    33,    34,    33,
      34,   149,   154,    23,   119,   120,    35,    36,    35,    36,
     155,     0,     0,    23,     0,     0,     0,   124,     1,     2,
       3,     4,     5,    47,    48,    49,    50
};

static const yytype_int16 yycheck[] =
{
      16,     0,    88,     0,    14,    15,    38,    23,     7,    28,
      29,   152,    14,    15,    61,    31,   157,    49,    19,     3,
       4,     5,     6,     7,     8,    72,    10,    11,    12,    13,
      38,    50,    16,    17,    18,    19,    20,    21,    22,    23,
       0,    49,    58,    53,    32,    33,    49,     7,    28,    29,
      66,    51,    48,    41,    42,   141,    50,    17,    19,    20,
      21,    22,    23,    19,    48,    49,    54,   114,    52,    85,
      86,    52,    88,    89,   121,    91,    28,    29,    43,    44,
      45,    41,    50,    49,   100,    46,    28,    29,    49,    88,
      49,    49,   139,    37,    38,    39,   112,   113,    50,   115,
     116,   117,   118,   119,   120,    51,   122,   123,    50,   156,
      49,   158,    19,   160,     3,     4,     5,     6,     7,     8,
      48,    10,    11,    12,    13,    48,   142,    16,    17,    18,
      19,    20,    21,    22,    23,     3,     4,     5,     6,     7,
       8,    10,    10,    11,    12,    13,    48,    48,    16,    17,
      18,    19,    20,    21,    22,    23,    48,    32,    33,    48,
      49,    38,    49,    52,    53,    86,    41,    42,    32,    33,
       3,     4,     5,     6,     7,    50,    48,    41,    42,   100,
      48,    49,    52,    28,    52,    53,    19,    20,    21,    22,
      23,   112,   113,    19,    20,    21,    22,    23,     9,    48,
      54,   122,   123,    19,    20,    21,    22,    23,    50,    24,
      25,    26,    27,     7,    41,    40,    49,    32,    33,    32,
      33,   141,   144,    49,    39,    40,    41,    42,    41,    42,
     144,    -1,    -1,    49,    -1,    -1,    -1,    50,     3,     4,
       5,     6,     7,    33,    34,    35,    36
};

/* YYSTOS[STATE-NUM] -- The symbol kind of the accessing symbol of
   state STATE-NUM.  */
static const yytype_int8 yystos[] =
{
       0,     3,     4,     5,     6,     7,    56,    57,    58,    59,
      63,    67,     0,    58,    19,    48,    38,    49,    19,    20,
      21,    22,    23,    49,    83,    84,    85,    60,    61,    62,
      63,    49,    83,    32,    33,    41,    42,    43,    44,    45,
      50,    51,    19,    83,    86,    87,    50,    84,    84,    84,
      84,    85,    85,    85,    52,    64,    62,    50,    51,     8,
      10,    11,    12,    13,    16,    17,    18,    19,    48,    53,
      63,    64,    65,    66,    67,    68,    69,    70,    71,    72,
      76,    77,    81,    83,    83,    49,    49,    66,    49,    49,
      83,    38,    19,    53,    66,    48,    48,    48,    48,    48,
      46,    82,    83,    82,    10,    67,    68,    73,    83,    83,
      83,    82,    28,    29,    50,    24,    25,    26,    27,    39,
      40,    50,    49,    48,    50,    82,    82,    66,    83,    83,
      83,    83,    83,    83,    66,    82,    74,    82,    52,     9,
      50,    48,    14,    15,    78,    79,    80,    66,    68,    69,
      75,    83,    54,    53,    79,    80,    50,    54,    65,    66,
      65
};

/* YYR1[RULE-NUM] -- Symbol kind of the left-hand side of rule RULE-NUM.  */
static const yytype_int8 yyr1[] =
{
       0,    55,    56,    57,    57,    58,    58,    59,    60,    60,
      61,    61,    62,    63,    63,    63,    63,    63,    64,    64,
      65,    65,    66,    66,    66,    66,    66,    66,    66,    66,
      66,    66,    66,    67,    67,    68,    69,    70,    71,    72,
      73,    73,    73,    73,    74,    74,    75,    75,    75,    76,
      76,    77,    78,    78,    78,    78,    78,    79,    80,    81,
      81,    81,    81,    82,    82,    82,    82,    82,    82,    82,
      82,    82,    82,    83,    83,    83,    83,    83,    84,    84,
      84,    84,    85,    85,    85,    85,    85,    85,    85,    86,
      86,    87,    87
};

/* YYR2[RULE-NUM] -- Number of symbols on the right-hand side of rule RULE-NUM.  */
static const yytype_int8 yyr2[] =
{
       0,     2,     1,     2,     1,     2,     1,     6,     1,     0,
       3,     1,     2,     1,     1,     1,     1,     1,     3,     2,
       2,     1,     2,     2,     2,     1,     1,     2,     1,     1,
       2,     1,     1,     2,     4,     3,     1,     5,     6,     9,
       1,     1,     1,     0,     1,     0,     1,     1,     0,     5,
       7,     7,     2,     2,     1,     1,     0,     4,     3,     2,
       1,     1,     1,     3,     3,     2,     3,     3,     3,     3,
       3,     3,     1,     3,     3,     3,     3,     1,     3,     3,
       3,     1,     1,     1,     1,     1,     1,     4,     3,     1,
       0,     3,     1
};


enum { YYENOMEM = -2 };

#define yyerrok         (yyerrstatus = 0)
#define yyclearin       (yychar = YYEMPTY)

#define YYACCEPT        goto yyacceptlab
#define YYABORT         goto yyabortlab
#define YYERROR         goto yyerrorlab
#define YYNOMEM         goto yyexhaustedlab


#define YYRECOVERING()  (!!yyerrstatus)

#define YYBACKUP(Token, Value)                                    \
  do                                                              \
    if (yychar == YYEMPTY)                                        \
      {                                                           \
        yychar = (Token);                                         \
        yylval = (Value);                                         \
        YYPOPSTACK (yylen);                                       \
        yystate = *yyssp;                                         \
        goto yybackup;                                            \
      }                                                           \
    else                                                          \
      {                                                           \
        yyerror (YY_("syntax error: cannot back up")); \
        YYERROR;                                                  \
      }                                                           \
  while (0)

/* Backward compatibility with an undocumented macro.
   Use YYerror or YYUNDEF. */
#define YYERRCODE YYUNDEF


/* Enable debugging if requested.  */
#if YYDEBUG

# ifndef YYFPRINTF
#  include <stdio.h> /* INFRINGES ON USER NAME SPACE */
#  define YYFPRINTF fprintf
# endif

# define YYDPRINTF(Args)                        \
do {                                            \
  if (yydebug)                                  \
    YYFPRINTF Args;                             \
} while (0)




# define YY_SYMBOL_PRINT(Title, Kind, Value, Location)                    \
do {                                                                      \
  if (yydebug)                                                            \
    {                                                                     \
      YYFPRINTF (stderr, "%s ", Title);                                   \
      yy_symbol_print (stderr,                                            \
                  Kind, Value); \
      YYFPRINTF (stderr, "\n");                                           \
    }                                                                     \
} while (0)


/*-----------------------------------.
| Print this symbol's value on YYO.  |
`-----------------------------------*/

static void
yy_symbol_value_print (FILE *yyo,
                       yysymbol_kind_t yykind, YYSTYPE const * const yyvaluep)
{
  FILE *yyoutput = yyo;
  YY_USE (yyoutput);
  if (!yyvaluep)
    return;
  YY_IGNORE_MAYBE_UNINITIALIZED_BEGIN
  YY_USE (yykind);
  YY_IGNORE_MAYBE_UNINITIALIZED_END
}


/*---------------------------.
| Print this symbol on YYO.  |
`---------------------------*/

static void
yy_symbol_print (FILE *yyo,
                 yysymbol_kind_t yykind, YYSTYPE const * const yyvaluep)
{
  YYFPRINTF (yyo, "%s %s (",
             yykind < YYNTOKENS ? "token" : "nterm", yysymbol_name (yykind));

  yy_symbol_value_print (yyo, yykind, yyvaluep);
  YYFPRINTF (yyo, ")");
}

/*------------------------------------------------------------------.
| yy_stack_print -- Print the state stack from its BOTTOM up to its |
| TOP (included).                                                   |
`------------------------------------------------------------------*/

static void
yy_stack_print (yy_state_t *yybottom, yy_state_t *yytop)
{
  YYFPRINTF (stderr, "Stack now");
  for (; yybottom <= yytop; yybottom++)
    {
      int yybot = *yybottom;
      YYFPRINTF (stderr, " %d", yybot);
    }
  YYFPRINTF (stderr, "\n");
}

# define YY_STACK_PRINT(Bottom, Top)                            \
do {                                                            \
  if (yydebug)                                                  \
    yy_stack_print ((Bottom), (Top));                           \
} while (0)


/*------------------------------------------------.
| Report that the YYRULE is going to be reduced.  |
`------------------------------------------------*/

static void
yy_reduce_print (yy_state_t *yyssp, YYSTYPE *yyvsp,
                 int yyrule)
{
  int yylno = yyrline[yyrule];
  int yynrhs = yyr2[yyrule];
  int yyi;
  YYFPRINTF (stderr, "Reducing stack by rule %d (line %d):\n",
             yyrule - 1, yylno);
  /* The symbols being reduced.  */
  for (yyi = 0; yyi < yynrhs; yyi++)
    {
      YYFPRINTF (stderr, "   $%d = ", yyi + 1);
      yy_symbol_print (stderr,
                       YY_ACCESSING_SYMBOL (+yyssp[yyi + 1 - yynrhs]),
                       &yyvsp[(yyi + 1) - (yynrhs)]);
      YYFPRINTF (stderr, "\n");
    }
}

# define YY_REDUCE_PRINT(Rule)          \
do {                                    \
  if (yydebug)                          \
    yy_reduce_print (yyssp, yyvsp, Rule); \
} while (0)

/* Nonzero means print parse trace.  It is left uninitialized so that
   multiple parsers can coexist.  */
int yydebug;
#else /* !YYDEBUG */
# define YYDPRINTF(Args) ((void) 0)
# define YY_SYMBOL_PRINT(Title, Kind, Value, Location)
# define YY_STACK_PRINT(Bottom, Top)
# define YY_REDUCE_PRINT(Rule)
#endif /* !YYDEBUG */


/* YYINITDEPTH -- initial size of the parser's stacks.  */
#ifndef YYINITDEPTH
# define YYINITDEPTH 200
#endif

/* YYMAXDEPTH -- maximum size the stacks can grow to (effective only
   if the built-in stack extension method is used).

   Do not make this value too large; the results are undefined if
   YYSTACK_ALLOC_MAXIMUM < YYSTACK_BYTES (YYMAXDEPTH)
   evaluated with infinite-precision integer arithmetic.  */

#ifndef YYMAXDEPTH
# define YYMAXDEPTH 10000
#endif






/*-----------------------------------------------.
| Release the memory associated to this symbol.  |
`-----------------------------------------------*/

static void
yydestruct (const char *yymsg,
            yysymbol_kind_t yykind, YYSTYPE *yyvaluep)
{
  YY_USE (yyvaluep);
  if (!yymsg)
    yymsg = "Deleting";
  YY_SYMBOL_PRINT (yymsg, yykind, yyvaluep, yylocationp);

  YY_IGNORE_MAYBE_UNINITIALIZED_BEGIN
  YY_USE (yykind);
  YY_IGNORE_MAYBE_UNINITIALIZED_END
}


/* Lookahead token kind.  */
int yychar;

/* The semantic value of the lookahead symbol.  */
YYSTYPE yylval;
/* Number of syntax errors so far.  */
int yynerrs;




/*----------.
| yyparse.  |
`----------*/

int
yyparse (void)
{
    yy_state_fast_t yystate = 0;
    /* Number of tokens to shift before error messages enabled.  */
    int yyerrstatus = 0;

    /* Refer to the stacks through separate pointers, to allow yyoverflow
       to reallocate them elsewhere.  */

    /* Their size.  */
    YYPTRDIFF_T yystacksize = YYINITDEPTH;

    /* The state stack: array, bottom, top.  */
    yy_state_t yyssa[YYINITDEPTH];
    yy_state_t *yyss = yyssa;
    yy_state_t *yyssp = yyss;

    /* The semantic value stack: array, bottom, top.  */
    YYSTYPE yyvsa[YYINITDEPTH];
    YYSTYPE *yyvs = yyvsa;
    YYSTYPE *yyvsp = yyvs;

  int yyn;
  /* The return value of yyparse.  */
  int yyresult;
  /* Lookahead symbol kind.  */
  yysymbol_kind_t yytoken = YYSYMBOL_YYEMPTY;
  /* The variables used to return semantic value and location from the
     action routines.  */
  YYSTYPE yyval;



#define YYPOPSTACK(N)   (yyvsp -= (N), yyssp -= (N))

  /* The number of symbols on the RHS of the reduced rule.
     Keep to zero when no symbol should be popped.  */
  int yylen = 0;

  YYDPRINTF ((stderr, "Starting parse\n"));

  yychar = YYEMPTY; /* Cause a token to be read.  */

  goto yysetstate;


/*------------------------------------------------------------.
| yynewstate -- push a new state, which is found in yystate.  |
`------------------------------------------------------------*/
yynewstate:
  /* In all cases, when you get here, the value and location stacks
     have just been pushed.  So pushing a state here evens the stacks.  */
  yyssp++;


/*--------------------------------------------------------------------.
| yysetstate -- set current state (the top of the stack) to yystate.  |
`--------------------------------------------------------------------*/
yysetstate:
  YYDPRINTF ((stderr, "Entering state %d\n", yystate));
  YY_ASSERT (0 <= yystate && yystate < YYNSTATES);
  YY_IGNORE_USELESS_CAST_BEGIN
  *yyssp = YY_CAST (yy_state_t, yystate);
  YY_IGNORE_USELESS_CAST_END
  YY_STACK_PRINT (yyss, yyssp);

  if (yyss + yystacksize - 1 <= yyssp)
#if !defined yyoverflow && !defined YYSTACK_RELOCATE
    YYNOMEM;
#else
    {
      /* Get the current used size of the three stacks, in elements.  */
      YYPTRDIFF_T yysize = yyssp - yyss + 1;

# if defined yyoverflow
      {
        /* Give user a chance to reallocate the stack.  Use copies of
           these so that the &'s don't force the real ones into
           memory.  */
        yy_state_t *yyss1 = yyss;
        YYSTYPE *yyvs1 = yyvs;

        /* Each stack pointer address is followed by the size of the
           data in use in that stack, in bytes.  This used to be a
           conditional around just the two extra args, but that might
           be undefined if yyoverflow is a macro.  */
        yyoverflow (YY_("memory exhausted"),
                    &yyss1, yysize * YYSIZEOF (*yyssp),
                    &yyvs1, yysize * YYSIZEOF (*yyvsp),
                    &yystacksize);
        yyss = yyss1;
        yyvs = yyvs1;
      }
# else /* defined YYSTACK_RELOCATE */
      /* Extend the stack our own way.  */
      if (YYMAXDEPTH <= yystacksize)
        YYNOMEM;
      yystacksize *= 2;
      if (YYMAXDEPTH < yystacksize)
        yystacksize = YYMAXDEPTH;

      {
        yy_state_t *yyss1 = yyss;
        union yyalloc *yyptr =
          YY_CAST (union yyalloc *,
                   YYSTACK_ALLOC (YY_CAST (YYSIZE_T, YYSTACK_BYTES (yystacksize))));
        if (! yyptr)
          YYNOMEM;
        YYSTACK_RELOCATE (yyss_alloc, yyss);
        YYSTACK_RELOCATE (yyvs_alloc, yyvs);
#  undef YYSTACK_RELOCATE
        if (yyss1 != yyssa)
          YYSTACK_FREE (yyss1);
      }
# endif

      yyssp = yyss + yysize - 1;
      yyvsp = yyvs + yysize - 1;

      YY_IGNORE_USELESS_CAST_BEGIN
      YYDPRINTF ((stderr, "Stack size increased to %ld\n",
                  YY_CAST (long, yystacksize)));
      YY_IGNORE_USELESS_CAST_END

      if (yyss + yystacksize - 1 <= yyssp)
        YYABORT;
    }
#endif /* !defined yyoverflow && !defined YYSTACK_RELOCATE */


  if (yystate == YYFINAL)
    YYACCEPT;

  goto yybackup;


/*-----------.
| yybackup.  |
`-----------*/
yybackup:
  /* Do appropriate processing given the current state.  Read a
     lookahead token if we need one and don't already have one.  */

  /* First try to decide what to do without reference to lookahead token.  */
  yyn = yypact[yystate];
  if (yypact_value_is_default (yyn))
    goto yydefault;

  /* Not known => get a lookahead token if don't already have one.  */

  /* YYCHAR is either empty, or end-of-input, or a valid lookahead.  */
  if (yychar == YYEMPTY)
    {
      YYDPRINTF ((stderr, "Reading a token\n"));
      yychar = yylex ();
    }

  if (yychar <= YYEOF)
    {
      yychar = YYEOF;
      yytoken = YYSYMBOL_YYEOF;
      YYDPRINTF ((stderr, "Now at end of input.\n"));
    }
  else if (yychar == YYerror)
    {
      /* The scanner already issued an error message, process directly
         to error recovery.  But do not keep the error token as
         lookahead, it is too special and may lead us to an endless
         loop in error recovery. */
      yychar = YYUNDEF;
      yytoken = YYSYMBOL_YYerror;
      goto yyerrlab1;
    }
  else
    {
      yytoken = YYTRANSLATE (yychar);
      YY_SYMBOL_PRINT ("Next token is", yytoken, &yylval, &yylloc);
    }

  /* If the proper action on seeing token YYTOKEN is to reduce or to
     detect an error, take that action.  */
  yyn += yytoken;
  if (yyn < 0 || YYLAST < yyn || yycheck[yyn] != yytoken)
    goto yydefault;
  yyn = yytable[yyn];
  if (yyn <= 0)
    {
      if (yytable_value_is_error (yyn))
        goto yyerrlab;
      yyn = -yyn;
      goto yyreduce;
    }

  /* Count tokens shifted since error; after three, turn off error
     status.  */
  if (yyerrstatus)
    yyerrstatus--;

  /* Shift the lookahead token.  */
  YY_SYMBOL_PRINT ("Shifting", yytoken, &yylval, &yylloc);
  yystate = yyn;
  YY_IGNORE_MAYBE_UNINITIALIZED_BEGIN
  *++yyvsp = yylval;
  YY_IGNORE_MAYBE_UNINITIALIZED_END

  /* Discard the shifted token.  */
  yychar = YYEMPTY;
  goto yynewstate;


/*-----------------------------------------------------------.
| yydefault -- do the default action for the current state.  |
`-----------------------------------------------------------*/
yydefault:
  yyn = yydefact[yystate];
  if (yyn == 0)
    goto yyerrlab;
  goto yyreduce;


/*-----------------------------.
| yyreduce -- do a reduction.  |
`-----------------------------*/
yyreduce:
  /* yyn is the number of a rule to reduce with.  */
  yylen = yyr2[yyn];

  /* If YYLEN is nonzero, implement the default value of the action:
     '$$ = $1'.

     Otherwise, the following line sets YYVAL to garbage.
     This behavior is undocumented and Bison
     users should not rely upon it.  Assigning to YYVAL
     unconditionally makes the parser a bit smaller, and it avoids a
     GCC warning that YYVAL may be used uninitialized.  */
  yyval = yyvsp[1-yylen];


  YY_REDUCE_PRINT (yyn);
  switch (yyn)
    {
  case 2: /* program: external_declarations  */
#line 49 "parser.y"
                          { root = (yyvsp[0].node); }
#line 1290 "parser.tab.c"
    break;

  case 3: /* external_declarations: external_declarations external_declaration  */
#line 53 "parser.y"
                                               { (yyval.node) = createNode("Declarations", (yyvsp[-1].node), (yyvsp[0].node)); }
#line 1296 "parser.tab.c"
    break;

  case 4: /* external_declarations: external_declaration  */
#line 54 "parser.y"
                                               { (yyval.node) = (yyvsp[0].node); }
#line 1302 "parser.tab.c"
    break;

  case 5: /* external_declaration: variable_declaration ';'  */
#line 58 "parser.y"
                             { (yyval.node) = (yyvsp[-1].node); }
#line 1308 "parser.tab.c"
    break;

  case 6: /* external_declaration: function_definition  */
#line 59 "parser.y"
                             { (yyval.node) = (yyvsp[0].node); }
#line 1314 "parser.tab.c"
    break;

  case 7: /* function_definition: type IDENTIFIER '(' parameter_list_opt ')' compound_statement  */
#line 63 "parser.y"
                                                                  {
        (yyval.node) = createNode("FunctionDefinition", (yyvsp[-5].node), createNode("Body", (yyvsp[-2].node), (yyvsp[0].node)));
    }
#line 1322 "parser.tab.c"
    break;

  case 8: /* parameter_list_opt: parameter_list  */
#line 69 "parser.y"
                   { (yyval.node) = (yyvsp[0].node); }
#line 1328 "parser.tab.c"
    break;

  case 9: /* parameter_list_opt: %empty  */
#line 70 "parser.y"
                    { (yyval.node) = NULL; }
#line 1334 "parser.tab.c"
    break;

  case 10: /* parameter_list: parameter_list ',' parameter  */
#line 74 "parser.y"
                                 { (yyval.node) = createNode("Params", (yyvsp[-2].node), (yyvsp[0].node)); }
#line 1340 "parser.tab.c"
    break;

  case 11: /* parameter_list: parameter  */
#line 75 "parser.y"
                                 { (yyval.node) = (yyvsp[0].node); }
#line 1346 "parser.tab.c"
    break;

  case 12: /* parameter: type IDENTIFIER  */
#line 79 "parser.y"
                    { (yyval.node) = createNode("Param", (yyvsp[-1].node), createLeaf("id", (yyvsp[0].sval), "void")); }
#line 1352 "parser.tab.c"
    break;

  case 13: /* type: INT  */
#line 83 "parser.y"
              { (yyval.node) = createLeaf("Type", "int", "int"); }
#line 1358 "parser.tab.c"
    break;

  case 14: /* type: FLOAT  */
#line 84 "parser.y"
              { (yyval.node) = createLeaf("Type", "float", "float"); }
#line 1364 "parser.tab.c"
    break;

  case 15: /* type: DOUBLE  */
#line 85 "parser.y"
              { (yyval.node) = createLeaf("Type", "double", "double"); }
#line 1370 "parser.tab.c"
    break;

  case 16: /* type: CHAR  */
#line 86 "parser.y"
              { (yyval.node) = createLeaf("Type", "char", "char"); }
#line 1376 "parser.tab.c"
    break;

  case 17: /* type: VOID  */
#line 87 "parser.y"
              { (yyval.node) = createLeaf("Type", "void", "void"); }
#line 1382 "parser.tab.c"
    break;

  case 18: /* compound_statement: '{' statements '}'  */
#line 91 "parser.y"
                       { (yyval.node) = createNode("Block", (yyvsp[-1].node), NULL); }
#line 1388 "parser.tab.c"
    break;

  case 19: /* compound_statement: '{' '}'  */
#line 92 "parser.y"
                       { (yyval.node) = createNode("EmptyBlock", NULL, NULL); }
#line 1394 "parser.tab.c"
    break;

  case 20: /* statements: statements statement  */
#line 96 "parser.y"
                         { (yyval.node) = createNode("Statements", (yyvsp[-1].node), (yyvsp[0].node)); }
#line 1400 "parser.tab.c"
    break;

  case 21: /* statements: statement  */
#line 97 "parser.y"
                         { (yyval.node) = (yyvsp[0].node); }
#line 1406 "parser.tab.c"
    break;

  case 22: /* statement: variable_declaration ';'  */
#line 101 "parser.y"
                               { (yyval.node) = (yyvsp[-1].node); }
#line 1412 "parser.tab.c"
    break;

  case 23: /* statement: assignment_statement ';'  */
#line 102 "parser.y"
                               { (yyval.node) = (yyvsp[-1].node); }
#line 1418 "parser.tab.c"
    break;

  case 24: /* statement: expression_statement ';'  */
#line 103 "parser.y"
                               { (yyval.node) = (yyvsp[-1].node); }
#line 1424 "parser.tab.c"
    break;

  case 25: /* statement: if_statement  */
#line 104 "parser.y"
                               { (yyval.node) = (yyvsp[0].node); }
#line 1430 "parser.tab.c"
    break;

  case 26: /* statement: while_statement  */
#line 105 "parser.y"
                               { (yyval.node) = (yyvsp[0].node); }
#line 1436 "parser.tab.c"
    break;

  case 27: /* statement: do_while_statement ';'  */
#line 106 "parser.y"
                               { (yyval.node) = (yyvsp[-1].node); }
#line 1442 "parser.tab.c"
    break;

  case 28: /* statement: for_statement  */
#line 107 "parser.y"
                               { (yyval.node) = (yyvsp[0].node); }
#line 1448 "parser.tab.c"
    break;

  case 29: /* statement: switch_statement  */
#line 108 "parser.y"
                               { (yyval.node) = (yyvsp[0].node); }
#line 1454 "parser.tab.c"
    break;

  case 30: /* statement: jump_statement ';'  */
#line 109 "parser.y"
                               { (yyval.node) = (yyvsp[-1].node); }
#line 1460 "parser.tab.c"
    break;

  case 31: /* statement: compound_statement  */
#line 110 "parser.y"
                               { (yyval.node) = (yyvsp[0].node); }
#line 1466 "parser.tab.c"
    break;

  case 32: /* statement: ';'  */
#line 111 "parser.y"
                               { (yyval.node) = NULL; }
#line 1472 "parser.tab.c"
    break;

  case 33: /* variable_declaration: type IDENTIFIER  */
#line 115 "parser.y"
                    {
        (yyval.node) = createNode("VarDecl", (yyvsp[-1].node), createLeaf("id", (yyvsp[0].sval), (yyvsp[-1].node)->val));
    }
#line 1480 "parser.tab.c"
    break;

  case 34: /* variable_declaration: type IDENTIFIER '=' expression  */
#line 118 "parser.y"
                                     {
        (yyval.node) = createNode("VarDeclInit", (yyvsp[-3].node), createNode("AssignVal", createLeaf("id", (yyvsp[-2].sval), (yyvsp[-3].node)->val), (yyvsp[0].node)));
    }
#line 1488 "parser.tab.c"
    break;

  case 35: /* assignment_statement: IDENTIFIER '=' expression  */
#line 124 "parser.y"
                              {
        (yyval.node) = createNode("Assign (=)", createLeaf("id", (yyvsp[-2].sval), NULL), (yyvsp[0].node));
    }
#line 1496 "parser.tab.c"
    break;

  case 36: /* expression_statement: expression  */
#line 130 "parser.y"
               { (yyval.node) = (yyvsp[0].node); }
#line 1502 "parser.tab.c"
    break;

  case 37: /* while_statement: WHILE '(' condition ')' statement  */
#line 134 "parser.y"
                                      { (yyval.node) = createNode("WhileLoop", (yyvsp[-2].node), (yyvsp[0].node)); }
#line 1508 "parser.tab.c"
    break;

  case 38: /* do_while_statement: DO statement WHILE '(' condition ')'  */
#line 138 "parser.y"
                                         { (yyval.node) = createNode("DoWhileLoop", (yyvsp[-4].node), (yyvsp[-1].node)); }
#line 1514 "parser.tab.c"
    break;

  case 39: /* for_statement: FOR '(' for_init ';' for_cond ';' for_step ')' statement  */
#line 142 "parser.y"
                                                             {
        (yyval.node) = createNode("ForLoop", createNode("ForHeader", (yyvsp[-6].node), createNode("Cond-Step", (yyvsp[-4].node), (yyvsp[-2].node))), (yyvsp[0].node));
    }
#line 1522 "parser.tab.c"
    break;

  case 40: /* for_init: variable_declaration  */
#line 148 "parser.y"
                           { (yyval.node) = (yyvsp[0].node); }
#line 1528 "parser.tab.c"
    break;

  case 41: /* for_init: assignment_statement  */
#line 149 "parser.y"
                           { (yyval.node) = (yyvsp[0].node); }
#line 1534 "parser.tab.c"
    break;

  case 42: /* for_init: expression  */
#line 150 "parser.y"
                           { (yyval.node) = (yyvsp[0].node); }
#line 1540 "parser.tab.c"
    break;

  case 43: /* for_init: %empty  */
#line 151 "parser.y"
                           { (yyval.node) = NULL; }
#line 1546 "parser.tab.c"
    break;

  case 44: /* for_cond: condition  */
#line 155 "parser.y"
                  { (yyval.node) = (yyvsp[0].node); }
#line 1552 "parser.tab.c"
    break;

  case 45: /* for_cond: %empty  */
#line 156 "parser.y"
                  { (yyval.node) = NULL; }
#line 1558 "parser.tab.c"
    break;

  case 46: /* for_step: assignment_statement  */
#line 160 "parser.y"
                           { (yyval.node) = (yyvsp[0].node); }
#line 1564 "parser.tab.c"
    break;

  case 47: /* for_step: expression_statement  */
#line 161 "parser.y"
                           { (yyval.node) = (yyvsp[0].node); }
#line 1570 "parser.tab.c"
    break;

  case 48: /* for_step: %empty  */
#line 162 "parser.y"
                           { (yyval.node) = NULL; }
#line 1576 "parser.tab.c"
    break;

  case 49: /* if_statement: IF '(' condition ')' statement  */
#line 166 "parser.y"
                                                         {
        (yyval.node) = createNode("If", (yyvsp[-2].node), (yyvsp[0].node));
    }
#line 1584 "parser.tab.c"
    break;

  case 50: /* if_statement: IF '(' condition ')' statement ELSE statement  */
#line 169 "parser.y"
                                                    {
        (yyval.node) = createNode("IfElse", (yyvsp[-4].node), createNode("Branches", (yyvsp[-2].node), (yyvsp[0].node)));
    }
#line 1592 "parser.tab.c"
    break;

  case 51: /* switch_statement: SWITCH '(' expression ')' '{' case_list '}'  */
#line 175 "parser.y"
                                                { (yyval.node) = createNode("Switch", (yyvsp[-4].node), (yyvsp[-1].node)); }
#line 1598 "parser.tab.c"
    break;

  case 52: /* case_list: case_list case_statement  */
#line 179 "parser.y"
                                   { (yyval.node) = createNode("Cases", (yyvsp[-1].node), (yyvsp[0].node)); }
#line 1604 "parser.tab.c"
    break;

  case 53: /* case_list: case_list default_statement  */
#line 180 "parser.y"
                                   { (yyval.node) = createNode("Cases", (yyvsp[-1].node), (yyvsp[0].node)); }
#line 1610 "parser.tab.c"
    break;

  case 54: /* case_list: case_statement  */
#line 181 "parser.y"
                                   { (yyval.node) = (yyvsp[0].node); }
#line 1616 "parser.tab.c"
    break;

  case 55: /* case_list: default_statement  */
#line 182 "parser.y"
                                   { (yyval.node) = (yyvsp[0].node); }
#line 1622 "parser.tab.c"
    break;

  case 56: /* case_list: %empty  */
#line 183 "parser.y"
                                   { (yyval.node) = NULL; }
#line 1628 "parser.tab.c"
    break;

  case 57: /* case_statement: CASE expression ':' statements  */
#line 187 "parser.y"
                                   { (yyval.node) = createNode("Case", (yyvsp[-2].node), (yyvsp[0].node)); }
#line 1634 "parser.tab.c"
    break;

  case 58: /* default_statement: DEFAULT ':' statements  */
#line 191 "parser.y"
                           { (yyval.node) = createNode("Default", (yyvsp[0].node), NULL); }
#line 1640 "parser.tab.c"
    break;

  case 59: /* jump_statement: RETURN expression  */
#line 195 "parser.y"
                      { (yyval.node) = createNode("Return", (yyvsp[0].node), NULL); }
#line 1646 "parser.tab.c"
    break;

  case 60: /* jump_statement: RETURN  */
#line 196 "parser.y"
                      { (yyval.node) = createNode("Return (void)", NULL, NULL); }
#line 1652 "parser.tab.c"
    break;

  case 61: /* jump_statement: BREAK  */
#line 197 "parser.y"
                      { (yyval.node) = createNode("Break", NULL, NULL); }
#line 1658 "parser.tab.c"
    break;

  case 62: /* jump_statement: CONTINUE  */
#line 198 "parser.y"
                      { (yyval.node) = createNode("Continue", NULL, NULL); }
#line 1664 "parser.tab.c"
    break;

  case 63: /* condition: condition AND condition  */
#line 202 "parser.y"
                                { (yyval.node) = createNode("Cond (&&)", (yyvsp[-2].node), (yyvsp[0].node)); }
#line 1670 "parser.tab.c"
    break;

  case 64: /* condition: condition OR condition  */
#line 203 "parser.y"
                                { (yyval.node) = createNode("Cond (||)", (yyvsp[-2].node), (yyvsp[0].node)); }
#line 1676 "parser.tab.c"
    break;

  case 65: /* condition: '!' condition  */
#line 204 "parser.y"
                                { (yyval.node) = createNode("Cond (!)", (yyvsp[0].node), NULL); }
#line 1682 "parser.tab.c"
    break;

  case 66: /* condition: expression EQ expression  */
#line 205 "parser.y"
                                { (yyval.node) = createNode("Cond (==)", (yyvsp[-2].node), (yyvsp[0].node)); }
#line 1688 "parser.tab.c"
    break;

  case 67: /* condition: expression NE expression  */
#line 206 "parser.y"
                                { (yyval.node) = createNode("Cond (!=)", (yyvsp[-2].node), (yyvsp[0].node)); }
#line 1694 "parser.tab.c"
    break;

  case 68: /* condition: expression LE expression  */
#line 207 "parser.y"
                                { (yyval.node) = createNode("Cond (<=)", (yyvsp[-2].node), (yyvsp[0].node)); }
#line 1700 "parser.tab.c"
    break;

  case 69: /* condition: expression GE expression  */
#line 208 "parser.y"
                                { (yyval.node) = createNode("Cond (>=)", (yyvsp[-2].node), (yyvsp[0].node)); }
#line 1706 "parser.tab.c"
    break;

  case 70: /* condition: expression '<' expression  */
#line 209 "parser.y"
                                { (yyval.node) = createNode("Cond (<)", (yyvsp[-2].node), (yyvsp[0].node)); }
#line 1712 "parser.tab.c"
    break;

  case 71: /* condition: expression '>' expression  */
#line 210 "parser.y"
                                { (yyval.node) = createNode("Cond (>)", (yyvsp[-2].node), (yyvsp[0].node)); }
#line 1718 "parser.tab.c"
    break;

  case 72: /* condition: expression  */
#line 211 "parser.y"
                                { (yyval.node) = (yyvsp[0].node); }
#line 1724 "parser.tab.c"
    break;

  case 73: /* expression: expression '+' term  */
#line 215 "parser.y"
                             { (yyval.node) = createNode("Expr (+)", (yyvsp[-2].node), (yyvsp[0].node)); (yyval.node)->dataType = (yyvsp[-2].node)->dataType; }
#line 1730 "parser.tab.c"
    break;

  case 74: /* expression: expression '-' term  */
#line 216 "parser.y"
                             { (yyval.node) = createNode("Expr (-)", (yyvsp[-2].node), (yyvsp[0].node)); (yyval.node)->dataType = (yyvsp[-2].node)->dataType; }
#line 1736 "parser.tab.c"
    break;

  case 75: /* expression: expression LSHIFT term  */
#line 217 "parser.y"
                             { (yyval.node) = createNode("Expr (<<)", (yyvsp[-2].node), (yyvsp[0].node)); }
#line 1742 "parser.tab.c"
    break;

  case 76: /* expression: expression RSHIFT term  */
#line 218 "parser.y"
                             { (yyval.node) = createNode("Expr (>>)", (yyvsp[-2].node), (yyvsp[0].node)); }
#line 1748 "parser.tab.c"
    break;

  case 77: /* expression: term  */
#line 219 "parser.y"
                             { (yyval.node) = (yyvsp[0].node); }
#line 1754 "parser.tab.c"
    break;

  case 78: /* term: term '*' factor  */
#line 223 "parser.y"
                      { (yyval.node) = createNode("Term (*)", (yyvsp[-2].node), (yyvsp[0].node)); (yyval.node)->dataType = (yyvsp[-2].node)->dataType; }
#line 1760 "parser.tab.c"
    break;

  case 79: /* term: term '/' factor  */
#line 224 "parser.y"
                      { (yyval.node) = createNode("Term (/)", (yyvsp[-2].node), (yyvsp[0].node)); (yyval.node)->dataType = (yyvsp[-2].node)->dataType; }
#line 1766 "parser.tab.c"
    break;

  case 80: /* term: term '%' factor  */
#line 225 "parser.y"
                      { (yyval.node) = createNode("Term (%)", (yyvsp[-2].node), (yyvsp[0].node)); (yyval.node)->dataType = (yyvsp[-2].node)->dataType; }
#line 1772 "parser.tab.c"
    break;

  case 81: /* term: factor  */
#line 226 "parser.y"
                      { (yyval.node) = (yyvsp[0].node); }
#line 1778 "parser.tab.c"
    break;

  case 82: /* factor: IDENTIFIER  */
#line 230 "parser.y"
                                           { (yyval.node) = createLeaf("Identifier", (yyvsp[0].sval), "unknown"); }
#line 1784 "parser.tab.c"
    break;

  case 83: /* factor: INT_NUM  */
#line 231 "parser.y"
                                           { (yyval.node) = createLeaf("Number (int)", (yyvsp[0].sval), "int"); }
#line 1790 "parser.tab.c"
    break;

  case 84: /* factor: FLOAT_NUM  */
#line 232 "parser.y"
                                           { (yyval.node) = createLeaf("Number (float)", (yyvsp[0].sval), "float"); }
#line 1796 "parser.tab.c"
    break;

  case 85: /* factor: STRING_LITERAL  */
#line 233 "parser.y"
                                           { (yyval.node) = createLeaf("String", (yyvsp[0].sval), "string"); }
#line 1802 "parser.tab.c"
    break;

  case 86: /* factor: CHAR_LITERAL  */
#line 234 "parser.y"
                                           { (yyval.node) = createLeaf("Char", (yyvsp[0].sval), "char"); }
#line 1808 "parser.tab.c"
    break;

  case 87: /* factor: IDENTIFIER '(' argument_list_opt ')'  */
#line 235 "parser.y"
                                           { (yyval.node) = createNode("FunctionCall", (yyvsp[-1].node), NULL); }
#line 1814 "parser.tab.c"
    break;

  case 88: /* factor: '(' expression ')'  */
#line 236 "parser.y"
                                           { (yyval.node) = (yyvsp[-1].node); }
#line 1820 "parser.tab.c"
    break;

  case 89: /* argument_list_opt: argument_list  */
#line 240 "parser.y"
                  { (yyval.node) = (yyvsp[0].node); }
#line 1826 "parser.tab.c"
    break;

  case 90: /* argument_list_opt: %empty  */
#line 241 "parser.y"
                  { (yyval.node) = NULL; }
#line 1832 "parser.tab.c"
    break;

  case 91: /* argument_list: argument_list ',' expression  */
#line 245 "parser.y"
                                 { (yyval.node) = createNode("Args", (yyvsp[-2].node), (yyvsp[0].node)); }
#line 1838 "parser.tab.c"
    break;

  case 92: /* argument_list: expression  */
#line 246 "parser.y"
                                 { (yyval.node) = (yyvsp[0].node); }
#line 1844 "parser.tab.c"
    break;


#line 1848 "parser.tab.c"

      default: break;
    }
  /* User semantic actions sometimes alter yychar, and that requires
     that yytoken be updated with the new translation.  We take the
     approach of translating immediately before every use of yytoken.
     One alternative is translating here after every semantic action,
     but that translation would be missed if the semantic action invokes
     YYABORT, YYACCEPT, or YYERROR immediately after altering yychar or
     if it invokes YYBACKUP.  In the case of YYABORT or YYACCEPT, an
     incorrect destructor might then be invoked immediately.  In the
     case of YYERROR or YYBACKUP, subsequent parser actions might lead
     to an incorrect destructor call or verbose syntax error message
     before the lookahead is translated.  */
  YY_SYMBOL_PRINT ("-> $$ =", YY_CAST (yysymbol_kind_t, yyr1[yyn]), &yyval, &yyloc);

  YYPOPSTACK (yylen);
  yylen = 0;

  *++yyvsp = yyval;

  /* Now 'shift' the result of the reduction.  Determine what state
     that goes to, based on the state we popped back to and the rule
     number reduced by.  */
  {
    const int yylhs = yyr1[yyn] - YYNTOKENS;
    const int yyi = yypgoto[yylhs] + *yyssp;
    yystate = (0 <= yyi && yyi <= YYLAST && yycheck[yyi] == *yyssp
               ? yytable[yyi]
               : yydefgoto[yylhs]);
  }

  goto yynewstate;


/*--------------------------------------.
| yyerrlab -- here on detecting error.  |
`--------------------------------------*/
yyerrlab:
  /* Make sure we have latest lookahead translation.  See comments at
     user semantic actions for why this is necessary.  */
  yytoken = yychar == YYEMPTY ? YYSYMBOL_YYEMPTY : YYTRANSLATE (yychar);
  /* If not already recovering from an error, report this error.  */
  if (!yyerrstatus)
    {
      ++yynerrs;
      yyerror (YY_("syntax error"));
    }

  if (yyerrstatus == 3)
    {
      /* If just tried and failed to reuse lookahead token after an
         error, discard it.  */

      if (yychar <= YYEOF)
        {
          /* Return failure if at end of input.  */
          if (yychar == YYEOF)
            YYABORT;
        }
      else
        {
          yydestruct ("Error: discarding",
                      yytoken, &yylval);
          yychar = YYEMPTY;
        }
    }

  /* Else will try to reuse lookahead token after shifting the error
     token.  */
  goto yyerrlab1;


/*---------------------------------------------------.
| yyerrorlab -- error raised explicitly by YYERROR.  |
`---------------------------------------------------*/
yyerrorlab:
  /* Pacify compilers when the user code never invokes YYERROR and the
     label yyerrorlab therefore never appears in user code.  */
  if (0)
    YYERROR;
  ++yynerrs;

  /* Do not reclaim the symbols of the rule whose action triggered
     this YYERROR.  */
  YYPOPSTACK (yylen);
  yylen = 0;
  YY_STACK_PRINT (yyss, yyssp);
  yystate = *yyssp;
  goto yyerrlab1;


/*-------------------------------------------------------------.
| yyerrlab1 -- common code for both syntax error and YYERROR.  |
`-------------------------------------------------------------*/
yyerrlab1:
  yyerrstatus = 3;      /* Each real token shifted decrements this.  */

  /* Pop stack until we find a state that shifts the error token.  */
  for (;;)
    {
      yyn = yypact[yystate];
      if (!yypact_value_is_default (yyn))
        {
          yyn += YYSYMBOL_YYerror;
          if (0 <= yyn && yyn <= YYLAST && yycheck[yyn] == YYSYMBOL_YYerror)
            {
              yyn = yytable[yyn];
              if (0 < yyn)
                break;
            }
        }

      /* Pop the current state because it cannot handle the error token.  */
      if (yyssp == yyss)
        YYABORT;


      yydestruct ("Error: popping",
                  YY_ACCESSING_SYMBOL (yystate), yyvsp);
      YYPOPSTACK (1);
      yystate = *yyssp;
      YY_STACK_PRINT (yyss, yyssp);
    }

  YY_IGNORE_MAYBE_UNINITIALIZED_BEGIN
  *++yyvsp = yylval;
  YY_IGNORE_MAYBE_UNINITIALIZED_END


  /* Shift the error token.  */
  YY_SYMBOL_PRINT ("Shifting", YY_ACCESSING_SYMBOL (yyn), yyvsp, yylsp);

  yystate = yyn;
  goto yynewstate;


/*-------------------------------------.
| yyacceptlab -- YYACCEPT comes here.  |
`-------------------------------------*/
yyacceptlab:
  yyresult = 0;
  goto yyreturnlab;


/*-----------------------------------.
| yyabortlab -- YYABORT comes here.  |
`-----------------------------------*/
yyabortlab:
  yyresult = 1;
  goto yyreturnlab;


/*-----------------------------------------------------------.
| yyexhaustedlab -- YYNOMEM (memory exhaustion) comes here.  |
`-----------------------------------------------------------*/
yyexhaustedlab:
  yyerror (YY_("memory exhausted"));
  yyresult = 2;
  goto yyreturnlab;


/*----------------------------------------------------------.
| yyreturnlab -- parsing is finished, clean up and return.  |
`----------------------------------------------------------*/
yyreturnlab:
  if (yychar != YYEMPTY)
    {
      /* Make sure we have latest lookahead translation.  See comments at
         user semantic actions for why this is necessary.  */
      yytoken = YYTRANSLATE (yychar);
      yydestruct ("Cleanup: discarding lookahead",
                  yytoken, &yylval);
    }
  /* Do not reclaim the symbols of the rule whose action triggered
     this YYABORT or YYACCEPT.  */
  YYPOPSTACK (yylen);
  YY_STACK_PRINT (yyss, yyssp);
  while (yyssp != yyss)
    {
      yydestruct ("Cleanup: popping",
                  YY_ACCESSING_SYMBOL (+*yyssp), yyvsp);
      YYPOPSTACK (1);
    }
#ifndef yyoverflow
  if (yyss != yyssa)
    YYSTACK_FREE (yyss);
#endif

  return yyresult;
}

#line 249 "parser.y"


void yyerror(const char *s) {
    fprintf(stderr, "\nSyntax Error: %s\n", s);
}
