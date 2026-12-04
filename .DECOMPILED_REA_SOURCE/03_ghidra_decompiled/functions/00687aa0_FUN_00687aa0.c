/* FUN_00687aa0 @ 00687aa0  depth=1 */

void FUN_00687aa0(int param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  int local_14;
  
  if (param_1 == 0) {
    return;
  }
  if ((*(byte *)(param_1 + 0x6c) & 4) == 0) {
    FUN_00689ec0(param_1,"No IDATs written into file");
  }
  if (param_2 != 0) {
    if (((*(byte *)(param_2 + 9) & 2) != 0) && ((*(byte *)(param_1 + 0x6d) & 2) == 0)) {
      FUN_0068fef0(param_1,param_2 + 0x3c);
    }
    if (0 < *(int *)(param_2 + 0x30)) {
      iVar3 = 0;
      local_14 = 0;
      do {
        while( true ) {
          piVar2 = (int *)(iVar3 + *(int *)(param_2 + 0x38));
          iVar1 = *piVar2;
          if (iVar1 < 1) break;
          FUN_00693090(param_1,iVar1,piVar2[1],piVar2[5],piVar2[6],piVar2[2]);
          *(undefined4 *)(*(int *)(param_2 + 0x38) + iVar3) = 0xfffffffd;
LAB_00687b22:
          local_14 = local_14 + 1;
          iVar3 = iVar3 + 0x1c;
          if (*(int *)(param_2 + 0x30) <= local_14) goto LAB_00687b7f;
        }
        if (iVar1 == 0) {
          FUN_006928b0(param_1,piVar2[1],piVar2[2],0,0);
          *(undefined4 *)(*(int *)(param_2 + 0x38) + iVar3) = 0xfffffffe;
          goto LAB_00687b22;
        }
        if (iVar1 != -1) goto LAB_00687b22;
        FUN_00692760(param_1,piVar2[1],piVar2[2],0);
        local_14 = local_14 + 1;
        *(undefined4 *)(*(int *)(param_2 + 0x38) + iVar3) = 0xfffffffd;
        iVar3 = iVar3 + 0x1c;
      } while (local_14 < *(int *)(param_2 + 0x30));
    }
LAB_00687b7f:
    if ((*(int *)(param_2 + 0xc0) != 0) &&
       (uVar4 = *(uint *)(param_2 + 0xbc), uVar4 < uVar4 + *(int *)(param_2 + 0xc0) * 0x14)) {
      do {
        iVar3 = FUN_0067dc60(param_1,uVar4);
        if (((iVar3 != 1) &&
            ((*(byte *)(uVar4 + 0x10) != 0 && ((*(byte *)(uVar4 + 0x10) & 8) != 0)))) &&
           (((*(byte *)(uVar4 + 3) & 0x20) != 0 ||
            ((iVar3 == 3 || ((*(byte *)(param_1 + 0x72) & 1) != 0)))))) {
          FUN_0068fe40(param_1,uVar4,*(undefined4 *)(uVar4 + 8),*(undefined4 *)(uVar4 + 0xc));
        }
        uVar4 = uVar4 + 0x14;
      } while (uVar4 < (uint)(*(int *)(param_2 + 0xc0) * 0x14 + *(int *)(param_2 + 0xbc)));
    }
  }
  *(uint *)(param_1 + 0x6c) = *(uint *)(param_1 + 0x6c) | 8;
  FUN_00690a20();
  return;
}


