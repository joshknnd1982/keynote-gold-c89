/* Generated from the original Keynote Gold Multimedia machine code of KGMTTS.DLL
 * by gen.py.  Do not edit: regenerate instead. */
#include "kg_cpu.h"

/* KGMTTS code segment 1 (selector 0x00c0): entry and chunk dispatch */
int kg_c00c0_0(void);
int kg_c00c0_1(void);
int kg_c00c0_2(void);
int kg_c00c0_3(void);
int kg_c00c0_4(void);
int kg_c00c0_5(void);
int kg_c00c0_6(void);
int kg_c00c0_7(void);
int kg_c00c0_8(void);
int kg_c00c0_9(void);
int kg_c00c0_10(void);
int kg_c00c0_11(void);
int kg_c00c0_12(void);
int kg_c00c0_13(void);
int kg_c00c0_14(void);
int kg_c00c0_15(void);
int kg_c00c0_16(void);
int kg_c00c0_17(void);
int kg_c00c0_18(void);
int kg_c00c0_19(void);
int kg_c00c0_20(void);

static void seg_00c0(void)
{
  int go;
  do {
    unsigned ip = IP;
    if (ip < 0x132eu) {
      if (ip < 0x0977u) {
        if (ip < 0x0449u) {
          if (ip < 0x01c8u) {
            go = kg_c00c0_0();
          } else {
            go = kg_c00c0_1();
          }
        } else {
          if (ip < 0x05f6u) {
            go = kg_c00c0_2();
          } else {
            if (ip < 0x07eeu) {
              go = kg_c00c0_3();
            } else {
              go = kg_c00c0_4();
            }
          }
        }
      } else {
        if (ip < 0x0dc0u) {
          if (ip < 0x0bcfu) {
            go = kg_c00c0_5();
          } else {
            go = kg_c00c0_6();
          }
        } else {
          if (ip < 0x0f65u) {
            go = kg_c00c0_7();
          } else {
            if (ip < 0x113eu) {
              go = kg_c00c0_8();
            } else {
              go = kg_c00c0_9();
            }
          }
        }
      }
    } else {
      if (ip < 0x1f44u) {
        if (ip < 0x1889u) {
          if (ip < 0x155au) {
            go = kg_c00c0_10();
          } else {
            go = kg_c00c0_11();
          }
        } else {
          if (ip < 0x1a28u) {
            go = kg_c00c0_12();
          } else {
            if (ip < 0x1c70u) {
              go = kg_c00c0_13();
            } else {
              go = kg_c00c0_14();
            }
          }
        }
      } else {
        if (ip < 0x25a2u) {
          if (ip < 0x2163u) {
            go = kg_c00c0_15();
          } else {
            if (ip < 0x234eu) {
              go = kg_c00c0_16();
            } else {
              go = kg_c00c0_17();
            }
          }
        } else {
          if (ip < 0x2771u) {
            go = kg_c00c0_18();
          } else {
            if (ip < 0x293fu) {
              go = kg_c00c0_19();
            } else {
              go = kg_c00c0_20();
            }
          }
        }
      }
    }
  } while (go);
}

void (*const kg_seg_00c0)(void) = seg_00c0;
