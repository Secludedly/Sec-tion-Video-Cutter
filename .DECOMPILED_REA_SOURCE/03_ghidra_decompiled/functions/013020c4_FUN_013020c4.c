/* FUN_013020c4 @ 013020c4  depth=2 */

bool FUN_013020c4(int *param_1)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  
  iVar1 = param_1[1];
  if (0 < iVar1) {
    iVar4 = *param_1;
    if (iVar4 == 1) {
      uVar5 = param_1[2] - ((uint)param_1[2] >> 1 & 0x55555555);
      uVar5 = (uVar5 >> 2 & 0x33333333) + (uVar5 & 0x33333333);
      uVar5 = (uVar5 >> 4) + uVar5 & 0xf0f0f0f;
      uVar5 = (uVar5 >> 8) + uVar5;
      uVar3 = param_1[3] - ((uint)param_1[3] >> 1 & 0x55555555);
      uVar3 = (uVar3 >> 2 & 0x33333333) + (uVar3 & 0x33333333);
      uVar3 = (uVar3 >> 4) + uVar3 & 0xf0f0f0f;
      uVar3 = (uVar3 >> 8) + uVar3;
      return iVar1 == ((uVar3 >> 0x10) + uVar3 & 0x3f) + ((uVar5 >> 0x10) + uVar5 & 0x3f);
    }
    if (iVar4 == 0) {
      return true;
    }
    if (iVar4 == 2) {
      piVar2 = (int *)param_1[2];
      if (piVar2 != (int *)0x0) {
        iVar4 = 0;
        do {
          if (*piVar2 == -1) {
            return false;
          }
          iVar4 = iVar4 + 1;
          piVar2 = piVar2 + 6;
        } while (iVar4 < iVar1);
        return true;
      }
    }
    else if (iVar4 == 3) {
      uVar5 = param_1[2] - ((uint)param_1[2] >> 1 & 0x55555555);
      uVar5 = (uVar5 >> 2 & 0x33333333) + (uVar5 & 0x33333333);
      uVar5 = (uVar5 >> 4) + uVar5 & 0xf0f0f0f;
      uVar5 = (uVar5 >> 8) + uVar5;
      uVar3 = param_1[3] - ((uint)param_1[3] >> 1 & 0x55555555);
      uVar3 = (uVar3 >> 2 & 0x33333333) + (uVar3 & 0x33333333);
      uVar3 = (uVar3 >> 4) + uVar3 & 0xf0f0f0f;
      uVar3 = (uVar3 >> 8) + uVar3;
      return (int)(((uVar3 >> 0x10) + uVar3 & 0x3f) + ((uVar5 >> 0x10) + uVar5 & 0x3f)) < iVar1;
    }
  }
  return false;
}


