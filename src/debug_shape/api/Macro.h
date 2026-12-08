#pragma once

// clang-format off
#if defined(_WIN32)
    #ifdef DEBUG_SHAPE_EXPORT
        #define DSAPI __declspec(dllexport)
    #else
        #define DSAPI __declspec(dllimport)
    #endif
#else
    #define DSAPI __attribute__((visibility("default")))
#endif
// clang-format on


#define DSNDAPI [[nodiscard]] DSAPI

#define DS_DISABLE_COPY(CLASS)                                                                                         \
    CLASS(CLASS const&)            = delete;                                                                           \
    CLASS& operator=(CLASS const&) = delete

#define DS_DISABLE_MOVE(CLASS)                                                                                         \
    CLASS(CLASS&&)            = delete;                                                                                \
    CLASS& operator=(CLASS&&) = delete

#define DS_DISABLE_COPY_MOVE(CLASS)                                                                                    \
    DS_DISABLE_COPY(CLASS);                                                                                            \
    DS_DISABLE_MOVE(CLASS)

#define DS_NAMESPACE debug_shape

#define DS_DETAIL_NAMESPACE DS_NAMESPACE::detail

#define DS_API_V2_NAMESPACE DS_NAMESPACE::inline v2
