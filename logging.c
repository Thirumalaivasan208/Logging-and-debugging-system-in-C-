#include "logging.h"
#include <stdarg.h>   // Needed for va_list, va_start, va_end

void log_message(int level, const char *file, const char *func, int line, const char *fmt, ...) {
    const char *level_str;
    switch(level) {
        case LOG_LEVEL_ERROR: level_str = "ERROR"; break;
        case LOG_LEVEL_WARN:  level_str = "WARN";  break;
        case LOG_LEVEL_INFO:  level_str = "INFO";  break;
        case LOG_LEVEL_DEBUG: level_str = "DEBUG"; break;
        case LOG_LEVEL_TRACE: level_str = "TRACE"; break;
        default: level_str = "LOG"; break;
    }

    va_list args;
    va_start(args, fmt);
    printf("[%s] %s:%d (%s): ", level_str, file, line, func);
    vprintf(fmt, args);
    printf("\n");
    va_end(args);
}

