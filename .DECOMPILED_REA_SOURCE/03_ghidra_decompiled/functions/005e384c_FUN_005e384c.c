/* FUN_005e384c @ 005e384c  depth=1 */

void FUN_005e384c(void)

{
  void *pvVar1;
  undefined1 *puVar2;
  undefined4 *puVar3;
  int iVar4;
  int *piVar5;
  size_t _Size;
  int iVar6;
  undefined4 *puVar7;
  undefined1 *puVar8;
  undefined4 *puVar9;
  undefined1 *puVar10;
  float10 fVar11;
  undefined4 *local_234;
  float local_230;
  float local_22c;
  int local_228;
  undefined4 local_214 [125];
  int local_20 [4];
  
  local_20[0] = 0;
  pvVar1 = malloc(DAT_021ba758 * DAT_021bbcb4);
  if (DAT_021bfcc4 == 0) {
    local_234 = (undefined4 *)FUN_005ed808(&DAT_01a9be00);
  }
  else {
    local_234 = (undefined4 *)0x0;
  }
  if (DAT_021bbcb4 < 1) {
    local_22c = 0.0;
  }
  else {
    iVar6 = 0;
    local_228 = 0;
    local_230 = 0.0;
    local_22c = 0.0;
    while( true ) {
      puVar3 = (undefined4 *)FUN_005eaaac(iVar6,local_20);
      if (DAT_021bfcc4 == 0) {
        puVar7 = local_234;
        puVar9 = puVar3;
        for (iVar4 = 0x95; iVar4 != 0; iVar4 = iVar4 + -1) {
          *puVar9 = *puVar7;
          puVar7 = puVar7 + 1;
          puVar9 = puVar9 + 1;
        }
      }
      puVar2 = (undefined1 *)((int)pvVar1 + local_228);
      for (iVar4 = local_20[0]; iVar4 != 0; iVar4 = iVar4 + -1) {
        *puVar2 = *(undefined1 *)puVar3;
        puVar3 = (undefined4 *)((int)puVar3 + 1);
        puVar2 = puVar2 + 1;
      }
      local_228 = local_228 + local_20[0];
      puVar2 = (undefined1 *)FUN_005365a0(iVar6,local_20);
      puVar8 = (undefined1 *)((int)pvVar1 + local_228);
      for (iVar4 = local_20[0]; iVar4 != 0; iVar4 = iVar4 + -1) {
        *puVar8 = *puVar2;
        puVar2 = puVar2 + 1;
        puVar8 = puVar8 + 1;
      }
      local_228 = local_20[0] + local_228;
      fVar11 = (float10)FUN_005363e8(iVar6);
      local_22c = (float)(fVar11 + (float10)local_22c);
      fVar11 = (float10)FUN_005e3528(iVar6,local_214,local_230);
      local_230 = (float)fVar11;
      local_20[0] = 500;
      puVar3 = local_214;
      puVar7 = (undefined4 *)((int)pvVar1 + local_228);
      for (iVar4 = 0x7d; iVar4 != 0; iVar4 = iVar4 + -1) {
        *puVar7 = *puVar3;
        puVar3 = puVar3 + 1;
        puVar7 = puVar7 + 1;
      }
      iVar6 = iVar6 + 1;
      if (DAT_021bbcb4 <= iVar6) break;
      local_228 = local_228 + 500;
    }
  }
  puVar2 = DAT_021ba760;
  iVar6 = DAT_021ba754;
  if (DAT_021ba75c <= DAT_021ba754) {
    if (DAT_021ba75c == 0) {
      DAT_021ba75c = 10;
      _Size = 0xa0;
    }
    else {
      _Size = DAT_021ba75c << 5;
      DAT_021ba75c = DAT_021ba75c * 2;
    }
    DAT_021ba760 = malloc(_Size);
    if (puVar2 != (undefined1 *)0x0) {
      puVar8 = puVar2;
      puVar10 = DAT_021ba760;
      for (iVar6 = iVar6 << 4; iVar6 != 0; iVar6 = iVar6 + -1) {
        *puVar10 = *puVar8;
        puVar8 = puVar8 + 1;
        puVar10 = puVar10 + 1;
      }
      free(puVar2);
      iVar6 = DAT_021ba754;
    }
  }
  piVar5 = (int *)(DAT_021ba760 + iVar6 * 0x10);
  *piVar5 = DAT_021bbcb4;
  piVar5[1] = (int)local_22c;
  piVar5[2] = (int)pvVar1;
  DAT_021ba754 = iVar6 + 1;
  return;
}


