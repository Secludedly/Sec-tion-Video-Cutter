/* FUN_005cc6f0 @ 005cc6f0  depth=0 */
/*   str: no sound */
/*   str: ID_LENGTH=%.2lf\n */
/*   str: ID_LENGTH=%.2lf\n */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_005cc6f0(int *param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  float10 fVar8;
  double local_3c;
  undefined4 local_24;
  undefined4 local_20 [4];
  
  if (DAT_021ba450 == 0) {
    return 1;
  }
  if (DAT_021ba3f0 == 0) {
    if (*(int *)(*DAT_021ba440 + 0x38) != 0) goto LAB_005cc740;
LAB_005cc874:
    local_20[0] = 0xffffffff;
    local_24 = 0xffffffff;
    if (*(int *)(DAT_021ba43c + 100) == 0x1d) {
      iVar5 = *(int *)(*(int *)(*(int *)(DAT_021ba43c + 0x70) + 0x68) + 8);
      if (iVar5 == 0x10000005) {
        iVar5 = 1;
      }
      else {
        iVar5 = (uint)(iVar5 == 0x43564548) * 3 + -1;
      }
    }
    else {
      iVar5 = -1;
    }
    FUN_004f60a4();
    FUN_004fd6ac(iVar5);
    (**(code **)(*DAT_021ba440 + 0x40))
              (DAT_021ba440,DAT_021ba440[4],DAT_021ba440[5],&DAT_02809520,&local_24,local_20);
    (**(code **)(*DAT_021ba440 + 0x40))
              (DAT_021ba440,DAT_021ba440[6] + -1,DAT_021ba440[7] + -1 + (uint)(DAT_021ba440[6] != 0)
               ,&DAT_028091e0,&local_24,local_20);
    if (*(int *)(DAT_021ba43c + 100) == 0x1d) {
      iVar5 = *(int *)(*(int *)(*(int *)(DAT_021ba43c + 0x70) + 0x68) + 8);
      if (iVar5 == 0x10000005) {
        iVar5 = 1;
      }
      else {
        iVar5 = (uint)(iVar5 == 0x43564548) * 3 + -1;
      }
    }
    else {
      iVar5 = -1;
    }
    FUN_004f60f4();
    FUN_004fd7c4(iVar5);
    if ((float10)*(float *)(DAT_021ba450 + 0x46c) <= (float10)5.0) {
      fVar8 = (float10)0.04;
    }
    else {
      fVar8 = (float10)1.0 / (float10)*(float *)(DAT_021ba450 + 0x46c);
    }
    _DAT_0280920c = (float)fVar8;
    local_3c = (double)(fVar8 + ((float10)_DAT_028091f0 - (float10)_DAT_02809530));
  }
  else {
    if ((DAT_021ba43c != 0) && (*(int *)(DAT_021ba43c + 100) == 0x23)) {
      fVar8 = (float10)FUN_004db5ec(DAT_021ba43c);
      local_3c = (double)fVar8;
      FUN_0053cca8(0x29,4,"ID_LENGTH=%.2lf\n",(double)fVar8);
      _DAT_028091f8 = (longlong)ROUND(local_3c * 1000.0);
      _DAT_028091f0 = local_3c;
      goto LAB_005cc99f;
    }
    if (*(int *)(*DAT_021ba440 + 0x38) == 0) goto LAB_005cc874;
LAB_005cc740:
    fVar8 = (float10)FUN_004db5ec(DAT_021ba43c);
    local_24 = 0xffffffff;
    local_20[0] = 0xffffffff;
    if (*(int *)(DAT_021ba43c + 100) == 0x1d) {
      iVar5 = *(int *)(*(int *)(*(int *)(DAT_021ba43c + 0x70) + 0x68) + 8);
      if (iVar5 == 0x10000005) {
        iVar5 = 1;
      }
      else {
        iVar5 = (uint)(iVar5 == 0x43564548) * 3 + -1;
      }
    }
    else {
      iVar5 = -1;
    }
    FUN_004f60a4();
    FUN_004fd6ac(iVar5);
    (**(code **)(*DAT_021ba440 + 0x40))(DAT_021ba440,0,0,&DAT_02809520,local_20,&local_24);
    (**(code **)(*DAT_021ba440 + 0x40))
              (DAT_021ba440,(longlong)ROUND((double)fVar8 - 1.0),&DAT_028091e0,local_20,&local_24);
    if (*(int *)(DAT_021ba43c + 100) == 0x1d) {
      iVar5 = *(int *)(*(int *)(*(int *)(DAT_021ba43c + 0x70) + 0x68) + 8);
      if (iVar5 == 0x10000005) {
        iVar5 = 1;
      }
      else {
        iVar5 = (uint)(iVar5 == 0x43564548) * 3 + -1;
      }
    }
    else {
      iVar5 = -1;
    }
    FUN_004f60f4();
    FUN_004fd7c4(iVar5);
    iVar5 = *(int *)(DAT_021ba43c + 100);
    if (((iVar5 == 3) || (iVar5 == 0x31)) || (iVar5 == 0x30)) {
      if (*(float *)(DAT_021ba450 + 0x46c) <= 0.0) {
        local_3c = 0.0;
      }
      else {
        local_3c = (double)((float)fVar8 / *(float *)(DAT_021ba450 + 0x46c));
      }
    }
    else if (iVar5 == 7) {
      fVar8 = (float10)FUN_00495e88();
      local_3c = (double)fVar8;
    }
    else {
      local_3c = (double)fVar8 / 1000.0;
    }
  }
  FUN_0053cca8(0x29,4,"ID_LENGTH=%.2lf\n",local_3c);
LAB_005cc99f:
  puVar6 = &DAT_02809520;
  puVar7 = &DAT_02809580;
  for (iVar5 = 0x16; iVar5 != 0; iVar5 = iVar5 + -1) {
    *puVar7 = *puVar6;
    puVar6 = puVar6 + 1;
    puVar7 = puVar7 + 1;
  }
  puVar6 = &DAT_028091e0;
  puVar7 = &DAT_02809180;
  for (iVar5 = 0x16; iVar5 != 0; iVar5 = iVar5 + -1) {
    *puVar7 = *puVar6;
    puVar6 = puVar6 + 1;
    puVar7 = puVar7 + 1;
  }
  *(longlong *)(param_1 + 2) = (longlong)ROUND((float)_DAT_02809530 * 1000.0);
  piVar3 = DAT_021ba440;
  strcpy((char *)(param_1 + 0xe),*(char **)(*DAT_021ba440 + 8));
  iVar5 = DAT_021ba450;
  strcpy((char *)(param_1 + 0x2e),*(char **)(*(int *)(DAT_021ba450 + 4) + 0x380));
  if ((DAT_021ba44c == 0) || (*(int *)(DAT_021ba44c + 4) == 0)) {
    strcpy((char *)(param_1 + 0x4e),PTR_s_no_sound_01a9b9e8);
    *param_1 = piVar3[0x19];
    iVar4 = DAT_021ba44c;
  }
  else {
    strcpy((char *)(param_1 + 0x4e),*(char **)(*(int *)(DAT_021ba44c + 4) + 0x380));
    *param_1 = piVar3[0x19];
    iVar4 = DAT_021ba44c;
  }
  DAT_021ba44c = iVar4;
  if (iVar4 == 0) {
    iVar4 = *(int *)(iVar5 + 0x480);
    param_1[1] = iVar4;
    *(double *)(param_1 + 4) = local_3c;
    param_1[6] = *(int *)(iVar5 + 8);
    param_1[7] = *(int *)(iVar5 + 0x474);
    param_1[8] = *(int *)(iVar5 + 0x484);
    param_1[9] = *(int *)(iVar5 + 0x488);
    param_1[10] = iVar4;
    param_1[0xb] = -1;
    param_1[0xc] = 0;
    param_1[0xd] = 0;
  }
  else {
    iVar1 = *(int *)(iVar5 + 0x480);
    iVar2 = *(int *)(iVar4 + 0x58);
    param_1[1] = iVar2 + iVar1;
    *(double *)(param_1 + 4) = local_3c;
    param_1[6] = *(int *)(iVar5 + 8);
    param_1[7] = *(int *)(iVar5 + 0x474);
    param_1[8] = *(int *)(iVar5 + 0x484);
    param_1[9] = *(int *)(iVar5 + 0x488);
    param_1[10] = iVar1;
    param_1[0xb] = *(int *)(iVar4 + 8);
    param_1[0xc] = iVar2;
    iVar4 = *(int *)(iVar4 + 0x44);
    param_1[0xd] = iVar4;
  }
  return iVar4;
}


