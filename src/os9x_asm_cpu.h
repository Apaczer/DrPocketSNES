#ifndef __os9x_asm_cpu__
#define __os9x_asm_cpu__

void test_opcode(SCPUState *cpuptr);

void asmMainLoop_spcC(SCPUState *cpuptr);
void asmMainLoop_spcAsm(SCPUState *cpuptr);

void asm_S9xMainLoop(void);

#endif
