#ifndef S666LN_LOG_H
#define S666LN_LOG_H
extern int s666ln_log;
#define S666LN_PR(fmt, ...) \
	do { if (s666ln_log) pr_info(fmt, ##__VA_ARGS__); } while (0)
#endif
