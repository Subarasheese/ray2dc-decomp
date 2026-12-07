int printf_format_core(int mode, int stream, void *destination,
                       const char *format, char *arguments);

/* manual: forward the original SHC variadic argument area to the formatter */
int sprintf(char *destination, const char *format, ...)
{
    /* SHC puts the final named argument and the variable arguments on the stack. */
    char *arguments = (char *)(&format + 1);
    return printf_format_core(1, 0, destination, format, arguments);
}
