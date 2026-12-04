/* FUN_0130a7f0 @ 0130a7f0  depth=2 */

void FUN_0130a7f0(int *param_1)

{
  uint uVar1;
  int iVar2;
  int *piVar3;
  
  if (param_1 != (int *)0x0) {
    piVar3 = (int *)0x0;
    iVar2 = *param_1;
LAB_0130a804:
    if (piVar3 != (int *)0x0) goto LAB_0130a83b;
    while (((iVar2 != 0 && (piVar3 = *(int **)(iVar2 + 8), piVar3 != (int *)0x0)) && (*piVar3 != 0))
          ) {
      while( true ) {
        uVar1 = piVar3[3];
        if (uVar1 != 7) {
          if (7 < uVar1) {
            if (uVar1 == 8) {
              FUN_012ff6d0(piVar3[2] + (int)param_1);
              iVar2 = *param_1;
            }
            else if (uVar1 == 0x13) {
              FUN_01300924(piVar3[2] + (int)param_1);
              iVar2 = *param_1;
            }
            goto LAB_0130a804;
          }
          if (uVar1 != 5) goto LAB_0130a804;
        }
        FUN_012fe524(piVar3[2] + (int)param_1);
        iVar2 = *param_1;
        if (piVar3 == (int *)0x0) break;
LAB_0130a83b:
        piVar3 = piVar3 + 0xc;
        if (*piVar3 == 0) {
          return;
        }
      }
    }
  }
  return;
}


