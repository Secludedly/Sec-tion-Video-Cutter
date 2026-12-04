/* FUN_0052d510 @ 0052d510  depth=1 */

/* WARNING: Removing unreachable block (ram,0x0052d907) */
/* WARNING: Removing unreachable block (ram,0x0052d8b8) */
/* WARNING: Removing unreachable block (ram,0x0052d7ac) */
/* WARNING: Removing unreachable block (ram,0x0052d70b) */
/* WARNING: Removing unreachable block (ram,0x0052d6da) */
/* WARNING: Removing unreachable block (ram,0x0052d6a9) */
/* WARNING: Removing unreachable block (ram,0x0052d687) */
/* WARNING: Removing unreachable block (ram,0x0052d5a9) */
/* WARNING: Removing unreachable block (ram,0x0052d552) */

void FUN_0052d510(uint *param_1)

{
  uint *puVar1;
  uint uVar2;
  char *pcVar3;
  char *pcVar4;
  LPTOP_LEVEL_EXCEPTION_FILTER lpTopLevelExceptionFilter;
  int iVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint *puVar11;
  byte in_AF;
  byte in_TF;
  byte in_IF;
  byte in_NT;
  byte in_AC;
  byte in_VIF;
  byte in_VIP;
  byte in_ID;
  uint uVar12;
  uint *puVar13;
  uint local_3c;
  uint local_38;
  uint local_34;
  uint local_30;
  char local_29 [25];
  
  puVar11 = param_1;
  for (iVar5 = 0x40; iVar5 != 0; iVar5 = iVar5 + -1) {
    *(undefined1 *)puVar11 = 0;
    puVar11 = (uint *)((int)puVar11 + 1);
  }
  param_1[0xc] = 1;
  param_1[0xd] = 0x20;
  uVar12 = (uint)(in_NT & 1) * 0x4000 | (uint)(in_IF & 1) * 0x200 | (uint)(in_TF & 1) * 0x100 | 0x40
           | (uint)(in_AF & 1) * 0x10 | 4 | (uint)(in_ID & 1) * 0x200000 |
           (uint)(in_VIP & 1) * 0x100000 | (uint)(in_VIF & 1) * 0x80000 |
           (uint)(in_AC & 1) * 0x40000;
  uVar2 = uVar12 ^ 0x200000;
  if (((uint)((uVar2 & 0x4000) != 0) * 0x4000 | (uint)((uVar2 & 0x200) != 0) * 0x200 |
       (uint)((uVar2 & 0x100) != 0) * 0x100 | (uint)((uVar2 & 0x40) != 0) * 0x40 |
       (uint)((uVar2 & 0x10) != 0) * 0x10 | (uint)((uVar2 & 4) != 0) * 4 |
       (uint)((uVar2 & 0x200000) != 0) * 0x200000 | (uint)((uVar2 & 0x40000) != 0) * 0x40000) ==
      uVar12) {
    FUN_0053cca8(0x20,2,"CPUID not supported!??? (maybe an old 486?)\n");
    return;
  }
  puVar11 = (uint *)cpuid_basic_info(0);
  uVar2 = *puVar11;
  local_38 = puVar11[1];
  local_30 = puVar11[2];
  local_34 = puVar11[3];
  puVar11 = &local_30;
  puVar13 = &local_34;
  local_3c = uVar2;
  FUN_0053cca8(0x20,6,"CPU vendor name: %.4s%.4s%.4s  max cpuid level: %d\n",&local_38,puVar11,
               &local_34,uVar2);
  if (local_3c != 0) {
    puVar11 = (uint *)cpuid_Version_info(1);
    uVar12 = *puVar11;
    uVar10 = puVar11[1];
    uVar8 = puVar11[2];
    uVar6 = puVar11[3];
    uVar9 = uVar12 >> 8 & 0xf;
    *param_1 = uVar9;
    uVar7 = uVar12 >> 4 & 0xf;
    param_1[1] = uVar7;
    if (uVar9 == 0xf) {
      uVar9 = (uVar12 >> 0x14 & 0xff) + 0xf;
      *param_1 = uVar9;
      if (uVar9 != 0xf) goto LAB_0052d5d1;
LAB_0052d981:
      param_1[1] = uVar12 >> 0xc & 0xf0 | uVar7;
    }
    else {
LAB_0052d5d1:
      if (uVar9 == 6) goto LAB_0052d981;
    }
    param_1[2] = uVar12 & 0xf;
    param_1[0xf] = (uVar8 & 0x100) >> 8;
    param_1[3] = (uVar8 & 0x800000) >> 0x17;
    uVar12 = (uVar8 & 0x2000000) >> 0x19;
    param_1[7] = uVar12;
    param_1[8] = (uVar8 & 0x4000000) >> 0x1a;
    param_1[9] = uVar6 & 1;
    param_1[10] = (uVar6 & 0x200) >> 9;
    param_1[4] = uVar12;
    uVar12 = uVar10 >> 8 & 0xff;
    if (uVar12 != 0) {
      param_1[0xd] = uVar12 << 3;
    }
    pcVar3 = malloc(0x100);
    if (pcVar3 == (char *)0x0) {
      FUN_0053cca8(0x20,0,"Error: GetCpuFriendlyName() not enough memory\n");
                    /* WARNING: Subroutine does not return */
      exit(1);
    }
    *pcVar3 = '\0';
    sprintf(local_29,"%.4s%.4s%.4s",&local_38,&local_30,&local_34);
    puVar11 = (uint *)cpuid(0x80000000);
    local_3c = *puVar11;
    local_38 = puVar11[1];
    local_30 = puVar11[2];
    local_34 = puVar11[3];
    if (0x80000003 < local_3c) {
      puVar11 = (uint *)cpuid_brand_part1_info(0x80000002);
      local_3c = *puVar11;
      local_38 = puVar11[1];
      local_30 = puVar11[2];
      local_34 = puVar11[3];
      strncat(pcVar3,(char *)&local_3c,0x10);
      puVar11 = (uint *)cpuid_brand_part2_info(0x80000003);
      local_3c = *puVar11;
      local_38 = puVar11[1];
      local_30 = puVar11[2];
      local_34 = puVar11[3];
      strncat(pcVar3,(char *)&local_3c,0x10);
      puVar11 = (uint *)cpuid_brand_part3_info(0x80000004);
      local_3c = *puVar11;
      local_38 = puVar11[1];
      local_30 = puVar11[2];
      local_34 = puVar11[3];
      strncat(pcVar3,(char *)&local_3c,0x10);
    }
    pcVar4 = pcVar3;
    if (*pcVar3 == ' ') {
      do {
        pcVar4 = pcVar4 + 1;
      } while (*pcVar4 == ' ');
    }
    FUN_0053cca8(0x20,6,"CPU: %s ",pcVar4);
    free(pcVar3);
    puVar13 = (uint *)param_1[2];
    puVar11 = (uint *)param_1[1];
    FUN_0053cca8(0x20,6,"(Family: %d, Model: %d, Stepping: %d)\n",*param_1,puVar11,puVar13);
  }
  puVar1 = (uint *)cpuid(0x80000000);
  local_3c = *puVar1;
  local_38 = puVar1[1];
  local_30 = puVar1[2];
  local_34 = puVar1[3];
  if (0x80000000 < local_3c) {
    FUN_0053cca8(0x20,6,"extended cpuid-level: %d\n",local_3c & 0x7fffffff,puVar11,puVar13,uVar2);
    iVar5 = cpuid(0x80000001);
    uVar6 = *(uint *)(iVar5 + 8);
    uVar12 = *(uint *)(iVar5 + 0xc);
    param_1[3] = param_1[3] | (uVar6 & 0x800000) >> 0x17;
    param_1[4] = param_1[4] | (uVar6 & 0x400000) >> 0x16;
    param_1[5] = uVar6 >> 0x1f;
    param_1[6] = (uVar6 & 0x40000000) >> 0x1e;
    param_1[0xb] = (uVar12 & 0x40) >> 6;
    if (0x80000005 < local_3c) {
      iVar5 = cpuid(0x80000006);
      uVar12 = *(uint *)(iVar5 + 0xc);
      FUN_0053cca8(0x20,6,"extended cache-info: %d\n",uVar12 & 0x7fffffff,puVar11,puVar13,uVar2);
      uVar12 = uVar12 & 0xff;
      param_1[0xd] = uVar12;
      goto LAB_0052d7ca;
    }
  }
  uVar12 = param_1[0xd];
LAB_0052d7ca:
  FUN_0053cca8(0x20,6,"Detected cache-line size is %u bytes\n",uVar12,puVar11,puVar13,uVar2);
  if ((param_1[7] != 0) && (DAT_02806fdc != 0)) {
    FUN_0053cca8(0x20,6,"Testing OS support for SSE... ",uVar12);
    lpTopLevelExceptionFilter = SetUnhandledExceptionFilter(FUN_0052d4b8);
    SetUnhandledExceptionFilter(lpTopLevelExceptionFilter);
    if (DAT_02806fdc == 0) {
      pcVar3 = "no!\n";
    }
    else {
      pcVar3 = "yes.\n";
    }
    FUN_0053cca8(0x20,6,pcVar3,uVar12);
  }
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  return;
}


