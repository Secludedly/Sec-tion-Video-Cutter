/* FUN_005cd9a8 @ 005cd9a8  depth=1 */

bool FUN_005cd9a8(int param_1,int *param_2,int *param_3)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  bool bVar5;
  
  if ((((param_1 == 0) || (iVar1 = *(int *)(DAT_021ba43c + 100), iVar1 == 3)) || (iVar1 == 7)) ||
     ((iVar1 == 0x31 || (iVar1 == 0x30)))) {
    bVar5 = *param_2 == *param_3 && param_2[1] == param_3[1];
  }
  else {
    uVar2 = param_2[6];
    iVar1 = param_2[7];
    uVar3 = param_3[6];
    iVar4 = param_3[7];
    if ((iVar4 <= iVar1) && ((iVar4 < iVar1 || (uVar3 <= uVar2)))) {
      if ((iVar1 < param_3[9]) || ((iVar1 <= param_3[9] && (uVar2 < (uint)param_3[8])))) {
        return true;
      }
      if (iVar4 < iVar1) {
        return false;
      }
      if ((iVar4 <= iVar1) && (uVar3 < uVar2)) {
        return false;
      }
    }
    bVar5 = true;
    if ((param_2[9] <= iVar4) && ((param_2[9] < iVar4 || ((uint)param_2[8] <= uVar3)))) {
      return false;
    }
  }
  return bVar5;
}


