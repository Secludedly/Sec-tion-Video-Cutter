/* FUN_00495e94 @ 00495e94  depth=1 */

uint FUN_00495e94(int param_1,undefined4 *param_2,undefined4 *param_3,undefined4 *param_4,
                 undefined4 *param_5,undefined4 *param_6,int *param_7,int param_8,
                 undefined4 *param_9,int *param_10,undefined4 *param_11)

{
  undefined4 uVar1;
  bool bVar2;
  uint uVar3;
  undefined4 *puVar4;
  int iVar5;
  
  bVar2 = DAT_0214abc8 <= param_1;
  if (bVar2) {
    param_1 = DAT_0214abc8 + -1;
  }
  uVar3 = (uint)bVar2;
  if (DAT_0214abec <= param_8) {
    param_8 = DAT_0214abec + -1;
    if (uVar3 == 0) {
      uVar3 = 0xffffffff;
    }
    else {
      DAT_00000000 = 0;
      uVar3 = 0xffffffff;
    }
  }
  puVar4 = (undefined4 *)(param_1 * 0x10 + DAT_0214abc4);
  uVar1 = puVar4[3];
  *param_2 = puVar4[2];
  param_2[1] = uVar1;
  *param_3 = puVar4[1];
  *param_4 = *puVar4;
  *param_5 = 0;
  if (DAT_0214abd0 == 0) {
    *param_5 = 1;
  }
  else if (0 < DAT_0214abd0) {
    if (param_1 != *DAT_0214abcc) {
      iVar5 = 0;
      do {
        iVar5 = iVar5 + 1;
        if (DAT_0214abd0 <= iVar5) goto joined_r0x00495f8e;
      } while (param_1 != DAT_0214abcc[iVar5]);
    }
    *param_5 = 1;
  }
joined_r0x00495f8e:
  if (DAT_0214abd8 == 0) {
    *param_6 = 0;
  }
  else {
    *param_6 = *(undefined4 *)(DAT_0214abd4 + 4 + param_1 * 8);
    if (DAT_0214abe0 == 0) {
      *param_7 = 0;
    }
    else {
      *param_7 = (int)*(char *)(DAT_0214abdc + param_1);
    }
  }
  if (DAT_0214abec == 0) {
    return 0xffffffff;
  }
  if (DAT_0214ab98 == 0) {
    puVar4 = (undefined4 *)(param_8 * 0x10 + DAT_0214abe8);
    uVar1 = puVar4[3];
    *param_9 = puVar4[2];
    param_9[1] = uVar1;
    *param_10 = puVar4[1];
    *param_11 = *puVar4;
    return uVar3;
  }
  iVar5 = param_8 * 0x18 + DAT_0214abe8;
  uVar1 = *(undefined4 *)(iVar5 + 0x14);
  *param_9 = *(undefined4 *)(iVar5 + 0x10);
  param_9[1] = uVar1;
  *param_10 = DAT_0214ab9c * DAT_0214aba0 * *(int *)(iVar5 + 4);
  *param_11 = 0xfffffff7;
  return uVar3;
}


