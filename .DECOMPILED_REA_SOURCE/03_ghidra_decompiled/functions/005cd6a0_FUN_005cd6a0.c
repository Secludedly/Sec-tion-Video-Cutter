/* FUN_005cd6a0 @ 005cd6a0  depth=0 */
/*   str: const_actual_start : i64_pts_ms %d > i64GopEnd %d\n */
/*   str: const_actual_start : i64_pts_ms %d > i64GopEnd %d\n */
/*   str: const_actual_start : i64_pts_ms %d < i64GopPos %d\n */

int FUN_005cd6a0(uint param_1,int param_2,int param_3)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  bool bVar4;
  undefined4 local_24;
  undefined4 local_20 [4];
  
  local_20[0] = 0xffffffff;
  local_24 = 0xffffffff;
  *(undefined4 *)(param_3 + 0x38) = 0xffffffff;
  *(undefined4 *)(param_3 + 0x3c) = 0xffffffff;
  iVar1 = FUN_005ae938(param_1,param_2,param_3);
  if ((iVar1 == 0) && ((*(uint *)(param_3 + 0x38) & *(uint *)(param_3 + 0x3c)) == 0xffffffff)) {
    if ((param_2 < 0) || ((param_2 < 1 && (param_1 == 0)))) {
      uVar2 = param_1;
      iVar3 = param_2;
      while( true ) {
        (**(code **)(*DAT_021ba440 + 0x40))(DAT_021ba440,uVar2,iVar3,param_3,&local_24,local_20);
        if (((param_2 < *(int *)(param_3 + 0x4c)) ||
            (((param_2 <= *(int *)(param_3 + 0x4c) && (param_1 <= *(uint *)(param_3 + 0x48))) ||
             (DAT_021ba440[9] < param_2)))) ||
           ((DAT_021ba440[9] <= param_2 && ((uint)DAT_021ba440[8] <= param_1)))) break;
        bVar4 = 0xfffffffe < uVar2;
        uVar2 = uVar2 + 1;
        iVar3 = iVar3 + (uint)bVar4;
        printf("const_actual_start : i64_pts_ms %d > i64GopEnd %d\n",param_1,
               *(uint *)(param_3 + 0x48));
      }
    }
    else {
      uVar2 = param_1;
      iVar3 = param_2;
      while( true ) {
        while( true ) {
          (**(code **)(*DAT_021ba440 + 0x40))(DAT_021ba440,uVar2,iVar3,param_3,&local_24,local_20);
          if ((*(int *)(param_3 + 0x44) < param_2) ||
             ((*(int *)(param_3 + 0x44) <= param_2 && (*(uint *)(param_3 + 0x40) <= param_1))))
          break;
          bVar4 = uVar2 != 0;
          uVar2 = uVar2 - 1;
          iVar3 = iVar3 + -1 + (uint)bVar4;
          printf("const_actual_start : i64_pts_ms %d < i64GopPos %d\n",param_1,
                 *(uint *)(param_3 + 0x40));
        }
        if ((param_2 < *(int *)(param_3 + 0x4c)) ||
           ((((param_2 <= *(int *)(param_3 + 0x4c) && (param_1 <= *(uint *)(param_3 + 0x48))) ||
             (DAT_021ba440[9] < param_2)) ||
            ((DAT_021ba440[9] <= param_2 && ((uint)DAT_021ba440[8] <= param_1)))))) break;
        bVar4 = 0xfffffffe < uVar2;
        uVar2 = uVar2 + 1;
        iVar3 = iVar3 + (uint)bVar4;
        printf("const_actual_start : i64_pts_ms %d > i64GopEnd %d\n",param_1,
               *(uint *)(param_3 + 0x48));
      }
    }
    FUN_005aeb48(param_3);
  }
  return iVar1;
}


