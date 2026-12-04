/* FUN_005563fc @ 005563fc  depth=1 */

int FUN_005563fc(int param_1,uint param_2)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  
  if ((((param_1 == 0) || ((int)param_2 < 0)) || (*(uint *)(param_1 + 0x5c) <= param_2)) ||
     ((param_2 != DAT_01a9aee4 && (*(int *)(param_2 * 0x14 + *(int *)(param_1 + 0x58) + 0xc) == 0)))
     ) {
    iVar1 = -1;
  }
  else if (param_2 == 0) {
    iVar1 = 0;
  }
  else {
    iVar3 = 0;
    iVar1 = 0;
    uVar2 = 0;
    do {
      if ((uVar2 == DAT_01a9aee4) || (*(int *)(*(int *)(param_1 + 0x58) + 0xc + iVar3) != 0)) {
        iVar1 = iVar1 + 1;
      }
      uVar2 = uVar2 + 1;
      iVar3 = iVar3 + 0x14;
    } while (uVar2 != param_2);
  }
  return iVar1;
}


