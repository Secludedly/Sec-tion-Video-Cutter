/* FUN_0067def0 @ 0067def0  depth=2 */

/* WARNING: Type propagation algorithm not settling */

void FUN_0067def0(int param_1,int param_2,uint param_3,int param_4)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  
  if (param_1 == 0) {
    return;
  }
  if (param_2 == 0) {
    return;
  }
  uVar4 = *(uint *)(param_2 + 0xb8);
  if ((param_3 & uVar4 & 0x4000) != 0) {
    if (param_4 == -1) {
      iVar6 = 0;
      if (0 < *(int *)(param_2 + 0x30)) {
        do {
          iVar5 = iVar6 + 1;
          FUN_0067def0(param_1,param_2,0x4000,iVar6);
          iVar6 = iVar5;
        } while (iVar5 < *(int *)(param_2 + 0x30));
      }
      FUN_0068a6b0(param_1,*(undefined4 *)(param_2 + 0x38));
      uVar4 = *(uint *)(param_2 + 0xb8);
      *(undefined4 *)(param_2 + 0x38) = 0;
      *(undefined4 *)(param_2 + 0x30) = 0;
    }
    else if (*(int *)(param_2 + 0x38) != 0) {
      iVar6 = *(int *)(*(int *)(param_2 + 0x38) + 4 + param_4 * 0x1c);
      if (iVar6 != 0) {
        FUN_0068a6b0(param_1,iVar6);
        uVar4 = *(uint *)(param_2 + 0xb8);
        *(undefined4 *)(param_4 * 0x1c + 4 + *(int *)(param_2 + 0x38)) = 0;
      }
    }
  }
  if ((param_3 & 0x2000 & uVar4) == 0) {
    uVar3 = param_3 & 0x100 & uVar4;
  }
  else {
    FUN_0068a6b0(param_1,*(undefined4 *)(param_2 + 0x4c));
    uVar4 = *(uint *)(param_2 + 0xb8);
    *(uint *)(param_2 + 8) = *(uint *)(param_2 + 8) & 0xffffffef;
    uVar3 = param_3 & 0x100 & uVar4;
    *(undefined4 *)(param_2 + 0x4c) = 0;
  }
  if (uVar3 != 0) {
    *(uint *)(param_2 + 8) = *(uint *)(param_2 + 8) & 0xffffbfff;
  }
  if ((param_3 & 0x80 & uVar4) == 0) {
    uVar3 = param_3 & 0x10 & uVar4;
  }
  else {
    FUN_0068a6b0(param_1,*(undefined4 *)(param_2 + 0xa0));
    FUN_0068a6b0(param_1,*(undefined4 *)(param_2 + 0xac));
    *(undefined4 *)(param_2 + 0xa0) = 0;
    *(undefined4 *)(param_2 + 0xac) = 0;
    if (*(int *)(param_2 + 0xb0) != 0) {
      if (*(char *)(param_2 + 0xb5) == '\0') {
        iVar6 = *(int *)(param_2 + 0xb0);
      }
      else {
        iVar6 = *(int *)(param_2 + 0xb0);
        iVar5 = 0;
        do {
          iVar1 = iVar5 * 4;
          iVar5 = iVar5 + 1;
          FUN_0068a6b0(param_1,*(undefined4 *)(iVar6 + iVar1));
          iVar6 = *(int *)(param_2 + 0xb0);
          *(undefined4 *)(iVar6 + iVar1) = 0;
        } while (iVar5 < (int)(uint)*(byte *)(param_2 + 0xb5));
      }
      FUN_0068a6b0(param_1,iVar6);
      *(undefined4 *)(param_2 + 0xb0) = 0;
    }
    uVar4 = *(uint *)(param_2 + 0xb8);
    *(uint *)(param_2 + 8) = *(uint *)(param_2 + 8) & 0xfffffbff;
    uVar3 = param_3 & 0x10 & uVar4;
  }
  if (uVar3 == 0) {
    uVar4 = param_3 & 0x20 & uVar4;
  }
  else {
    FUN_0068a6b0(param_1,*(undefined4 *)(param_2 + 0xc4));
    FUN_0068a6b0(param_1,*(undefined4 *)(param_2 + 200));
    *(uint *)(param_2 + 8) = *(uint *)(param_2 + 8) & 0xffffefff;
    uVar4 = param_3 & 0x20 & *(uint *)(param_2 + 0xb8);
    *(undefined4 *)(param_2 + 0xc4) = 0;
    *(undefined4 *)(param_2 + 200) = 0;
  }
  if (uVar4 != 0) {
    if (param_4 == -1) {
      if (*(int *)(param_2 + 0xd8) != 0) {
        if (0 < *(int *)(param_2 + 0xd8)) {
          iVar6 = 0;
          do {
            iVar5 = iVar6 + 1;
            FUN_0067def0(param_1,param_2,0x20,iVar6);
            iVar6 = iVar5;
          } while (iVar5 < *(int *)(param_2 + 0xd8));
        }
        FUN_0068a6b0(param_1,*(undefined4 *)(param_2 + 0xd4));
        *(undefined4 *)(param_2 + 0xd4) = 0;
        *(undefined4 *)(param_2 + 0xd8) = 0;
      }
      *(uint *)(param_2 + 8) = *(uint *)(param_2 + 8) & 0xffffdfff;
    }
    else if (*(int *)(param_2 + 0xd4) != 0) {
      iVar5 = param_4 * 0x10;
      FUN_0068a6b0(param_1,*(undefined4 *)(*(int *)(param_2 + 0xd4) + iVar5));
      FUN_0068a6b0(param_1,*(undefined4 *)(iVar5 + 8 + *(int *)(param_2 + 0xd4)));
      iVar6 = *(int *)(param_2 + 0xd4);
      *(undefined4 *)(iVar5 + iVar6) = 0;
      *(undefined4 *)(iVar5 + 8 + iVar6) = 0;
    }
  }
  if (*(int *)(param_1 + 0x274) != 0) {
    FUN_0068a6b0(param_1,*(int *)(param_1 + 0x274));
    *(undefined4 *)(param_1 + 0x274) = 0;
  }
  uVar4 = *(uint *)(param_2 + 0xb8);
  if ((param_3 & uVar4 & 0x200) != 0) {
    if (param_4 == -1) {
      if (*(int *)(param_2 + 0xc0) != 0) {
        if (0 < *(int *)(param_2 + 0xc0)) {
          iVar6 = 0;
          do {
            iVar5 = iVar6 + 1;
            FUN_0067def0(param_1,param_2,0x200,iVar6);
            iVar6 = iVar5;
          } while (iVar5 < *(int *)(param_2 + 0xc0));
        }
        FUN_0068a6b0(param_1,*(undefined4 *)(param_2 + 0xbc));
        uVar4 = *(uint *)(param_2 + 0xb8);
        *(undefined4 *)(param_2 + 0xbc) = 0;
        *(undefined4 *)(param_2 + 0xc0) = 0;
      }
    }
    else if (*(int *)(param_2 + 0xbc) != 0) {
      FUN_0068a6b0(param_1,*(undefined4 *)(*(int *)(param_2 + 0xbc) + 8 + param_4 * 0x14));
      uVar4 = *(uint *)(param_2 + 0xb8);
      *(undefined4 *)(param_4 * 0x14 + 8 + *(int *)(param_2 + 0xbc)) = 0;
    }
  }
  if ((param_3 & 8 & uVar4) == 0) {
    uVar3 = param_3 & 0x1000 & uVar4;
  }
  else {
    FUN_0068a6b0(param_1,*(undefined4 *)(param_2 + 0x7c));
    uVar4 = *(uint *)(param_2 + 0xb8);
    *(uint *)(param_2 + 8) = *(uint *)(param_2 + 8) & 0xffffffbf;
    uVar3 = param_3 & 0x1000 & uVar4;
    *(undefined4 *)(param_2 + 0x7c) = 0;
  }
  if (uVar3 == 0) {
    uVar4 = param_3 & 0x40 & uVar4;
  }
  else {
    FUN_0068a6b0(param_1,*(undefined4 *)(param_2 + 0x10));
    *(uint *)(param_2 + 8) = *(uint *)(param_2 + 8) & 0xfffffff7;
    uVar4 = param_3 & 0x40 & *(uint *)(param_2 + 0xb8);
    *(undefined4 *)(param_2 + 0x10) = 0;
    *(undefined2 *)(param_2 + 0x14) = 0;
  }
  if (uVar4 != 0) {
    if (*(int *)(param_2 + 0xf8) != 0) {
      if (*(int *)(param_2 + 4) < 1) {
        iVar6 = *(int *)(param_2 + 0xf8);
      }
      else {
        iVar6 = *(int *)(param_2 + 0xf8);
        iVar5 = 0;
        do {
          iVar1 = iVar5 * 4;
          iVar5 = iVar5 + 1;
          FUN_0068a6b0(param_1,*(undefined4 *)(iVar6 + iVar1));
          iVar6 = *(int *)(param_2 + 0xf8);
          iVar2 = *(int *)(param_2 + 4);
          *(undefined4 *)(iVar6 + iVar1) = 0;
        } while (iVar5 < iVar2);
      }
      FUN_0068a6b0(param_1,iVar6);
      *(undefined4 *)(param_2 + 0xf8) = 0;
    }
    *(uint *)(param_2 + 8) = *(uint *)(param_2 + 8) & 0xffff7fff;
  }
  if (param_4 == -1) {
    *(uint *)(param_2 + 0xb8) = *(uint *)(param_2 + 0xb8) & ~param_3;
    return;
  }
  *(uint *)(param_2 + 0xb8) = *(uint *)(param_2 + 0xb8) & ~(param_3 & 0xffffbddf);
  return;
}


