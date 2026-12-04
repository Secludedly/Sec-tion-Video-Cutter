/* FUN_01a0195c @ 01a0195c  depth=2 */

int FUN_01a0195c(int *param_1)

{
  int *piVar1;
  int iVar2;
  
  iVar2 = 0;
  piVar1 = param_1;
  do {
    if (*piVar1 == 0) {
      if (iVar2 == 0) {
        return ((int)piVar1 - (int)param_1 >> 3) * -0x33333333 + 1;
      }
      iVar2 = iVar2 + -1;
    }
    else {
      iVar2 = (iVar2 + 1) - (uint)((piVar1[4] & 0x40U) == 0);
    }
    piVar1 = piVar1 + 10;
  } while( true );
}


