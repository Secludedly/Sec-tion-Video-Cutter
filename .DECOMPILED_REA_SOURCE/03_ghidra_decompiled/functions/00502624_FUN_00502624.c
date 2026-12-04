/* FUN_00502624 @ 00502624  depth=2 */

float10 FUN_00502624(int param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  int local_250 [5];
  int aiStack_23c [139];
  
  if (0 < DAT_0214ea20) {
    if (DAT_0214ea20 < 0x11) {
      piVar2 = &DAT_01c09000;
      piVar3 = local_250;
      for (iVar1 = 0x90; iVar1 != 0; iVar1 = iVar1 + -1) {
        *piVar3 = *piVar2;
        piVar2 = piVar2 + 1;
        piVar3 = piVar3 + 1;
      }
      piVar2 = local_250 + 3;
      iVar1 = 0;
      do {
        if (((*piVar2 == param_1) && (piVar2[1] == param_2)) && (DAT_0214ea20 == piVar2[-1])) {
          if (aiStack_23c[iVar1 * 6] == 1) {
            return (float10)1.3333334;
          }
          if (aiStack_23c[iVar1 * 6] == 2) {
            return (float10)1.7777778;
          }
          break;
        }
        iVar1 = iVar1 + 1;
        piVar2 = piVar2 + 6;
      } while (iVar1 != 0x18);
    }
    else if ((float10)0.01 < (float10)DAT_0214ea24 / (float10)DAT_0214ea28) {
      return (float10)DAT_0214ea24 / (float10)DAT_0214ea28;
    }
  }
  return (float10)0;
}


