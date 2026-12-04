/* FUN_0057c8c8 @ 0057c8c8  depth=0 */
/*   str: af_lavcac3enc reinit: %d, %d, %f, %d.\n */
/*   str: Couldn't open codec %s, br=%d.\n */
/*   str: af_lavcac3enc cmdline: %s.\n */
/*   str: %d:%d:%d */
/*   str: af_lavcac3enc config spdif:%d, bitrate:%d, minchnum:%d.\n */
/*   str: af_lavcac3enc unable set unsupported bitrate %d, use default bitrate (check manpage to see supported bitrates).\n */

undefined4 FUN_0057c8c8(int param_1,int param_2,char *param_3)

{
  undefined4 *puVar1;
  int iVar2;
  float fVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  double dVar7;
  int local_40;
  int local_24;
  int local_20;
  
  puVar1 = *(undefined4 **)(param_1 + 0x10);
  if (param_2 == 0x10000100) {
    if (((*(uint *)(param_3 + 0x10) & 0x1c0) == 0x100) ||
       (iVar6 = *(int *)(param_3 + 0xc), iVar6 < (int)puVar1[7])) {
      return 2;
    }
    puVar1[5] = 0;
    iVar5 = *(int *)(param_3 + 0x14) * iVar6 * 0x600;
    puVar1[6] = iVar5;
    if (puVar1[2] == 0) {
      fVar3 = 3840.0 / (float)iVar5;
      *(double *)(param_1 + 0x28) = (double)fVar3;
    }
    else {
      fVar3 = 6144.0 / (float)iVar5;
      *(double *)(param_1 + 0x28) = (double)fVar3;
    }
    dVar7 = (double)fVar3;
    FUN_0053cca8(0x25,7,"af_lavcac3enc reinit: %d, %d, %f, %d.\n",iVar6,*(undefined4 *)(param_3 + 8)
                 ,dVar7,iVar5);
    iVar6 = *(int *)(param_1 + 0x14);
    *(undefined4 *)(iVar6 + 0x10) = 9;
    iVar2 = *(int *)(param_3 + 8);
    if (((iVar2 == 48000) || (iVar2 == 0xac44)) || (iVar2 == 32000)) {
      *(int *)(iVar6 + 8) = iVar2;
    }
    else {
      *(undefined4 *)(iVar6 + 8) = 48000;
    }
    if (*(int *)(param_3 + 0xc) < 7) {
      *(int *)(iVar6 + 0xc) = *(int *)(param_3 + 0xc);
    }
    else {
      *(undefined4 *)(iVar6 + 0xc) = 6;
    }
    *(undefined4 *)(iVar6 + 0x14) = 2;
    uVar4 = FUN_00581c9c(param_1,param_3);
    local_24 = puVar1[3];
    if (local_24 == 0) {
      local_40 = *(int *)(param_1 + 0x14);
      local_20 = *(int *)(local_40 + 0xc);
      local_24 = *(int *)(&DAT_01c9d60c + local_20 * 4);
    }
    else {
      local_40 = *(int *)(param_1 + 0x14);
      local_20 = *(int *)(local_40 + 0xc);
    }
    iVar6 = puVar1[1];
    if (((*(int *)(iVar6 + 0x134) != local_20) ||
        (*(int *)(iVar6 + 0x130) != *(int *)(local_40 + 8))) ||
       (local_24 != *(int *)(iVar6 + 0x28) || local_24 >> 0x1f != *(int *)(iVar6 + 0x2c))) {
      if (*(int *)(iVar6 + 0xc) != 0) {
        FUN_01a15db0(iVar6);
        iVar6 = puVar1[1];
        local_40 = *(int *)(param_1 + 0x14);
        local_20 = *(int *)(local_40 + 0xc);
      }
      *(int *)(iVar6 + 0x134) = local_20;
      *(undefined4 *)(iVar6 + 0x130) = *(undefined4 *)(local_40 + 8);
      *(undefined4 *)(iVar6 + 0x138) = 6;
      *(int *)(iVar6 + 0x28) = local_24;
      *(int *)(iVar6 + 0x2c) = local_24 >> 0x1f;
      iVar6 = FUN_009610a0(iVar6,*puVar1,0);
      if (iVar6 < 0) {
        FUN_0053cca8(0x25,1,"Couldn\'t open codec %s, br=%d.\n",&DAT_01c9d46b,local_24,dVar7,iVar5);
        return 0xfffffffe;
      }
      local_40 = *(int *)(param_1 + 0x14);
    }
    *(undefined4 *)(local_40 + 0x10) = 0x108;
    *(undefined4 *)(local_40 + 0xc) = 2;
    return uVar4;
  }
  if (param_2 != 0x20000300) {
    return 0xffffffff;
  }
  FUN_0053cca8(0x25,7,"af_lavcac3enc cmdline: %s.\n",param_3);
  puVar1[3] = 0;
  puVar1[7] = 0;
  puVar1[2] = 0;
  sscanf(param_3,"%d:%d:%d",puVar1 + 2,puVar1 + 3,puVar1 + 7);
  iVar6 = puVar1[3];
  if (iVar6 < 1000) {
    iVar6 = iVar6 * 1000;
    puVar1[3] = iVar6;
    if (iVar6 == 0) goto LAB_0057cb18;
  }
  if (iVar6 != 32000) {
    iVar5 = 1;
    do {
      if (*(int *)(&UNK_01c9d5c0 + iVar5 * 4) == iVar6) goto LAB_0057cb18;
      iVar5 = iVar5 + 1;
    } while (iVar5 != 0x13);
    FUN_0053cca8(0x25,2,
                 "af_lavcac3enc unable set unsupported bitrate %d, use default bitrate (check manpage to see supported bitrates).\n"
                 ,iVar6);
    puVar1[3] = 0;
  }
LAB_0057cb18:
  iVar6 = puVar1[7];
  if (iVar6 == 0) {
    puVar1[7] = 5;
    iVar6 = 5;
  }
  FUN_0053cca8(0x25,6,"af_lavcac3enc config spdif:%d, bitrate:%d, minchnum:%d.\n",puVar1[2],
               puVar1[3],iVar6);
  return 1;
}


