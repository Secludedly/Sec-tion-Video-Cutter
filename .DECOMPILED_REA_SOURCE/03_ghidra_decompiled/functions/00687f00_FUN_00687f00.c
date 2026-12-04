/* FUN_00687f00 @ 00687f00  depth=1 */

/* WARNING: Type propagation algorithm not settling */

void FUN_00687f00(int param_1,int param_2)

{
  int iVar1;
  char cVar2;
  byte *pbVar3;
  uint uVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  
  if (param_1 == 0) {
    return;
  }
  if (param_2 == 0) {
    return;
  }
  FUN_00687c90(param_1,param_2);
  uVar4 = *(uint *)(param_2 + 8);
  if ((uVar4 & 8) == 0) {
    if (*(char *)(param_2 + 0x19) == '\x03') {
      FUN_00689ec0(param_1,"Valid palette required for paletted images");
      uVar4 = *(uint *)(param_2 + 8);
    }
  }
  else {
    FUN_00692260(param_1,*(undefined4 *)(param_2 + 0x10),*(undefined2 *)(param_2 + 0x14));
    uVar4 = *(uint *)(param_2 + 8);
  }
  if ((uVar4 & 0x10) != 0) {
    if (((*(byte *)(param_1 + 0x76) & 8) == 0) || (*(char *)(param_2 + 0x19) != '\x03')) {
      uVar4 = (uint)*(ushort *)(param_2 + 0x16);
    }
    else {
      uVar4 = 0;
      if (*(short *)(param_2 + 0x16) != 0) {
        iVar7 = 0;
        do {
          iVar6 = iVar7 + 1;
          pbVar3 = (byte *)(iVar7 + *(int *)(param_2 + 0x4c));
          *pbVar3 = ~*pbVar3;
          uVar4 = (uint)*(ushort *)(param_2 + 0x16);
          iVar7 = iVar6;
        } while (iVar6 < (int)uVar4);
      }
    }
    FUN_006902c0(param_1,*(undefined4 *)(param_2 + 0x4c),param_2 + 0x50,uVar4,
                 *(undefined1 *)(param_2 + 0x19));
    uVar4 = *(uint *)(param_2 + 8);
  }
  if ((uVar4 & 0x20) != 0) {
    FUN_00690180(param_1,param_2 + 0x5a,*(undefined1 *)(param_2 + 0x19));
    uVar4 = *(uint *)(param_2 + 8);
  }
  if ((uVar4 & 0x40) != 0) {
    FUN_00692a70(param_1,*(undefined4 *)(param_2 + 0x7c),*(undefined2 *)(param_2 + 0x14));
    uVar4 = *(uint *)(param_2 + 8);
  }
  if ((uVar4 & 0x100) != 0) {
    FUN_006900e0(param_1,*(undefined4 *)(param_2 + 100),*(undefined4 *)(param_2 + 0x68),
                 *(undefined1 *)(param_2 + 0x6c));
    uVar4 = *(uint *)(param_2 + 8);
  }
  if ((uVar4 & 0x400) != 0) {
    FUN_00692d80(param_1,*(undefined4 *)(param_2 + 0xa0),*(undefined4 *)(param_2 + 0xa4),
                 *(undefined4 *)(param_2 + 0xa8),*(undefined1 *)(param_2 + 0xb4),
                 *(undefined1 *)(param_2 + 0xb5),*(undefined4 *)(param_2 + 0xac),
                 *(undefined4 *)(param_2 + 0xb0));
    uVar4 = *(uint *)(param_2 + 8);
  }
  if ((uVar4 & 0x4000) == 0) {
    cVar2 = (char)uVar4;
  }
  else {
    FUN_00690030(param_1,*(undefined1 *)(param_2 + 0xdc),*(undefined8 *)(param_2 + 0xe0),
                 *(undefined8 *)(param_2 + 0xe8));
    uVar4 = *(uint *)(param_2 + 8);
    cVar2 = (char)uVar4;
  }
  if (cVar2 < '\0') {
    FUN_0068ff90(param_1,*(undefined4 *)(param_2 + 0x70),*(undefined4 *)(param_2 + 0x74),
                 *(undefined1 *)(param_2 + 0x78));
    uVar4 = *(uint *)(param_2 + 8);
  }
  if ((uVar4 & 0x200) != 0) {
    FUN_0068fef0(param_1,param_2 + 0x3c);
    *(uint *)(param_1 + 0x6c) = *(uint *)(param_1 + 0x6c) | 0x200;
    uVar4 = *(uint *)(param_2 + 8);
  }
  if (((uVar4 & 0x2000) != 0) && (0 < *(int *)(param_2 + 0xd8))) {
    iVar7 = 0;
    do {
      iVar6 = iVar7 + 1;
      FUN_00692b60(param_1,iVar7 * 0x10 + *(int *)(param_2 + 0xd4));
      iVar7 = iVar6;
    } while (iVar6 < *(int *)(param_2 + 0xd8));
  }
  if (0 < *(int *)(param_2 + 0x30)) {
    iVar6 = 0;
    iVar7 = 0;
    do {
      while( true ) {
        piVar5 = (int *)(iVar7 + *(int *)(param_2 + 0x38));
        iVar1 = *piVar5;
        if (iVar1 < 1) break;
        FUN_00693090(param_1,iVar1,piVar5[1],piVar5[5],piVar5[6],piVar5[2]);
        *(undefined4 *)(*(int *)(param_2 + 0x38) + iVar7) = 0xfffffffd;
LAB_0068803c:
        iVar6 = iVar6 + 1;
        iVar7 = iVar7 + 0x1c;
        if (*(int *)(param_2 + 0x30) <= iVar6) goto LAB_00688094;
      }
      if (iVar1 == 0) {
        FUN_006928b0(param_1,piVar5[1]);
        *(undefined4 *)(*(int *)(param_2 + 0x38) + iVar7) = 0xfffffffe;
        goto LAB_0068803c;
      }
      if (iVar1 != -1) goto LAB_0068803c;
      iVar6 = iVar6 + 1;
      FUN_00692760(param_1,piVar5[1]);
      *(undefined4 *)(*(int *)(param_2 + 0x38) + iVar7) = 0xfffffffd;
      iVar7 = iVar7 + 0x1c;
    } while (iVar6 < *(int *)(param_2 + 0x30));
  }
LAB_00688094:
  if ((*(int *)(param_2 + 0xc0) != 0) &&
     (uVar4 = *(uint *)(param_2 + 0xbc), uVar4 < uVar4 + *(int *)(param_2 + 0xc0) * 0x14)) {
    do {
      iVar7 = FUN_0067dc60(param_1,uVar4);
      if (((iVar7 != 1) && ((*(byte *)(uVar4 + 0x10) != 0 && ((*(byte *)(uVar4 + 0x10) & 6) == 2))))
         && (((*(byte *)(uVar4 + 3) & 0x20) != 0 ||
             ((iVar7 == 3 || ((*(byte *)(param_1 + 0x72) & 1) != 0)))))) {
        FUN_0068fe40(param_1,uVar4,*(undefined4 *)(uVar4 + 8),*(undefined4 *)(uVar4 + 0xc));
      }
      uVar4 = uVar4 + 0x14;
    } while (uVar4 < (uint)(*(int *)(param_2 + 0xc0) * 0x14 + *(int *)(param_2 + 0xbc)));
  }
  return;
}


