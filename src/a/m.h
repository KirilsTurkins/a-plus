typedef void Sigfunc(int);

extern Sigfunc *aplus_signal(int signo, Sigfunc *func);