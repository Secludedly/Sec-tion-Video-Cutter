/* FUN_004d8f0c @ 004d8f0c  depth=1 */

undefined4 FUN_004d8f0c(int *param_1,undefined4 *param_2,undefined4 *param_3)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  undefined4 uVar10;
  int iVar11;
  uint uVar12;
  
  *param_3 = 0;
  param_3[1] = 0xbff00000;
  *param_2 = 0xffffffff;
  param_2[1] = 0xffffffff;
  DAT_0214e630 = 0;
  DAT_0214e634 = 0;
  DAT_0214e638 = 0;
  DAT_0214e63c = 0;
  DAT_0214e628 = 2;
  DAT_0214e62c = 2;
  iVar5 = param_1[0x10];
  iVar6 = *(int *)(iVar5 + 0x24);
  uVar12 = -iVar6;
  uVar7 = *(uint *)(iVar5 + 0x30);
  iVar8 = *(int *)(iVar5 + 0x34);
  uVar1 = uVar12 - uVar7;
  uVar9 = *(uint *)(iVar5 + 0x28);
  uVar2 = uVar1 + uVar9;
  while( true ) {
    iVar11 = (**(code **)(*param_1 + 0x20))(param_1,0);
    uVar10 = DAT_0214e63c;
    iVar5 = param_1[0x10];
    if (iVar11 == 0) break;
    if (DAT_0214e62c != 2) {
      DAT_0214e628 = 0;
      DAT_0214e62c = 0;
      *param_3 = DAT_0214e638;
      param_3[1] = uVar10;
      uVar10 = DAT_0214e634;
      *param_2 = DAT_0214e630;
      param_2[1] = uVar10;
      return 0;
    }
    uVar3 = *(uint *)(iVar5 + 0x24) + *(uint *)(iVar5 + 0x30);
    uVar4 = uVar3 - *(uint *)(iVar5 + 0x28);
    iVar5 = ((*(int *)(iVar5 + 0x34) + (uint)CARRY4(*(uint *)(iVar5 + 0x24),*(uint *)(iVar5 + 0x30))
             ) - (uint)(uVar3 < *(uint *)(iVar5 + 0x28))) +
            ((-iVar8 - (uint)(iVar6 != 0)) - (uint)(uVar12 < uVar7)) + (uint)CARRY4(uVar1,uVar9) +
            (uint)CARRY4(uVar4,uVar2);
    if ((-1 < iVar5) && ((0 < iVar5 || (0xa00000 < uVar4 + uVar2)))) break;
  }
  DAT_0214e628 = 0;
  DAT_0214e62c = 0;
  puts("end of stream while parsing audio pts");
  return 1;
}


