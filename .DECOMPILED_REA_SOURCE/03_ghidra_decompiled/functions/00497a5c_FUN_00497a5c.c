/* FUN_00497a5c @ 00497a5c  depth=1 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00497a5c(undefined4 param_1,FILE *param_2,undefined4 param_3)

{
  byte bVar1;
  void *_Memory;
  undefined4 uVar2;
  undefined4 uVar3;
  FILE *_File;
  FILE *_File_00;
  FILE *_File_01;
  FILE *_File_02;
  FILE *_File_03;
  uint uVar4;
  int iVar5;
  uint uVar6;
  undefined1 *_Memory_00;
  void *_Memory_01;
  uint uVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  size_t sVar11;
  int iVar12;
  undefined1 *puVar13;
  uint local_60;
  undefined1 local_40;
  uint local_3c;
  undefined4 local_38;
  uint local_34;
  undefined4 local_2c;
  undefined4 local_28;
  undefined1 local_24;
  undefined1 local_23;
  undefined1 local_22;
  undefined1 local_21;
  undefined4 local_20 [4];
  
  _File = fopen("temp.index.v","rb");
  _File_00 = fopen("temp.index.vk","rb");
  _File_01 = fopen("temp.ctts.v","rb");
  _File_02 = fopen("temp.sdtp.v","rb");
  _File_03 = fopen("temp.index.a","rb");
  fseek(_File,0,2);
  uVar4 = ftell(_File);
  DAT_0214abc8 = uVar4 >> 4;
  fseek(_File,0,0);
  sVar11 = DAT_0214abc8 << 4;
  DAT_0214abc4 = malloc(sVar11);
  fread(DAT_0214abc4,1,sVar11,_File);
  if (DAT_01a94000 != -1) {
    *DAT_0214abc4 = *DAT_0214abc4 - DAT_01a94000;
  }
  fseek(_File_00,0,2);
  uVar4 = ftell(_File_00);
  DAT_0214abd0 = uVar4 >> 2;
  fseek(_File_00,0,0);
  if (DAT_0214abd0 != 0) {
    sVar11 = DAT_0214abd0 << 2;
    DAT_0214abcc = malloc(sVar11);
    fread(DAT_0214abcc,1,sVar11,_File_00);
  }
  fseek(_File_01,0,2);
  uVar4 = ftell(_File_01);
  DAT_0214abd8 = uVar4 >> 3;
  fseek(_File_01,0,0);
  if (DAT_0214abd8 != 0) {
    sVar11 = DAT_0214abd8 << 3;
    DAT_0214abd4 = malloc(sVar11);
    fread(DAT_0214abd4,1,sVar11,_File_01);
    fseek(_File_02,0,2);
    DAT_0214abe0 = ftell(_File_02);
    fseek(_File_02,0,0);
    sVar11 = DAT_0214abe0;
    if (DAT_0214abe0 != 0) {
      DAT_0214abdc = malloc(DAT_0214abe0);
      fread(DAT_0214abdc,1,sVar11,_File_02);
    }
  }
  if (DAT_0214ab98 == 0) {
    fseek(_File_03,0,2);
    uVar4 = ftell(_File_03);
    DAT_0214abec = uVar4 >> 4;
    fseek(_File_03,0,0);
    sVar11 = DAT_0214abec << 4;
  }
  else {
    fseek(_File_03,0,2);
    uVar4 = ftell(_File_03);
    DAT_0214abec = uVar4 / 0x18;
    fseek(_File_03,0,0);
    sVar11 = DAT_0214abec * 0x18;
  }
  DAT_0214abe8 = malloc(sVar11);
  fread(DAT_0214abe8,1,sVar11,_File_03);
  if (DAT_01a94004 != -1) {
    *DAT_0214abe8 = *DAT_0214abe8 - DAT_01a94004;
  }
  fclose(_File);
  fclose(_File_00);
  fclose(_File_01);
  fclose(_File_02);
  fclose(_File_03);
  remove("temp.index.v");
  remove("temp.index.vk");
  remove("temp.ctts.v");
  remove("temp.sdtp.v");
  remove("temp.index.a");
  uVar3 = DAT_01a93fd4;
  uVar2 = DAT_01a93fd0;
  iVar8 = DAT_01a93fcc;
  uVar7 = DAT_01a93fc8;
  DAT_0214abfc = param_2;
  _DAT_0214ac00 = param_3;
  local_20[0] = 0;
  FUN_0053cca8(7,8,"mp4smart_fix_header!\n");
  iVar5 = FUN_0055a24c(param_1,0,local_20);
  FUN_0055afa4(iVar5);
  uVar9 = uVar7 - 8;
  iVar12 = iVar8 + -1 + (uint)(7 < uVar7);
  uVar4 = *(uint *)(iVar5 + 0x30);
  iVar10 = *(int *)(iVar5 + 0x34);
  if ((iVar10 < iVar12) ||
     (((iVar10 <= iVar12 && (uVar4 <= uVar9)) ||
      (uVar6 = *(uint *)(iVar5 + 0x28) + uVar9,
      (int)(((iVar12 + (uint)CARRY4(*(uint *)(iVar5 + 0x28),uVar9)) - iVar10) -
           (uint)(uVar6 < uVar4)) < 0)))) {
    iVar10 = FUN_00559924(iVar5,uVar9,iVar12);
    if (iVar10 == 0) {
      FUN_0053cca8(7,1,"MOV: Cannot seek to the beginning of the Movie header (0x%I64x)\n",uVar7,
                   iVar8);
      goto LAB_00498136;
    }
  }
  else {
    *(uint *)(iVar5 + 0x24) = uVar6 - uVar4;
  }
  _Memory_00 = malloc(0x8e8);
  puVar13 = _Memory_00;
  for (iVar10 = 0x8e8; iVar10 != 0; iVar10 = iVar10 + -1) {
    *puVar13 = 0;
    puVar13 = puVar13 + 1;
  }
  *(undefined4 *)(_Memory_00 + 0x8dc) = 0xffffffff;
  _Memory_01 = malloc(0xc98);
  *(undefined1 **)((int)_Memory_01 + 0xc8c) = _Memory_00;
  *(int *)((int)_Memory_01 + 0x40) = iVar5;
  uVar4 = *(uint *)(iVar5 + 0x24);
  if (uVar4 < *(uint *)(iVar5 + 0x28)) {
    bVar1 = *(byte *)(iVar5 + 0x60 + uVar4);
    uVar4 = uVar4 + 1;
    *(uint *)(iVar5 + 0x24) = uVar4;
    local_3c = (uint)bVar1 << 8;
LAB_00497e16:
    uVar7 = *(uint *)(iVar5 + 0x28);
    if (uVar4 < uVar7) goto LAB_00497e21;
LAB_004982bf:
    iVar10 = FUN_00559884(iVar5);
    if (iVar10 == 0) {
      uVar4 = *(uint *)(iVar5 + 0x24);
      uVar7 = *(uint *)(iVar5 + 0x28);
      local_34 = 0xffffff00;
      goto LAB_00497e2d;
    }
    bVar1 = *(byte *)(iVar5 + 0x60 + *(int *)(iVar5 + 0x24));
    uVar4 = *(int *)(iVar5 + 0x24) + 1;
    *(uint *)(iVar5 + 0x24) = uVar4;
    uVar7 = *(uint *)(iVar5 + 0x28);
    local_3c = (local_3c | bVar1) << 8;
    if (uVar7 <= uVar4) goto LAB_004982f5;
LAB_00497e41:
    local_34 = (uint)*(byte *)(iVar5 + 0x60 + uVar4);
    uVar4 = uVar4 + 1;
    *(uint *)(iVar5 + 0x24) = uVar4;
LAB_00497e4d:
    uVar9 = (local_3c | local_34) << 8;
    if (uVar4 < uVar7) goto LAB_00497e5e;
LAB_00498328:
    iVar10 = FUN_00559884(iVar5);
    if (iVar10 == 0) {
      uVar7 = 0xffffff00;
    }
    else {
      uVar7 = (uint)*(byte *)(iVar5 + 0x60 + *(int *)(iVar5 + 0x24));
      *(int *)(iVar5 + 0x24) = *(int *)(iVar5 + 0x24) + 1;
    }
  }
  else {
    iVar10 = FUN_00559884(iVar5);
    if (iVar10 == 0) {
      uVar4 = *(uint *)(iVar5 + 0x24);
      local_3c = 0;
      goto LAB_00497e16;
    }
    bVar1 = *(byte *)(iVar5 + 0x60 + *(int *)(iVar5 + 0x24));
    uVar4 = *(int *)(iVar5 + 0x24) + 1;
    *(uint *)(iVar5 + 0x24) = uVar4;
    local_3c = (uint)bVar1 << 8;
    uVar7 = *(uint *)(iVar5 + 0x28);
    if (uVar7 <= uVar4) goto LAB_004982bf;
LAB_00497e21:
    local_34 = (uint)*(byte *)(iVar5 + 0x60 + uVar4);
    uVar4 = uVar4 + 1;
    *(uint *)(iVar5 + 0x24) = uVar4;
LAB_00497e2d:
    local_3c = (local_3c | local_34) << 8;
    if (uVar4 < uVar7) goto LAB_00497e41;
LAB_004982f5:
    iVar10 = FUN_00559884(iVar5);
    if (iVar10 == 0) {
      uVar4 = *(uint *)(iVar5 + 0x24);
      uVar7 = *(uint *)(iVar5 + 0x28);
      local_34 = 0xffffff00;
      goto LAB_00497e4d;
    }
    bVar1 = *(byte *)(iVar5 + 0x60 + *(int *)(iVar5 + 0x24));
    uVar4 = *(int *)(iVar5 + 0x24) + 1;
    *(uint *)(iVar5 + 0x24) = uVar4;
    uVar9 = (local_3c | bVar1) << 8;
    if (*(uint *)(iVar5 + 0x28) <= uVar4) goto LAB_00498328;
LAB_00497e5e:
    uVar7 = (uint)*(byte *)(iVar5 + 0x60 + uVar4);
    *(uint *)(iVar5 + 0x24) = uVar4 + 1;
  }
  uVar9 = uVar7 | uVar9;
  iVar10 = *(int *)((int)_Memory_01 + 0x40);
  local_60 = *(uint *)(iVar10 + 0x24);
  uVar4 = *(uint *)(iVar10 + 0x28);
  if (local_60 < uVar4) {
    bVar1 = *(byte *)(iVar10 + 0x60 + local_60);
    local_60 = local_60 + 1;
    *(uint *)(iVar10 + 0x24) = local_60;
    local_34 = (uint)bVar1 << 8;
  }
  else {
    iVar8 = FUN_00559884(iVar10);
    if (iVar8 == 0) {
      local_60 = *(uint *)(iVar10 + 0x24);
      uVar4 = *(uint *)(iVar10 + 0x28);
      local_34 = 0;
    }
    else {
      bVar1 = *(byte *)(iVar10 + 0x60 + *(int *)(iVar10 + 0x24));
      local_60 = *(int *)(iVar10 + 0x24) + 1;
      *(uint *)(iVar10 + 0x24) = local_60;
      local_34 = (uint)bVar1 << 8;
      uVar4 = *(uint *)(iVar10 + 0x28);
    }
  }
  if (local_60 < uVar4) {
    local_3c = (uint)*(byte *)(iVar10 + 0x60 + local_60);
    local_60 = local_60 + 1;
    *(uint *)(iVar10 + 0x24) = local_60;
  }
  else {
    iVar8 = FUN_00559884(iVar10);
    if (iVar8 == 0) {
      local_60 = *(uint *)(iVar10 + 0x24);
      uVar4 = *(uint *)(iVar10 + 0x28);
      local_3c = 0xffffff00;
    }
    else {
      local_3c = (uint)*(byte *)(iVar10 + 0x60 + *(int *)(iVar10 + 0x24));
      local_60 = *(int *)(iVar10 + 0x24) + 1;
      *(uint *)(iVar10 + 0x24) = local_60;
      uVar4 = *(uint *)(iVar10 + 0x28);
    }
  }
  local_3c = local_3c | local_34;
  if (local_60 < uVar4) {
    local_34 = (uint)*(byte *)(iVar10 + 0x60 + local_60);
    local_60 = local_60 + 1;
    *(uint *)(iVar10 + 0x24) = local_60;
  }
  else {
    iVar8 = FUN_00559884(iVar10);
    if (iVar8 == 0) {
      local_60 = *(uint *)(iVar10 + 0x24);
      uVar4 = *(uint *)(iVar10 + 0x28);
      local_34 = 0xffffff00;
    }
    else {
      local_34 = (uint)*(byte *)(iVar10 + 0x60 + *(int *)(iVar10 + 0x24));
      local_60 = *(int *)(iVar10 + 0x24) + 1;
      *(uint *)(iVar10 + 0x24) = local_60;
      uVar4 = *(uint *)(iVar10 + 0x28);
    }
  }
  if (local_60 < uVar4) {
    uVar4 = (uint)*(byte *)(iVar10 + 0x60 + local_60);
    *(uint *)(iVar10 + 0x24) = local_60 + 1;
  }
  else {
    iVar8 = FUN_00559884(iVar10);
    if (iVar8 == 0) {
      uVar4 = 0xffffff00;
    }
    else {
      uVar4 = (uint)*(byte *)(iVar10 + 0x60 + *(int *)(iVar10 + 0x24));
      *(int *)(iVar10 + 0x24) = *(int *)(iVar10 + 0x24) + 1;
    }
  }
  uVar6 = uVar4 | (local_34 | local_3c << 8) << 8;
  iVar10 = fgetpos(DAT_0214abfc,(fpos_t *)&local_2c);
  if (iVar10 == 0) {
    local_3c = local_2c;
    local_38 = local_28;
  }
  else {
    local_3c = 0xffffffff;
    local_38 = 0xffffffff;
  }
  local_40 = (undefined1)uVar7;
  local_21 = local_40;
  local_22 = (undefined1)(uVar9 >> 8);
  local_23 = (undefined1)(uVar9 >> 0x10);
  local_24 = (undefined1)(uVar9 >> 0x18);
  fwrite(&local_24,1,4,DAT_0214abfc);
  local_34._0_1_ = (undefined1)uVar4;
  local_21 = (undefined1)local_34;
  local_22 = (undefined1)(uVar6 >> 8);
  local_23 = (undefined1)(uVar6 >> 0x10);
  local_24 = (undefined1)(uVar6 >> 0x18);
  fwrite(&local_24,1,4,DAT_0214abfc);
  iVar10 = FUN_0048a1a8(uVar2,uVar3,0);
  if (iVar10 != 0) {
    puts("size changed 3");
    FUN_0198afe0(DAT_0214abfc,local_3c,local_38,0);
    iVar10 = iVar10 + uVar9;
    local_21 = (undefined1)iVar10;
    local_22 = (undefined1)((uint)iVar10 >> 8);
    local_23 = (undefined1)((uint)iVar10 >> 0x10);
    local_24 = (undefined1)((uint)iVar10 >> 0x18);
    fwrite(&local_24,1,4,DAT_0214abfc);
  }
  iVar10 = 0;
  do {
    _Memory = *(void **)(_Memory_00 + iVar10 * 4 + 0x24);
    if (_Memory != (void *)0x0) {
      if (*(void **)((int)_Memory + 0x4c) != (void *)0x0) {
        free(*(void **)((int)_Memory + 0x4c));
        *(undefined4 *)((int)_Memory + 0x4c) = 0;
        *(undefined4 *)((int)_Memory + 0x50) = 0;
      }
      free(*(void **)((int)_Memory + 0x40));
      free(*(void **)((int)_Memory + 0x48));
      free(*(void **)((int)_Memory + 0x4c));
      free(*(void **)((int)_Memory + 0x58));
      free(*(void **)((int)_Memory + 0x60));
      free(*(void **)((int)_Memory + 0x68));
      free(*(void **)((int)_Memory + 0x70));
      if (*(void **)((int)_Memory + 0x88) != (void *)0x0) {
        free(*(void **)((int)_Memory + 0x88));
      }
      if (*(void **)((int)_Memory + 0x80) != (void *)0x0) {
        free(*(void **)((int)_Memory + 0x80));
      }
      free(*(void **)((int)_Memory + 0x78));
      free(*(void **)((int)_Memory + 0x90));
      free(*(void **)((int)_Memory + 0x98));
      free(_Memory);
    }
    iVar10 = iVar10 + 1;
  } while (iVar10 != 0x100);
  free(_Memory_00);
  *(undefined4 *)(iVar5 + 0x48) = 0;
  free(_Memory_01);
  FUN_0055b1c8(iVar5);
LAB_00498136:
  DAT_0214abfc = (FILE *)0x0;
  _DAT_0214ac00 = 0;
  DAT_0214abc0 = 0;
  if (DAT_0214abc4 != (int *)0x0) {
    free(DAT_0214abc4);
  }
  DAT_0214abc4 = (int *)0x0;
  DAT_0214abc8 = 0;
  if (DAT_0214abcc != (void *)0x0) {
    free(DAT_0214abcc);
  }
  DAT_0214abcc = (void *)0x0;
  DAT_0214abd0 = 0;
  if (DAT_0214abd4 != (void *)0x0) {
    free(DAT_0214abd4);
  }
  DAT_0214abd4 = (void *)0x0;
  DAT_0214abd8 = 0;
  if (DAT_0214abdc != (void *)0x0) {
    free(DAT_0214abdc);
  }
  DAT_0214abdc = (void *)0x0;
  DAT_0214abe0 = 0;
  DAT_0214abe4 = 0;
  if (DAT_0214abe8 != (int *)0x0) {
    free(DAT_0214abe8);
  }
  DAT_0214abe8 = (int *)0x0;
  DAT_0214abec = 0;
  if (DAT_0214abf0 != (void *)0x0) {
    free(DAT_0214abf0);
  }
  DAT_0214abf0 = (void *)0x0;
  DAT_0214abf4 = 0;
  return;
}


