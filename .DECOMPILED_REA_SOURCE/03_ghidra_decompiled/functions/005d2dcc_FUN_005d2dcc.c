/* FUN_005d2dcc @ 005d2dcc  depth=0 */
/*   str: ++seek function %I64d, 0x%I64x\n */
/*   str: normal seek to restart pos %I64d, 0x%I64x, gop pts %f, frame pts %f, frame pos %I64d, 0x%I64x\n */
/*   str: no more room for long range search 1 */
/*   str: no more room for long range search 2 */
/*   str: rewind file */
/*   str: --seek function normal end %I64d, 0x%I64x\n */
/*   str: after seek function pos %I64d\n */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_005d2dcc(undefined4 *param_1,int param_2,int *param_3,int param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  bool bVar5;
  FILE *_File;
  int iVar6;
  undefined4 *puVar7;
  int iVar8;
  undefined4 *puVar9;
  undefined4 local_114;
  undefined4 local_f4 [13];
  undefined4 local_c0;
  int local_b4;
  int local_b0;
  undefined4 local_9c;
  undefined4 local_98;
  double local_8c;
  undefined4 local_84;
  int local_68;
  undefined4 local_64;
  undefined4 local_60;
  int local_5c;
  int local_58;
  undefined4 local_4c;
  undefined4 uStack_48;
  undefined1 local_44 [8];
  undefined1 local_3c [8];
  undefined1 local_34 [4];
  undefined1 local_30 [4];
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20 [4];
  
  local_20[0] = 0xffffffff;
  local_24 = 0xffffffff;
  iVar1 = *(int *)(param_3[0x1c] + 0x68);
  uVar2 = *param_1;
  uVar3 = param_1[1];
  printf("++seek function %I64d, 0x%I64x\n",uVar2,uVar3,uVar2,uVar3);
  _File = (FILE *)(_iob_exref + 0x20);
  fflush(_File);
  iVar4 = *(int *)(*param_3 + 0x38);
  (**(code **)(*param_3 + 0x40))(param_3,uVar2,uVar3,&local_9c,&local_24,local_20);
  printf("normal seek to restart pos %I64d, 0x%I64x, gop pts %f, frame pts %f, frame pos %I64d, 0x%I64x\n"
         ,local_64,local_60,local_64,local_60,(double)(float)(double)CONCAT44(uStack_48,local_4c),
         (double)(float)local_8c,local_9c,local_98,local_9c,local_98);
  if (iVar4 == 0) {
    local_114 = local_9c;
    if ((DAT_021ba4b8 != 0) && (local_68 == 0)) {
      iVar8 = local_58 + -1 + (uint)(local_5c != 0);
      iVar6 = (**(code **)(*param_3 + 0x40))
                        (param_3,local_5c + -1,iVar8,local_f4,&local_24,local_20);
      if ((iVar6 == 0) &&
         (local_b4 + -1 != local_5c + -1 || local_b0 + -1 + (uint)(local_b4 != 0) != iVar8)) {
        iVar6 = (**(code **)(*param_3 + 0x40))
                          (param_3,local_b4,local_b0,local_f4,&local_24,local_20);
        if (iVar6 == 0) {
          puVar7 = local_f4;
          puVar9 = &local_9c;
          for (iVar6 = 0x16; iVar6 != 0; iVar6 = iVar6 + -1) {
            *puVar9 = *puVar7;
            puVar7 = puVar7 + 1;
            puVar9 = puVar9 + 1;
          }
        }
        else {
          puts("no more room for long range search 2");
        }
      }
      else {
        puts("no more room for long range search 1");
      }
    }
  }
  else {
    iVar6 = param_3[0x19];
    if ((((iVar6 == 3) || (iVar6 == 7)) || (iVar6 == 0x31)) || (iVar6 == 0x30)) {
      local_114 = local_9c;
    }
    else {
      local_114 = local_84;
    }
  }
  FUN_005ca368(1);
  FUN_00410aec(iVar1);
  if (param_4 == 0) {
    FUN_005ca368(0);
  }
  DAT_02809238 = (undefined4 *)FUN_00410de0(local_4c,uStack_48);
  FUN_004db0b0(param_3,local_64,local_60,0);
  FUN_004f6094();
  local_28 = 0;
  local_2c = 0;
  if (param_3[0x19] == 0x1d) {
    if ((*(int *)(iVar1 + 8) != 0x10000005) && (*(int *)(iVar1 + 8) != 0x43564548))
    goto LAB_005d2fbe;
  }
  else if (param_3[0x19] != 0x1e) goto LAB_005d2fbe;
  DAT_021453e4 = FUN_005b0994(uVar2,uVar3,local_3c,local_30,local_44,local_34);
  DAT_021453e8 = DAT_021453e4;
LAB_005d2fbe:
  bVar5 = false;
  do {
    while (iVar6 = FUN_0050796c(iVar1,&local_28,&local_2c,(int)ROUND(_DAT_02183be8)), iVar6 < 0) {
      FUN_004db0b0(param_3,0,0,0);
      puts("rewind file");
      bVar5 = true;
    }
    iVar8 = param_3[0x19];
    if (iVar8 == 0x1d) {
      iVar8 = *(int *)(iVar1 + 8);
      if (iVar8 == 0x43564548) {
        if (!bVar5) goto LAB_005d302d;
        FUN_00507934(local_f4);
        local_c0 = 1;
        FUN_00507950(local_f4);
        iVar8 = param_3[0x19];
        if (iVar8 != 0x1d) {
          bVar5 = false;
          goto LAB_005d3024;
        }
        iVar8 = *(int *)(iVar1 + 8);
        bVar5 = false;
      }
      if (iVar8 == 0x10000005) goto LAB_005d313d;
    }
    else {
LAB_005d3024:
      if (iVar8 == 0x1e) {
LAB_005d313d:
        if (bVar5) {
          FUN_00507934(local_f4);
          local_c0 = 1;
          FUN_00507950(local_f4);
          bVar5 = false;
        }
      }
    }
LAB_005d302d:
    iVar6 = FUN_00411268(iVar1,local_2c,iVar6,0,*(undefined4 *)(iVar1 + 0x20),
                         *(undefined4 *)(iVar1 + 0x24),1,local_114);
    if ((iVar6 != 0) && (iVar6 = FUN_005d2c88(param_3,iVar4,DAT_02809238,&local_9c), iVar6 != 0)) {
      if (param_4 != 0) {
        FUN_005ca368(0);
      }
      if (param_2 != 0) {
        (**(code **)(param_2 + 0x1c))();
      }
      printf("--seek function normal end %I64d, 0x%I64x\n",uVar2,uVar3,uVar2,uVar3);
      printf("after seek function pos %I64d\n",*DAT_02809238,DAT_02809238[1]);
      fflush(_File);
      return 0;
    }
  } while( true );
}


