/* FUN_005d9eec @ 005d9eec  depth=0 */
/*   str: 0:00:00.000 */

void FUN_005d9eec(void)

{
  longlong lVar1;
  float fVar2;
  char *_Source;
  int iVar3;
  int iVar4;
  undefined1 *puVar5;
  undefined4 *puVar6;
  char *pcVar7;
  undefined4 *puVar8;
  double local_24c;
  int local_244;
  float local_240;
  char local_222 [15];
  undefined4 local_213 [121];
  undefined4 local_2e [3];
  undefined4 local_21;
  undefined1 local_1d;
  
  if (DAT_021ba988 != 0) {
    if (0 < DAT_021ba754) {
      local_244 = 0;
      iVar4 = 2;
      local_240 = 0.0;
      local_24c = 0.0;
      do {
        _Source = (char *)FUN_019ffdb4(DAT_021ba988,iVar4);
        strcpy(local_222,_Source);
        puVar5 = &DAT_01cb08e5;
        puVar6 = local_2e;
        for (iVar3 = 0xd; iVar3 != 0; iVar3 = iVar3 + -1) {
          *(undefined1 *)puVar6 = *puVar5;
          puVar5 = puVar5 + 1;
          puVar6 = (undefined4 *)((int)puVar6 + 1);
        }
        local_21 = 0;
        local_1d = 0;
        lVar1 = (longlong)ROUND(local_24c * 1000.0);
        if (DAT_01a9c424 != 0) {
          lVar1 = lVar1 + CONCAT44(DAT_021bc66c,DAT_021bc668);
        }
        FUN_005ef218(lVar1,local_2e);
        puVar6 = local_2e;
        pcVar7 = local_222;
        for (iVar3 = 3; iVar3 != 0; iVar3 = iVar3 + -1) {
          *(undefined4 *)pcVar7 = *puVar6;
          puVar6 = puVar6 + 1;
          pcVar7 = pcVar7 + 4;
        }
        fVar2 = *(float *)(DAT_021ba760 + 4 + local_244);
        if (fVar2 < 0.0) {
          fVar2 = 0.0;
        }
        local_240 = fVar2 + local_240;
        local_24c = (double)local_240;
        lVar1 = (longlong)ROUND(local_24c * 1000.0);
        if (DAT_01a9c424 != 0) {
          lVar1 = lVar1 + CONCAT44(DAT_021bc66c,DAT_021bc668);
        }
        FUN_005ef218(lVar1,local_2e);
        puVar6 = local_2e;
        puVar8 = local_213;
        for (iVar3 = 3; iVar3 != 0; iVar3 = iVar3 + -1) {
          *puVar8 = *puVar6;
          puVar6 = puVar6 + 1;
          puVar8 = puVar8 + 1;
        }
        FUN_019aeeac(DAT_021ba988,iVar4,local_222);
        printf("item %d, %s\n",iVar4,_Source);
        iVar4 = iVar4 + 1;
        local_244 = local_244 + 0x10;
      } while (iVar4 <= DAT_021ba754 + 1);
    }
    fflush((FILE *)(_iob_exref + 0x20));
  }
  return;
}


