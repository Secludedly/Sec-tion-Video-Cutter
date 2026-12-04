/* FUN_0049751c @ 0049751c  depth=1 */

int FUN_0049751c(uint param_1,int param_2,int *param_3,uint *param_4)

{
  uint *puVar1;
  int iVar2;
  uint *puVar3;
  FILE *_File;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  float10 fVar9;
  uint local_40;
  ulonglong local_2c;
  
  if (DAT_0214abc0 == 0) {
    return 0;
  }
  if (DAT_0214abc8 == 0) {
    return -1;
  }
  if (((int)DAT_0214abc8 >> 0x1f < param_2) ||
     (((int)DAT_0214abc8 >> 0x1f <= param_2 && (DAT_0214abc8 <= param_1)))) {
    iVar4 = 0;
  }
  else {
    iVar4 = param_1 << 4;
  }
  if (DAT_0214abe4 == 0) {
    return 0;
  }
  if (DAT_0214abec == 0) {
    return 0;
  }
  local_2c = (ulonglong)*(uint *)(DAT_0214abc4 + iVar4);
  fVar9 = ((float10)local_2c / (float10)DAT_0214abc0) * (float10)DAT_0214abe4;
  if (DAT_0214ab98 == 0) {
    if (fVar9 < (float10)0) {
      local_40 = 0;
    }
    else {
      local_2c._0_4_ = (uint)(longlong)ROUND(fVar9);
      local_40 = (uint)local_2c;
    }
    iVar4 = (int)DAT_0214abec >> 0x1f;
    if ((iVar4 < 0) ||
       (((-1 < (int)DAT_0214abec && (DAT_0214abec == 0)) || (local_40 <= *DAT_0214abe8)))) {
      uVar7 = 0;
      iVar8 = 0;
LAB_0049774d:
      if (DAT_0214abe8[uVar7 * 4] <= local_40) goto LAB_00497767;
    }
    else {
      uVar6 = 1;
      puVar3 = DAT_0214abe8;
      iVar2 = 0;
      do {
        iVar8 = iVar2;
        uVar7 = uVar6;
        if ((iVar4 <= iVar8) && ((iVar4 < iVar8 || (DAT_0214abec <= uVar7)))) break;
        puVar1 = puVar3 + 4;
        puVar3 = puVar3 + 4;
        uVar6 = uVar7 + 1;
        iVar2 = iVar8 + (uint)(0xfffffffe < uVar7);
      } while (*puVar1 < local_40);
      if (iVar4 != iVar8 || DAT_0214abec != uVar7) goto LAB_0049774d;
    }
    if ((-1 < iVar8) && ((0 < iVar8 || (uVar7 != 0)))) {
      uVar7 = uVar7 - 1;
    }
LAB_00497767:
    *param_3 = -1;
    *param_4 = uVar7;
    return (uVar7 - *param_3) + 1;
  }
  uVar7 = (uint)ROUND((fVar9 + (float10)(DAT_0214abe4 / 100)) / (float10)DAT_0214ab98);
  if (((int)DAT_0214abec < 1) || (uVar7 <= *DAT_0214abe8)) {
    uVar6 = 0;
LAB_0049761c:
    puVar3 = DAT_0214abe8 + uVar6 * 6;
    uVar5 = *puVar3;
    if ((uVar5 <= uVar7) || ((int)uVar6 < 1)) goto LAB_00497635;
  }
  else {
    uVar6 = 0;
    puVar3 = DAT_0214abe8;
    do {
      uVar6 = uVar6 + 1;
      if ((int)DAT_0214abec <= (int)uVar6) break;
      puVar1 = puVar3 + 6;
      puVar3 = puVar3 + 6;
    } while (*puVar1 < uVar7);
    if (DAT_0214abec != uVar6) goto LAB_0049761c;
  }
  uVar6 = uVar6 - 1;
  puVar3 = DAT_0214abe8 + uVar6 * 6;
  uVar5 = *puVar3;
LAB_00497635:
  uVar5 = uVar5 + puVar3[1];
  if (uVar7 < uVar5) {
    puVar3[1] = puVar3[1] - (uVar5 - uVar7);
  }
  _File = fopen("index.a","wb");
  if (_File != (FILE *)0x0) {
    fwrite(DAT_0214abe8,1,DAT_0214abec * 0x18,_File);
    fclose(_File);
  }
  DAT_0214abf0 = 0;
  DAT_0214abf4 = 0;
  *param_3 = -1;
  *param_4 = uVar6;
  return (uVar6 - *param_3) + 1;
}


