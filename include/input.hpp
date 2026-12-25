#include <cstddef>
#include <fmt/base.h>
#include <fmt/core.h>
#include <fmt/format.h>
#include <string_view>

inline std::string_view get_filename(const char* path) {
    std::string_view sv(path);
    size_t pos = sv.find_last_of("/\\");
    return (pos != std::string_view::npos) ? sv.substr(pos + 1) : sv;
}

template <typename... Args>
void eprintln_impl(
    const char* file,
    int line,
    fmt::format_string<Args...> fmt_str,
    Args&&... args
) {
    fmt::print(stderr, "[ERROR] [{}:{}] ", get_filename(file),line);
    fmt::println(stderr, fmt_str,std::forward<Args>(args)...);
}

#define eprintln(...) eprintln_impl(__FILE__,__LINE__,__VA_ARGS__)

template <typename... Args>
void println_impl(
    const char* file,
    int line,
    fmt::format_string<Args...> fmt_str,
    Args&&... args
) {
    fmt::print(stdout, "[INFO] [{}:{}] \n ", get_filename(file),line);
    fmt::println(stdout, fmt_str,std::forward<Args>(args)...);
    fmt::print("\n");
}

#define println(...) println_impl(__FILE__,__LINE__,__VA_ARGS__)