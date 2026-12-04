/* FUN_005c1fd4 @ 005c1fd4  depth=0 */
/*   str: myself */
/*   str: pnmThumbnail:address */
/*   str: pnmThumbnail: */
/*   str: pnmThumbnail: */
/*   str: Error opening/initializing the selected video_out (-vo) device.\n */
/*   str: _oldargs_ */
/*   str: scale=-1:-1 */
/*   str: expand */
/*   str: format=rgb24 */

undefined4 FUN_005c1fd4(void)

{
  undefined4 uVar1;
  int iVar2;
  char *_Memory;
  void *_Memory_00;
  void *pvVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  char *pcVar8;
  undefined **ppuVar9;
  undefined1 *puVar10;
  char *pcVar11;
  char **ppcVar12;
  char local_74 [32];
  char *local_54;
  undefined **local_50;
  char *local_4c;
  undefined *local_48;
  char *local_44;
  undefined *local_40;
  char *local_3c;
  char local_38 [16];
  char *local_28;
  int local_24;
  undefined4 local_20;
  
  uVar1 = DAT_021453c4;
  DAT_021453c4 = 0;
  local_54 = "myself";
  local_50 = &PTR_LAB_006f7629_4_01cae7b8;
  local_4c = "pnmThumbnail:address";
  local_48 = &DAT_01cae7d1;
  local_44 = "format=rgb24";
  local_40 = &DAT_01cae7d1;
  local_3c = "scale=-1:-1";
  iVar2 = FUN_00413b50(0x2d0,0x240,0x52474218);
  if (iVar2 == 0) {
    DAT_021453c4 = uVar1;
    return 0;
  }
  puVar10 = *(undefined1 **)(iVar2 + 0x2c);
  for (iVar6 = *(int *)(iVar2 + 0x18) * *(int *)(iVar2 + 0x3c); iVar6 != 0; iVar6 = iVar6 + -1) {
    *puVar10 = 0;
    puVar10 = puVar10 + 1;
  }
  _Memory = malloc(*(int *)(iVar2 + 0x14) * *(int *)(iVar2 + 0x18) * 3);
  if (_Memory == (char *)0x0) {
    FUN_00413bf0(iVar2);
    uVar4 = 0;
  }
  else {
    pcVar8 = "pnmThumbnail:";
    pcVar11 = local_74;
    for (iVar6 = 0xe; iVar6 != 0; iVar6 = iVar6 + -1) {
      *pcVar11 = *pcVar8;
      pcVar8 = pcVar8 + 1;
      pcVar11 = pcVar11 + 1;
    }
    _itoa((int)_Memory,local_38,10);
    strcat(local_74,local_38);
    local_4c = local_74;
    FUN_0052f1e4(DAT_028095d8);
    FUN_00544904(DAT_028095d8,7,&local_54);
    DAT_021821f4 = 0;
    iVar6 = FUN_00515f9c(DAT_02183bf4);
    if (iVar6 == 0) {
      FUN_0053cca8(1,0,"Error opening/initializing the selected video_out (-vo) device.\n");
      FUN_0052f304(DAT_028095d8);
      free(_Memory);
      FUN_00413bf0(iVar2);
      DAT_021453c4 = uVar1;
      return 0;
    }
    _Memory_00 = malloc(0x4e0);
    *(undefined4 *)((int)_Memory_00 + 8) = 0x52474218;
    *(undefined4 *)((int)_Memory_00 + 0x484) = 0x2d0;
    *(undefined4 *)((int)_Memory_00 + 0x488) = 0x240;
    *(undefined4 *)((int)_Memory_00 + 0x490) = 0;
    pvVar3 = malloc(0x3ac);
    *(void **)((int)_Memory_00 + 4) = pvVar3;
    *(undefined4 *)((int)pvVar3 + 0x2e0) = 0x52474218;
    local_28 = "_oldargs_";
    local_20 = 0;
    local_24 = iVar6;
    uVar4 = FUN_00426354(0,&DAT_01cae84f,&local_28);
    *(undefined4 *)((int)_Memory_00 + 0x494) = uVar4;
    ppuVar9 = &PTR_DAT_01caf158;
    ppcVar12 = &local_28;
    for (iVar7 = 3; iVar7 != 0; iVar7 = iVar7 + -1) {
      *ppcVar12 = *ppuVar9;
      ppuVar9 = ppuVar9 + 1;
      ppcVar12 = ppcVar12 + 1;
    }
    uVar4 = FUN_00426354(uVar4,"expand",&local_28);
    *(undefined4 *)((int)_Memory_00 + 0x494) = uVar4;
    uVar4 = FUN_00427020(uVar4);
    *(undefined4 *)((int)_Memory_00 + 0x494) = uVar4;
    FUN_00415d60(_Memory_00);
    iVar7 = *(int *)((int)_Memory_00 + 0x494);
    FUN_00425fc4(iVar7,iVar2);
    (**(code **)(iVar7 + 0x14))(iVar7,iVar2,0,0);
    iVar7 = *(int *)(iVar2 + 0x14) * *(int *)(iVar2 + 0x18) * 3;
    if (iVar7 < 1) {
LAB_005c2257:
      uVar4 = 1;
    }
    else {
      if (*_Memory == '\0') {
        iVar5 = 0;
        do {
          iVar5 = iVar5 + 1;
          if (iVar7 <= iVar5) goto LAB_005c2257;
        } while (_Memory[iVar5] == '\0');
      }
      uVar4 = 0;
    }
    FUN_004270e0(*(undefined4 *)((int)_Memory_00 + 0x494));
    *(undefined4 *)((int)_Memory_00 + 0xc) = 0;
    if (*(void **)((int)_Memory_00 + 4) != (void *)0x0) {
      free(*(void **)((int)_Memory_00 + 4));
    }
    free(_Memory_00);
    (**(code **)(iVar6 + 0x24))();
    FUN_0052f304(DAT_028095d8);
    free(_Memory);
    FUN_00413bf0(iVar2);
  }
  DAT_021453c4 = uVar1;
  return uVar4;
}


