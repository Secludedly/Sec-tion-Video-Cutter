/* FUN_005faca8 @ 005faca8  depth=0 */
/*   str: ./cache/ */
/*   str: ./cache/ */
/*   str: ./cache/ */
/*   str: ./cache/ */
/*   str: ./cache/ */
/*   str: ./cache/ */
/*   str: ./cache/ */
/*   str: ./cache/ */
/*   str: %08x_%05d */

undefined1 *
FUN_005faca8(char *param_1,void *param_2,int param_3,int param_4,void *param_5,int param_6,
            int param_7,int param_8,int param_9)

{
  char cVar1;
  FILE *pFVar2;
  int iVar3;
  int iVar4;
  undefined1 *puVar5;
  undefined1 *puVar6;
  uint uVar7;
  int iVar8;
  size_t sVar9;
  int iVar10;
  char *pcVar11;
  int *piVar12;
  char *pcVar13;
  undefined1 *puVar14;
  char *pcVar15;
  int local_4bc;
  int local_4b8;
  int local_4b4;
  int local_4b0;
  char *local_4ac;
  char *local_4a8;
  int local_4a4;
  undefined1 *local_4a0;
  char local_484 [36];
  int local_460;
  undefined4 uStack_85;
  undefined1 auStack_81 [28];
  undefined4 uStack_65;
  undefined1 auStack_61 [29];
  char local_44 [32];
  int local_24;
  int local_20;
  
  if (((param_1 == (char *)0x0) || (DAT_021bce64 == 0)) ||
     (pFVar2 = fopen(param_1,"rb"), pFVar2 == (FILE *)0x0)) {
    return (undefined1 *)0x0;
  }
  FUN_0198afe0(pFVar2,0,0,2);
  iVar3 = fgetpos(pFVar2,(fpos_t *)&local_24);
  if (iVar3 == 0) {
    local_4bc = local_24;
    local_4b8 = local_20;
  }
  else {
    local_4bc = -1;
    local_4b8 = -1;
  }
  fclose(pFVar2);
  iVar3 = stati64(param_1,local_484);
  if (iVar3 == 0) {
    local_4b4 = local_460;
    local_4b0 = local_460 >> 0x1f;
  }
  else {
    local_4b4 = 0;
    local_4b0 = 0;
  }
  sprintf(local_44,"%08x_%05d",local_4b4,DAT_021bce70 % 100000);
  DAT_021bce70 = DAT_021bce70 + 1;
  if (param_2 == (void *)0x0) {
    uStack_65._1_2_ = (ushort)uStack_65._2_1_ << 8;
  }
  else {
    pcVar11 = (char *)((int)&uStack_65 + 1);
    uStack_65._1_2_ = 0x6e74;
    uStack_65._3_1_ = 0;
    strcat(pcVar11,local_44);
    uVar7 = 0xffffffff;
    pcVar13 = pcVar11;
    do {
      if (uVar7 == 0) break;
      uVar7 = uVar7 - 1;
      cVar1 = *pcVar13;
      pcVar13 = pcVar13 + 1;
    } while (cVar1 != '\0');
    *(undefined4 *)(auStack_81 + ~uVar7 + 0x1c) = 0x7761722e;
    auStack_61[~uVar7] = 0;
    sVar9 = param_3 * 3 * param_4;
    if (sVar9 != 0) {
      pcVar13 = "./cache/";
      pcVar15 = local_484;
      for (iVar3 = 9; iVar3 != 0; iVar3 = iVar3 + -1) {
        *pcVar15 = *pcVar13;
        pcVar13 = pcVar13 + 1;
        pcVar15 = pcVar15 + 1;
      }
      strcat(local_484,pcVar11);
      pFVar2 = fopen(local_484,"wb");
      if (pFVar2 != (FILE *)0x0) {
        fwrite(param_2,1,sVar9,pFVar2);
        fclose(pFVar2);
      }
    }
  }
  local_4ac = (char *)((int)&uStack_65 + 1);
  if (param_5 == (void *)0x0) {
    uStack_85._1_2_ = (ushort)uStack_85._2_1_ << 8;
  }
  else {
    pcVar11 = (char *)((int)&uStack_85 + 1);
    uStack_85._1_2_ = 0x7373;
    uStack_85._3_1_ = 0;
    strcat(pcVar11,local_44);
    uVar7 = 0xffffffff;
    pcVar13 = pcVar11;
    do {
      if (uVar7 == 0) break;
      uVar7 = uVar7 - 1;
      cVar1 = *pcVar13;
      pcVar13 = pcVar13 + 1;
    } while (cVar1 != '\0');
    *(undefined4 *)(auStack_81 + (~uVar7 - 4)) = 0x7761722e;
    auStack_81[~uVar7] = 0;
    sVar9 = param_6 * 3 * param_7;
    if (sVar9 != 0) {
      pcVar13 = "./cache/";
      pcVar15 = local_484;
      for (iVar3 = 9; iVar3 != 0; iVar3 = iVar3 + -1) {
        *pcVar15 = *pcVar13;
        pcVar13 = pcVar13 + 1;
        pcVar15 = pcVar15 + 1;
      }
      strcat(local_484,pcVar11);
      pFVar2 = fopen(local_484,"wb");
      if (pFVar2 != (FILE *)0x0) {
        fwrite(param_5,1,sVar9,pFVar2);
        fclose(pFVar2);
      }
    }
  }
  iVar3 = DAT_021bce68;
  local_4a8 = (char *)((int)&uStack_85 + 1);
  if (DAT_021bce64 <= DAT_021bce68) {
    puVar5 = calloc(DAT_021bce68 * 2,0x310);
    puVar6 = DAT_021bce6c;
    puVar14 = puVar5;
    for (iVar3 = iVar3 * 0x310; iVar3 != 0; iVar3 = iVar3 + -1) {
      *puVar14 = *puVar6;
      puVar6 = puVar6 + 1;
      puVar14 = puVar14 + 1;
    }
    free(DAT_021bce6c);
    DAT_021bce64 = DAT_021bce68 << 1;
    DAT_021bce6c = puVar5;
  }
  puVar6 = DAT_021bce6c;
  iVar8 = DAT_021bce68;
  iVar3 = DAT_01ad3c48;
  if (DAT_01ad3c48 == -1) {
    local_4a4 = 0;
LAB_005fb309:
    puVar6 = (undefined1 *)
             FUN_005faa40(param_1,local_4b4,local_4b0,local_4bc,local_4b8,local_4ac,param_3,param_4,
                          local_4a8,param_6,param_7,param_8,param_9,local_4a4);
    return puVar6;
  }
  iVar10 = DAT_01ad3c48 * 0x310;
  local_4a0 = DAT_021bce6c + iVar10;
  iVar4 = strcmp(param_1,local_4a0 + 0x10);
  if (iVar4 < 0) {
    local_4a4 = iVar3;
    iVar10 = (iVar3 + -1) * 0x310;
    iVar8 = iVar3 + -1;
    while (iVar3 = iVar8, -1 < iVar3) {
      local_4a0 = puVar6 + iVar10;
      iVar8 = strcmp(param_1,local_4a0 + 0x10);
      if (0 < iVar8) goto LAB_005fb309;
      if (iVar8 == 0) goto LAB_005faf70;
      iVar10 = iVar10 + -0x310;
      local_4a4 = iVar3;
      iVar8 = iVar3 + -1;
    }
    iVar8 = 0;
  }
  else {
    if (iVar4 == 0) {
LAB_005faf70:
      pcVar11 = "./cache/";
      pcVar13 = local_484;
      DAT_01ad3c48 = iVar3;
      for (iVar8 = 9; iVar8 != 0; iVar8 = iVar8 + -1) {
        *pcVar13 = *pcVar11;
        pcVar11 = pcVar11 + 1;
        pcVar13 = pcVar13 + 1;
      }
      strcat(local_484,local_4a0 + 0x114);
      remove(local_484);
      pcVar11 = "./cache/";
      pcVar13 = local_484;
      for (iVar3 = 9; iVar3 != 0; iVar3 = iVar3 + -1) {
        *pcVar13 = *pcVar11;
        pcVar11 = pcVar11 + 1;
        pcVar13 = pcVar13 + 1;
      }
      strcat(local_484,DAT_021bce6c + iVar10 + 0x13c);
      remove(local_484);
      piVar12 = (int *)(DAT_021bce6c + iVar10);
      strcpy((char *)(piVar12 + 4),param_1);
      *piVar12 = local_4b4;
      piVar12[1] = local_4b0;
      piVar12[2] = local_4bc;
      piVar12[3] = local_4b8;
      strcpy((char *)(piVar12 + 0x45),local_4ac);
      piVar12[0x4d] = param_3;
      piVar12[0x4e] = param_4;
      strcpy((char *)(piVar12 + 0x4f),local_4a8);
      piVar12[0x57] = param_6;
      piVar12[0x58] = param_7;
      piVar12[0x5a] = param_8;
      piVar12[0x5b] = param_9;
      return DAT_021bce6c + iVar10;
    }
    iVar3 = iVar3 + 1;
    iVar10 = iVar3 * 0x310;
    for (; iVar3 < iVar8; iVar3 = iVar3 + 1) {
      local_4a0 = puVar6 + iVar10;
      iVar4 = strcmp(param_1,local_4a0 + 0x10);
      if (iVar4 < 0) {
        iVar8 = iVar3;
        break;
      }
      if (iVar4 == 0) goto LAB_005faf70;
      iVar10 = iVar10 + 0x310;
    }
  }
  puVar6 = (undefined1 *)
           FUN_005faa40(param_1,local_4b4,local_4b0,local_4bc,local_4b8,local_4ac,param_3,param_4,
                        local_4a8,param_6,param_7,param_8,param_9,iVar8);
  return puVar6;
}


