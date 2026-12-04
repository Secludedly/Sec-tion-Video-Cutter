/* FUN_005c1a48 @ 005c1a48  depth=0 */
/*   str: myself */
/*   str: pnmThumbnail:address */
/*   str: format=bgr24 */
/*   str: scale=80:60 */
/*   str: pnmThumbnail: */
/*   str: pnmThumbnail: */
/*   str: scale= */
/*   str: scale= */
/*   str: Error opening/initializing the selected video_out (-vo) device.\n */
/*   str: _oldargs_ */

undefined4 FUN_005c1a48(int param_1,int param_2,int param_3,int param_4)

{
  char cVar1;
  undefined4 *_Memory;
  undefined4 *puVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  char *pcVar7;
  char *pcVar8;
  undefined4 *puVar9;
  char acStack_95 [33];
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
  
  if (param_1 == 0) {
    return 1;
  }
  local_54 = "myself";
  local_50 = &PTR_LAB_006f7629_4_01cae7b8;
  local_4c = "pnmThumbnail:address";
  local_48 = &DAT_01cae7d1;
  local_44 = "format=bgr24";
  local_40 = &DAT_01cae7d1;
  local_3c = "scale=80:60";
  pcVar7 = "pnmThumbnail:";
  pcVar8 = local_74;
  for (iVar4 = 0xe; iVar4 != 0; iVar4 = iVar4 + -1) {
    *pcVar8 = *pcVar7;
    pcVar7 = pcVar7 + 1;
    pcVar8 = pcVar8 + 1;
  }
  _itoa(param_2,local_38,10);
  strcat(local_74,local_38);
  local_4c = local_74;
  pcVar7 = "scale=";
  pcVar8 = acStack_95 + 1;
  for (iVar4 = 7; iVar4 != 0; iVar4 = iVar4 + -1) {
    *pcVar8 = *pcVar7;
    pcVar7 = pcVar7 + 1;
    pcVar8 = pcVar8 + 1;
  }
  _itoa(param_3,local_38,10);
  strcat(acStack_95 + 1,local_38);
  uVar5 = 0xffffffff;
  pcVar7 = acStack_95 + 1;
  do {
    if (uVar5 == 0) break;
    uVar5 = uVar5 - 1;
    cVar1 = *pcVar7;
    pcVar7 = pcVar7 + 1;
  } while (cVar1 != '\0');
  (local_74 + (~uVar5 - 0x21))[0] = ':';
  (local_74 + (~uVar5 - 0x21))[1] = '\0';
  _itoa(param_4,local_38,10);
  strcat(acStack_95 + 1,local_38);
  local_3c = acStack_95 + 1;
  FUN_0052f1e4(DAT_028095d8);
  FUN_00544904(DAT_028095d8,7,&local_54);
  DAT_021821f4 = 0;
  iVar4 = FUN_00515f9c(DAT_02183bf4);
  if (iVar4 == 0) {
    FUN_0053cca8(1,0,"Error opening/initializing the selected video_out (-vo) device.\n");
    uVar3 = 1;
  }
  else {
    _Memory = malloc(0x4e0);
    puVar2 = (undefined4 *)FUN_005c9688();
    puVar9 = _Memory;
    for (iVar6 = 0x138; iVar6 != 0; iVar6 = iVar6 + -1) {
      *puVar9 = *puVar2;
      puVar2 = puVar2 + 1;
      puVar9 = puVar9 + 1;
    }
    local_28 = "_oldargs_";
    local_20 = 0;
    local_24 = iVar4;
    uVar3 = FUN_00426354(0,&DAT_01cae84f,&local_28);
    _Memory[0x125] = uVar3;
    uVar3 = FUN_00427020(uVar3);
    _Memory[0x125] = uVar3;
    FUN_00415d60(_Memory);
    iVar6 = _Memory[0x125];
    FUN_00425fc4(iVar6,param_1);
    (**(code **)(iVar6 + 0x14))
              (iVar6,param_1,(double)((float)*(double *)(DAT_02809238 + 0x10) / 1000.0));
    FUN_004270e0(_Memory[0x125]);
    _Memory[3] = 0;
    free(_Memory);
    (**(code **)(iVar4 + 0x24))();
    FUN_0052f304(DAT_028095d8);
    uVar3 = 0;
  }
  return uVar3;
}


