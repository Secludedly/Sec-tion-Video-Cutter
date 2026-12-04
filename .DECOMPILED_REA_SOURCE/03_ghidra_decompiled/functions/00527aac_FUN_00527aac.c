/* FUN_00527aac @ 00527aac  depth=1 */

uint FUN_00527aac(uint param_1,undefined4 *param_2,uint param_3,int param_4)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  byte *pbVar5;
  byte *pbVar6;
  bool bVar7;
  bool bVar8;
  int local_18;
  
  uVar2 = DAT_02182c70;
  local_18 = DAT_02182c6c;
  if (DAT_02182c6c == 0) {
    return 0;
  }
  do {
    local_18 = local_18 + -1;
    if ((param_3 == 0) || (param_3 < uVar2)) {
      iVar4 = 0;
      do {
        uVar1 = *(uint *)(uVar2 + iVar4 * 4);
        bVar7 = param_1 < uVar1;
        if (param_1 == uVar1) {
LAB_00527b15:
          if (param_2 == (undefined4 *)0x0) {
            return uVar2;
          }
          *param_2 = *(undefined4 *)(uVar2 + 0x170 + iVar4 * 4);
          return uVar2;
        }
        iVar3 = 5;
        bVar8 = false;
        pbVar5 = *(byte **)(uVar2 + 0x390);
        pbVar6 = &DAT_01c14e34;
        do {
          if (iVar3 == 0) break;
          iVar3 = iVar3 + -1;
          bVar7 = *pbVar5 < *pbVar6;
          bVar8 = *pbVar5 == *pbVar6;
          pbVar5 = pbVar5 + 1;
          pbVar6 = pbVar6 + 1;
        } while (bVar8);
        if ((!bVar7 && !bVar8) == bVar7) goto LAB_00527b15;
        iVar4 = iVar4 + 1;
      } while (iVar4 != 0x5c);
      if (param_4 != 0) {
        return uVar2;
      }
    }
    if (local_18 == 0) {
      return 0;
    }
    uVar2 = uVar2 + 0x3ac;
  } while( true );
}


