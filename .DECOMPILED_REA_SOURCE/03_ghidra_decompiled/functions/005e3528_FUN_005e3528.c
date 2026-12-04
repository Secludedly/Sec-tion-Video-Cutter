/* FUN_005e3528 @ 005e3528  depth=0 */
/*   str: 0:00:00.000 */
/*   str: 0:00:00.000 */
/*   str: 0:00:00.000 */
/*   str: 00:00:00.000 - 00:00:00.000 */
/*   str: 00:00:00.000 - 00:00:00.000 */
/*   str: SMART CUT PS/TS */
/*   str: Smart Video */
/*   str: Smart Audio */

float10 FUN_005e3528(undefined4 param_1,char *param_2,float param_3)

{
  longlong lVar1;
  char cVar2;
  int iVar3;
  uint uVar4;
  char *pcVar5;
  undefined1 *puVar6;
  undefined4 *puVar7;
  char *pcVar8;
  bool bVar9;
  float10 fVar10;
  undefined4 local_62 [3];
  undefined4 local_55;
  undefined1 local_51;
  char local_50 [13];
  undefined4 local_43;
  undefined1 local_3f;
  char local_3e [13];
  undefined4 local_31;
  undefined1 local_2d;
  uint local_2c;
  int local_28;
  uint local_24;
  int local_20;
  
  pcVar5 = param_2;
  for (iVar3 = 500; iVar3 != 0; iVar3 = iVar3 + -1) {
    *pcVar5 = '\0';
    pcVar5 = pcVar5 + 1;
  }
  pcVar5 = "00:00:00.000 - 00:00:00.000";
  pcVar8 = param_2;
  for (iVar3 = 7; iVar3 != 0; iVar3 = iVar3 + -1) {
    *(undefined4 *)pcVar8 = *(undefined4 *)pcVar5;
    pcVar5 = pcVar5 + 4;
    pcVar8 = pcVar8 + 4;
  }
  uVar4 = 0xffffffff;
  pcVar5 = param_2;
  do {
    if (uVar4 == 0) break;
    uVar4 = uVar4 - 1;
    cVar2 = *pcVar5;
    pcVar5 = pcVar5 + 1;
  } while (cVar2 != '\0');
  (param_2 + (~uVar4 - 1))[0] = '\t';
  (param_2 + (~uVar4 - 1))[1] = '\0';
  strcat(param_2,&DAT_01a9be00);
  uVar4 = 0xffffffff;
  pcVar5 = param_2;
  do {
    if (uVar4 == 0) break;
    uVar4 = uVar4 - 1;
    cVar2 = *pcVar5;
    pcVar5 = pcVar5 + 1;
  } while (cVar2 != '\0');
  (param_2 + (~uVar4 - 1))[0] = '\t';
  (param_2 + (~uVar4 - 1))[1] = '\0';
  strcat(param_2,PTR_DAT_01a9bf70);
  uVar4 = 0xffffffff;
  pcVar5 = param_2;
  do {
    if (uVar4 == 0) break;
    uVar4 = uVar4 - 1;
    cVar2 = *pcVar5;
    pcVar5 = pcVar5 + 1;
  } while (cVar2 != '\0');
  (param_2 + (~uVar4 - 1))[0] = '\t';
  (param_2 + (~uVar4 - 1))[1] = '\0';
  pcVar5 = "00:00:00.000";
  pcVar8 = local_3e;
  for (iVar3 = 0xd; iVar3 != 0; iVar3 = iVar3 + -1) {
    *pcVar8 = *pcVar5;
    pcVar5 = pcVar5 + 1;
    pcVar8 = pcVar8 + 1;
  }
  local_31 = 0;
  local_2d = 0;
  pcVar5 = "00:00:00.000";
  pcVar8 = local_50;
  for (iVar3 = 0xd; iVar3 != 0; iVar3 = iVar3 + -1) {
    *pcVar8 = *pcVar5;
    pcVar5 = pcVar5 + 1;
    pcVar8 = pcVar8 + 1;
  }
  local_43 = 0;
  local_3f = 0;
  local_24 = 0xffffffff;
  local_20 = -1;
  local_2c = 0xffffffff;
  local_28 = -1;
  FUN_005364a8(param_1,&local_24,&local_2c);
  if (DAT_01a9c424 != 0) {
    bVar9 = CARRY4(DAT_021bc668,local_24);
    local_24 = DAT_021bc668 + local_24;
    local_20 = DAT_021bc66c + local_20 + (uint)bVar9;
    bVar9 = CARRY4(local_2c,DAT_021bc668);
    local_2c = local_2c + DAT_021bc668;
    local_28 = local_28 + DAT_021bc66c + (uint)bVar9;
  }
  FUN_005ef218(local_24,local_20,local_3e);
  FUN_005ef218(local_2c,local_28,local_50);
  strcat(param_2,local_3e);
  uVar4 = 0xffffffff;
  pcVar5 = param_2;
  do {
    if (uVar4 == 0) break;
    uVar4 = uVar4 - 1;
    cVar2 = *pcVar5;
    pcVar5 = pcVar5 + 1;
  } while (cVar2 != '\0');
  (param_2 + (~uVar4 - 1))[0] = '\t';
  (param_2 + (~uVar4 - 1))[1] = '\0';
  strcat(param_2,local_50);
  uVar4 = 0xffffffff;
  pcVar5 = param_2;
  do {
    if (uVar4 == 0) break;
    uVar4 = uVar4 - 1;
    cVar2 = *pcVar5;
    pcVar5 = pcVar5 + 1;
  } while (cVar2 != '\0');
  (param_2 + (~uVar4 - 1))[0] = '\t';
  (param_2 + (~uVar4 - 1))[1] = '\0';
  strcat(param_2,PTR_s_SMART_CUT_PS_TS_01a9bf64);
  uVar4 = 0xffffffff;
  pcVar5 = param_2;
  do {
    if (uVar4 == 0) break;
    uVar4 = uVar4 - 1;
    cVar2 = *pcVar5;
    pcVar5 = pcVar5 + 1;
  } while (cVar2 != '\0');
  (param_2 + (~uVar4 - 1))[0] = '\t';
  (param_2 + (~uVar4 - 1))[1] = '\0';
  strcat(param_2,PTR_s_Smart_Video_01a9bf68);
  uVar4 = 0xffffffff;
  pcVar5 = param_2;
  do {
    if (uVar4 == 0) break;
    uVar4 = uVar4 - 1;
    cVar2 = *pcVar5;
    pcVar5 = pcVar5 + 1;
  } while (cVar2 != '\0');
  (param_2 + (~uVar4 - 1))[0] = '\t';
  (param_2 + (~uVar4 - 1))[1] = '\0';
  strcat(param_2,PTR_s_Smart_Audio_01a9bf6c);
  uVar4 = 0xffffffff;
  pcVar5 = param_2;
  do {
    if (uVar4 == 0) break;
    uVar4 = uVar4 - 1;
    cVar2 = *pcVar5;
    pcVar5 = pcVar5 + 1;
  } while (cVar2 != '\0');
  (param_2 + (~uVar4 - 1))[0] = '\t';
  (param_2 + (~uVar4 - 1))[1] = '\0';
  puVar6 = &DAT_01cb08e5;
  puVar7 = local_62;
  for (iVar3 = 0xd; iVar3 != 0; iVar3 = iVar3 + -1) {
    *(undefined1 *)puVar7 = *puVar6;
    puVar6 = puVar6 + 1;
    puVar7 = (undefined4 *)((int)puVar7 + 1);
  }
  local_55 = 0;
  local_51 = 0;
  lVar1 = (longlong)ROUND(param_3 * 1000.0);
  if (DAT_01a9c424 != 0) {
    lVar1 = lVar1 + CONCAT44(DAT_021bc66c,DAT_021bc668);
  }
  FUN_005ef218(lVar1,local_62);
  puVar7 = local_62;
  pcVar5 = param_2;
  for (iVar3 = 3; iVar3 != 0; iVar3 = iVar3 + -1) {
    *(undefined4 *)pcVar5 = *puVar7;
    puVar7 = puVar7 + 1;
    pcVar5 = pcVar5 + 4;
  }
  fVar10 = (float10)FUN_005363e8(param_1);
  if (fVar10 < (float10)0) {
    fVar10 = (float10)0;
  }
  lVar1 = (longlong)ROUND((fVar10 + (float10)param_3) * (float10)1000.0);
  if (DAT_01a9c424 != 0) {
    lVar1 = lVar1 + CONCAT44(DAT_021bc66c,DAT_021bc668);
  }
  FUN_005ef218(lVar1,local_62);
  puVar7 = local_62;
  pcVar5 = param_2 + 0xf;
  for (iVar3 = 3; iVar3 != 0; iVar3 = iVar3 + -1) {
    *(undefined4 *)pcVar5 = *puVar7;
    puVar7 = puVar7 + 1;
    pcVar5 = pcVar5 + 4;
  }
  return (float10)(float)(fVar10 + (float10)param_3);
}


