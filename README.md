# Operating-System-xv6
xv6 Kernel Engineering | C, RISC-V, QEMU 


Shared Memory IPC: Extended the kernel to support inter-process communication by mapping physical pages between address spaces using walk and mappages. 


Synchronization: Developed Peterson’s Lock in kernelspace and a userspace Tournament Tree for 16-process mutual exclusion. 


Process Control: Created forkn and waitall system calls to distribute workload across multiple child processes. 


Atomic Logging: Built a thread-safe logger using shared memory and atomic compare-and-swap (CAS) operations.
