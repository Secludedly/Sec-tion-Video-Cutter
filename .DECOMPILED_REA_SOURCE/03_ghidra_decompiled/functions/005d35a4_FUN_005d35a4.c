/* FUN_005d35a4 @ 005d35a4  depth=0 */
/*   str: ==========================================================================\n */
/*   str: ==========================================================================\n */
/*   str: Error at audio filter chain pre-init!\n */
/*   str: Could not open/initialize audio device -> no sound.\n */
/*   str: can not init audio output device */
/*   str: AO: [%s] %dHz %dch %s (%d bytes per sample)\n */
/*   str: AO: Description: %s\nAO: Author: %s\n */
/*   str: AO: Comment: %s\n */
/*   str: Couldn't find matching filter/ao format!\n */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_005d35a4(int param_1,int *param_2,undefined4 param_3,int param_4,int param_5)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  char *pcVar5;
  char *pcVar6;
  undefined4 *puVar7;
  undefined4 uVar8;
  
  if (*param_2 == 0) {
    return;
  }
  FUN_0053cca8(1,4,"==========================================================================\n");
  iVar2 = FUN_0040cca4(*param_2,DAT_02183bc0,DAT_02183bc8);
  if (iVar2 == 0) {
LAB_005d35f4:
    *(undefined4 *)(param_1 + 0x68) = 0;
    *param_2 = 0;
    *(undefined4 *)(param_1 + 0x50) = 0xfffffffe;
    return;
  }
  DAT_021ba3f0 = DAT_021ba3f0 | 0x400;
  FUN_0053cca8(1,4,"==========================================================================\n");
  DAT_01a9b728 = param_4;
  _DAT_01a9b72c = 0;
  DAT_01a9b730 = param_3;
  iVar2 = FUN_0040d02c(*param_2,*(undefined4 *)(*param_2 + 0x44),&DAT_01a9b728,&DAT_01a9b72c,
                       &DAT_01a9b730);
  if (iVar2 == 0) {
    FUN_0053cca8(1,1,"Error at audio filter chain pre-init!\n");
    FUN_0053f378(3);
  }
  if (param_5 == 0) {
    return;
  }
  DAT_021ba3d8 = (int *)FUN_0058e8e0(DAT_02183bf8,0,DAT_01a9b728,_DAT_01a9b72c,DAT_01a9b730,0);
  if (DAT_021ba3d8 == (int *)0x0) {
    FUN_0053cca8(1,1,"Could not open/initialize audio device -> no sound.\n");
    puts("can not init audio output device");
    goto LAB_005d35f4;
  }
  DAT_021ba3f0 = DAT_021ba3f0 | 2;
  iVar2 = FUN_00583b04(DAT_01a9b730);
  uVar3 = FUN_00583d2c(DAT_01a9b730);
  if (iVar2 < 0) {
    iVar2 = iVar2 + 7;
  }
  iVar2 = iVar2 >> 3;
  uVar8 = _DAT_01a9b72c;
  FUN_0053cca8(1,4,"AO: [%s] %dHz %dch %s (%d bytes per sample)\n",
               *(undefined4 *)(*DAT_021ba3d8 + 4),DAT_01a9b728,_DAT_01a9b72c,uVar3,iVar2);
  puVar7 = (undefined4 *)((undefined4 *)*DAT_021ba3d8)[2];
  pcVar5 = *(char **)*DAT_021ba3d8;
  FUN_0053cca8(1,6,"AO: Description: %s\nAO: Author: %s\n",pcVar5,puVar7);
  pcVar6 = *(char **)(*DAT_021ba3d8 + 0xc);
  if (*pcVar6 != '\0') {
    FUN_0053cca8(1,6,"AO: Comment: %s\n",pcVar6,puVar7,uVar8,uVar3,iVar2);
    pcVar5 = pcVar6;
  }
  iVar1 = *param_2;
  if (iVar1 == 0) {
    _DAT_028095e0 = 0;
    goto LAB_005d386e;
  }
  iVar4 = FUN_005743f4(*(undefined4 *)(iVar1 + 0x8c),0x40003500,&DAT_01a97144);
  if (iVar4 == 0) {
    iVar4 = (int)ROUND(_DAT_01a97144 * (float)*(int *)(iVar1 + 0x44));
    if (iVar4 != DAT_01a9b728) {
      if (iVar4 < 8000) {
        iVar4 = 8000;
LAB_005d3922:
        _DAT_01a97144 = (float)iVar4;
      }
      else {
        if (iVar4 < 0x2ee01) goto LAB_005d3922;
        _DAT_01a97144 = 192000.0;
        iVar4 = 0x2ee00;
      }
      _DAT_01a97144 = _DAT_01a97144 / (float)*(int *)(iVar1 + 0x44);
    }
  }
  else {
    iVar4 = *(int *)(iVar1 + 0x44);
  }
  puVar7 = &DAT_01a9b730;
  pcVar5 = (char *)&DAT_01a9b72c;
  iVar4 = FUN_0040d02c(iVar1,iVar4,&DAT_01a9b728,&DAT_01a9b72c,&DAT_01a9b730);
  _DAT_028095e0 = *(undefined4 *)(iVar1 + 0x8c);
  if (iVar4 != 0) {
    _DAT_028095dc = DAT_021ba3d8;
    _DAT_028095e4 = DAT_01a97184;
    return;
  }
LAB_005d386e:
  FUN_0053cca8(1,1,"Couldn\'t find matching filter/ao format!\n",pcVar5,puVar7,uVar8,uVar3,iVar2);
  _DAT_028095dc = DAT_021ba3d8;
  _DAT_028095e4 = DAT_01a97184;
  return;
}


