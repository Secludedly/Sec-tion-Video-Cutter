/* FUN_0055ad10 @ 0055ad10  depth=2 */

/* WARNING: Removing unreachable block (ram,0x0055af69) */

bool FUN_0055ad10(int param_1,uint param_2,int param_3)

{
  uint uVar1;
  ulonglong uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  bool bVar6;
  longlong lVar7;
  uint local_24;
  int local_20;
  
  *(undefined4 *)(param_1 + 0x28) = 0;
  *(undefined4 *)(param_1 + 0x24) = 0;
  if (*(int *)(param_1 + 0x4c) == 1) {
    if (*(code **)(param_1 + 8) == (code *)0x0) {
      return false;
    }
    iVar3 = (**(code **)(param_1 + 8))(param_1,param_2,param_3);
    return iVar3 != 0;
  }
  iVar3 = *(int *)(param_1 + 0x20);
  if (iVar3 == 0) {
    uVar2 = CONCAT44(param_3,param_2) & 0xfffffffffffff800;
  }
  else {
    lVar7 = FUN_01989464(param_2,param_3,iVar3,iVar3 >> 0x1f);
    uVar2 = lVar7 * iVar3;
  }
  local_20 = (int)(uVar2 >> 0x20);
  local_24 = (uint)uVar2;
  iVar3 = FUN_0053cc70(0x14,8);
  if (iVar3 != 0) {
    FUN_0053cca8(0x14,8,"s->pos=%I64X  newpos=%I64X  new_bufpos=%I64X  buflen=%X  \n",
                 *(undefined4 *)(param_1 + 0x30),*(undefined4 *)(param_1 + 0x34),uVar2,param_2,
                 param_3,*(undefined4 *)(param_1 + 0x28));
  }
  if ((uVar2 == 0) || (uVar2 != *(ulonglong *)(param_1 + 0x30))) {
    if (*(int *)(param_1 + 0x18) == 2) {
      uVar5 = *(uint *)(param_1 + 0x30);
      iVar3 = *(int *)(param_1 + 0x34);
      if (iVar3 <= local_20) {
        if (iVar3 < local_20) goto LAB_0055af48;
        if (uVar5 <= local_24) {
          while (CONCAT44(iVar3,uVar5) < (longlong)uVar2) {
LAB_0055af48:
            iVar3 = FUN_0055ac28(param_1);
            if (iVar3 < 1) break;
            uVar5 = *(uint *)(param_1 + 0x30);
            iVar3 = *(int *)(param_1 + 0x34);
          }
          goto LAB_0055adb8;
        }
      }
      FUN_0053cca8(0x14,4,"Cannot seek backward in linear streams!\n");
      return true;
    }
    if (*(code **)(param_1 + 8) == (code *)0x0) {
      return false;
    }
    iVar3 = (**(code **)(param_1 + 8))(param_1,uVar2);
    if (iVar3 == 0) {
      FUN_0053cca8(0x14,1,"Seek failed\n");
      return false;
    }
  }
LAB_0055adb8:
  uVar5 = param_2 - local_24;
  iVar3 = (param_3 - local_20) - (uint)(param_2 < local_24);
  iVar4 = FUN_0055ac28(param_1);
  while( true ) {
    if ((iVar4 < 1) || (iVar3 < 0)) {
      FUN_0053cca8(0x14,6,"stream_seek: WARNING! Can\'t seek to 0x%I64X !\n",
                   uVar2 + CONCAT44(iVar3,uVar5));
      return false;
    }
    uVar1 = *(uint *)(param_1 + 0x28);
    if ((iVar3 < 1) && ((iVar3 < 0 || (uVar5 <= uVar1)))) break;
    bVar6 = uVar5 < uVar1;
    uVar5 = uVar5 - uVar1;
    iVar3 = iVar3 - (uint)bVar6;
    iVar4 = FUN_0055ac28(param_1);
  }
  *(uint *)(param_1 + 0x24) = uVar5;
  return true;
}


