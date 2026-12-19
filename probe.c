#ifdef CR_CLANG_TIDY_EXTRAARG_APPLIED
int cr_extraarg_applied(void) {
    int *CR_EXTRAARG_APPLIED = 0;
    return *CR_EXTRAARG_APPLIED;
}
#else
int cr_extraarg_missing(void) {
    int *CR_EXTRAARG_MISSING = 0;
    return *CR_EXTRAARG_MISSING;
}
#endif
