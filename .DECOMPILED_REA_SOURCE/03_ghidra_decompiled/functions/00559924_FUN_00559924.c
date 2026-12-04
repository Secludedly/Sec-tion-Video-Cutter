/* FUN_00559924 @ 00559924  depth=1 */

undefined4 FUN_00559924(int param_1,uint param_2,int param_3)

{
  uint *puVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  longlong lVar8;
  undefined4 uVar9;
  uint uVar10;
  int iVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  
  if (*(int *)(param_1 + 0x50) == 0) {
    uVar5 = FUN_0055ad10();
    return uVar5;
  }
  iVar7 = *(int *)(param_1 + 0x54);
  uVar5 = *(undefined4 *)(iVar7 + 0x28);
  uVar14 = *(undefined4 *)(iVar7 + 0x2c);
  uVar12 = *(undefined4 *)(iVar7 + 0x38);
  uVar13 = *(undefined4 *)(iVar7 + 0x3c);
  uVar9 = *(undefined4 *)(iVar7 + 0x24);
  uVar10 = param_2;
  iVar11 = param_3;
  FUN_0053cca8(0x15,7,"CACHE2_SEEK: 0x%I64X <= 0x%I64X (0x%I64X) <= 0x%I64X  \n",
               *(undefined4 *)(iVar7 + 0x20),uVar9,param_2,param_3,uVar12,uVar13,uVar5,uVar14);
  iVar3 = *(int *)(iVar7 + 8);
  iVar6 = iVar3 >> 0x1f;
  lVar8 = FUN_01989464(param_2,param_3,iVar3,iVar6);
  lVar8 = lVar8 * iVar3;
  *(longlong *)(iVar7 + 0x38) = lVar8;
  *(longlong *)(param_1 + 0x30) = lVar8;
  *(undefined4 *)(iVar7 + 0x18) = 0;
  if (*(int *)(param_1 + 0x50) == 0) {
    FUN_0055ac28(param_1);
  }
  else {
    if (lVar8 != *(longlong *)(*(int *)(param_1 + 0x54) + 0x38)) {
      FUN_0053cca8(0x15,1,"!!! read_filepos differs!!! report this bug...\n",iVar6,uVar9,uVar10,
                   iVar11,uVar12,uVar13,uVar5,uVar14);
    }
    uVar4 = FUN_0055928c();
    if ((int)uVar4 < 1) {
      *(undefined4 *)(param_1 + 0x48) = 1;
      *(undefined4 *)(param_1 + 0x28) = 0;
      *(undefined4 *)(param_1 + 0x24) = 0;
    }
    else {
      *(undefined4 *)(param_1 + 0x48) = 0;
      *(undefined4 *)(param_1 + 0x24) = 0;
      *(uint *)(param_1 + 0x28) = uVar4;
      puVar1 = (uint *)(param_1 + 0x30);
      uVar2 = *puVar1;
      *puVar1 = *puVar1 + uVar4;
      *(int *)(param_1 + 0x34) =
           *(int *)(param_1 + 0x34) + ((int)uVar4 >> 0x1f) + (uint)CARRY4(uVar2,uVar4);
    }
  }
  uVar4 = param_2 - (uint)lVar8;
  iVar7 = (param_3 - (int)((ulonglong)lVar8 >> 0x20)) - (uint)(param_2 < (uint)lVar8);
  if (-1 < iVar7) {
    if ((iVar7 < 1) && ((iVar7 < 0 || (uVar4 <= *(uint *)(param_1 + 0x28))))) {
      *(uint *)(param_1 + 0x24) = uVar4;
      return 1;
    }
  }
  FUN_0053cca8(0x15,6,"cache_stream_seek: WARNING! Can\'t seek to 0x%I64X !\n",
               lVar8 + CONCAT44(iVar7,uVar4),uVar10,iVar11,uVar12,uVar13,uVar5,uVar14);
  return 0;
}


