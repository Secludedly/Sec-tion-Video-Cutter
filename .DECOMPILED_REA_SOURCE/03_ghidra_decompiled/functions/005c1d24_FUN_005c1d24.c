/* FUN_005c1d24 @ 005c1d24  depth=0 */
/*   str: myself */
/*   str: pnmThumbnail:address */
/*   str: format=bgr24 */
/*   str: pnmThumbnail: */
/*   str: pnmThumbnail: */
/*   str: Error opening/initializing the selected video_out (-vo) device.\n */
/*   str: _oldargs_ */
/*   str: scale=-1:-1 */
/*   str: expand */

void * FUN_005c1d24(undefined4 *param_1,undefined4 *param_2)

{
  int iVar1;
  void *_Value;
  undefined4 *_Memory;
  undefined4 *puVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  char *pcVar6;
  undefined **ppuVar7;
  char *pcVar8;
  undefined4 *puVar9;
  char **ppcVar10;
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
  
  iVar1 = FUN_005d2a8c();
  if (iVar1 != 0) {
    local_54 = "myself";
    local_50 = &PTR_LAB_006f7629_4_01cae7b8;
    local_4c = "pnmThumbnail:address";
    local_48 = &DAT_01cae7d1;
    local_44 = "format=bgr24";
    local_40 = &DAT_01cae7d1;
    local_3c = "scale=-1:-1";
    iVar1 = FUN_005ca2bc();
    *param_1 = *(undefined4 *)(iVar1 + 0x14);
    *param_2 = *(undefined4 *)(iVar1 + 0x18);
    _Value = malloc(*(int *)(iVar1 + 0x14) * *(int *)(iVar1 + 0x18) * 3);
    pcVar6 = "pnmThumbnail:";
    pcVar8 = local_74;
    for (iVar4 = 0xe; iVar4 != 0; iVar4 = iVar4 + -1) {
      *pcVar8 = *pcVar6;
      pcVar6 = pcVar6 + 1;
      pcVar8 = pcVar8 + 1;
    }
    _itoa((int)_Value,local_38,10);
    strcat(local_74,local_38);
    local_4c = local_74;
    FUN_0052f1e4(DAT_028095d8);
    FUN_00544904(DAT_028095d8,7,&local_54);
    DAT_021821f4 = 0;
    iVar4 = FUN_00515f9c(DAT_02183bf4);
    if (iVar4 != 0) {
      _Memory = malloc(0x4e0);
      puVar2 = (undefined4 *)FUN_005c9688();
      puVar9 = _Memory;
      for (iVar5 = 0x138; iVar5 != 0; iVar5 = iVar5 + -1) {
        *puVar9 = *puVar2;
        puVar2 = puVar2 + 1;
        puVar9 = puVar9 + 1;
      }
      local_28 = "_oldargs_";
      local_20 = 0;
      local_24 = iVar4;
      uVar3 = FUN_00426354(0,&DAT_01cae84f,&local_28);
      _Memory[0x125] = uVar3;
      ppuVar7 = &PTR_DAT_01caf164;
      ppcVar10 = &local_28;
      for (iVar5 = 3; iVar5 != 0; iVar5 = iVar5 + -1) {
        *ppcVar10 = *ppuVar7;
        ppuVar7 = ppuVar7 + 1;
        ppcVar10 = ppcVar10 + 1;
      }
      uVar3 = FUN_00426354(uVar3,"expand",&local_28);
      _Memory[0x125] = uVar3;
      uVar3 = FUN_00427020(uVar3);
      _Memory[0x125] = uVar3;
      FUN_00415d60(_Memory);
      iVar5 = _Memory[0x125];
      FUN_00425fc4(iVar5,iVar1);
      (**(code **)(iVar5 + 0x14))
                (iVar5,iVar1,(double)((float)*(double *)(DAT_02809238 + 0x10) / 1000.0));
      FUN_004270e0(_Memory[0x125]);
      _Memory[3] = 0;
      free(_Memory);
      (**(code **)(iVar4 + 0x24))();
      FUN_0052f304(DAT_028095d8);
      return _Value;
    }
    FUN_0053cca8(1,0,"Error opening/initializing the selected video_out (-vo) device.\n");
  }
  return (void *)0x0;
}


