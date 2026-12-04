/* FUN_005261e0 @ 005261e0  depth=2 */

undefined4 FUN_005261e0(int param_1)

{
  char cVar1;
  char *in_EAX;
  int iVar2;
  int *in_ECX;
  uint uVar3;
  char *in_EDX;
  char *pcVar4;
  int iVar5;
  size_t sVar6;
  char *pcVar7;
  byte local_31;
  int local_30;
  int local_2c;
  char *local_28;
  char *local_20;
  
  if (*in_ECX == -1) {
    local_2c = 0;
  }
  else if (in_ECX[1] == -1) {
    local_2c = 1;
  }
  else if (in_ECX[2] == -1) {
    local_2c = 2;
  }
  else if (in_ECX[3] == -1) {
    local_2c = 3;
  }
  else if (in_ECX[4] == -1) {
    local_2c = 4;
  }
  else if (in_ECX[5] == -1) {
    local_2c = 5;
  }
  else if (in_ECX[6] == -1) {
    local_2c = 6;
  }
  else if (in_ECX[7] == -1) {
    local_2c = 7;
  }
  else if (in_ECX[8] == -1) {
    local_2c = 8;
  }
  else if (in_ECX[9] == -1) {
    local_2c = 9;
  }
  else if (in_ECX[10] == -1) {
    local_2c = 10;
  }
  else if (in_ECX[0xb] == -1) {
    local_2c = 0xb;
  }
  else if (in_ECX[0xc] == -1) {
    local_2c = 0xc;
  }
  else if (in_ECX[0xd] == -1) {
    local_2c = 0xd;
  }
  else if (in_ECX[0xe] == -1) {
    local_2c = 0xe;
  }
  else {
    if (in_ECX[0xf] != -1) goto LAB_0052628d;
    local_2c = 0xf;
  }
  local_30 = 0x10 - local_2c;
  if (local_30 == 0) {
LAB_0052628d:
    FUN_0053cca8(0x21,1,"too many out...");
    return 0;
  }
  local_20 = in_EAX;
  if (in_EDX != (char *)0x0) {
    local_31 = 0;
    local_28 = in_EDX;
    do {
      pcVar4 = "flip";
      iVar5 = 0;
      sVar6 = 4;
      while (iVar2 = strncmp(local_28,pcVar4,sVar6), iVar2 != 0) {
        iVar5 = iVar5 + 1;
        pcVar4 = *(char **)(&UNK_01c899d4 + iVar5 * 4);
        if (pcVar4 == (char *)0x0) goto LAB_0052633c;
        uVar3 = 0xffffffff;
        pcVar7 = pcVar4;
        do {
          if (uVar3 == 0) break;
          uVar3 = uVar3 - 1;
          cVar1 = *pcVar7;
          pcVar7 = pcVar7 + 1;
        } while (cVar1 != '\0');
        sVar6 = ~uVar3 - 1;
      }
      local_31 = local_31 | (byte)(1 << ((byte)iVar5 & 0x1f));
      cVar1 = local_28[sVar6];
      if (cVar1 != ',') goto LAB_00526362;
      local_28 = local_28 + sVar6 + 1;
    } while( true );
  }
  local_31 = 0;
  goto LAB_00526368;
LAB_00526362:
  if (cVar1 != '\0') {
LAB_0052633c:
    FUN_0053cca8(0x21,1,"parse error");
    return 0;
  }
LAB_00526368:
  do {
    sVar6 = 4;
    pcVar4 = "YV12";
    iVar5 = 0;
    while (iVar2 = strncmp(local_20,pcVar4,sVar6), iVar2 != 0) {
      iVar5 = iVar5 + 1;
      pcVar4 = *(char **)(&UNK_01c89800 + iVar5 * 8);
      if (pcVar4 == (char *)0x0) goto LAB_0052633c;
      uVar3 = 0xffffffff;
      pcVar7 = pcVar4;
      do {
        if (uVar3 == 0) break;
        uVar3 = uVar3 - 1;
        cVar1 = *pcVar7;
        pcVar7 = pcVar7 + 1;
      } while (cVar1 != '\0');
      sVar6 = ~uVar3 - 1;
    }
    in_ECX[local_2c] = (&DAT_01c89804)[iVar5 * 2];
    *(byte *)(param_1 + local_2c) = local_31;
    uVar3 = 0xffffffff;
    do {
      if (uVar3 == 0) break;
      uVar3 = uVar3 - 1;
      cVar1 = *pcVar4;
      pcVar4 = pcVar4 + 1;
    } while (cVar1 != '\0');
    cVar1 = local_20[~uVar3 - 1];
    if (cVar1 != ',') {
      if (local_30 != 0) {
        if (cVar1 == '\0') {
          return 1;
        }
        goto LAB_0052633c;
      }
      goto LAB_0052628d;
    }
    local_30 = local_30 + -1;
    if (local_30 == 0) goto LAB_0052628d;
    local_2c = local_2c + 1;
    local_20 = local_20 + (~uVar3 - 1) + 1;
  } while( true );
}


