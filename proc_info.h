#ifndef _PROC_INFO_H_
#define _PROC_INFO_H_

struct proc_info {
    int pid;
    char name[16];
    char state[16];
    uint sz;
};

#endif // _PROC_INFO_H_
