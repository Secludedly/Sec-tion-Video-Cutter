/* FUN_0053fa78 @ 0053fa78  depth=1 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0053fa78(void)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  char *pcVar5;
  char *pcVar6;
  undefined4 *puVar7;
  undefined4 uVar8;
  
  if (DAT_01a9ab68 == 0) {
    return;
  }
  _DAT_02183c18 = "init_audio_codec";
  FUN_0053cca8(1,4,"==========================================================================\n");
  iVar2 = FUN_0040cca4(DAT_01a9ab68,DAT_02183bc0,DAT_02183bc8);
  if (iVar2 == 0) goto LAB_0053fd14;
  _DAT_02183c80 = _DAT_02183c80 | 0x400;
  FUN_0053cca8(1,4,"==========================================================================\n");
  _DAT_02183c18 = "af_preinit";
  DAT_01a9b728 = DAT_02183c58;
  _DAT_01a9b72c = 0;
  DAT_01a9b730 = DAT_01a9ab38;
  iVar2 = FUN_0040d02c(DAT_01a9ab68,*(undefined4 *)(DAT_01a9ab68 + 0x44),&DAT_01a9b728,&DAT_01a9b72c
                       ,&DAT_01a9b730);
  if (iVar2 == 0) {
    FUN_0053cca8(1,1,"Error at audio filter chain pre-init!\n");
    FUN_0053f154(3,1);
  }
  _DAT_02183c18 = "ao2_init";
  DAT_01a9ab48 = (int *)FUN_0058e8e0(DAT_02183bf8,0,DAT_01a9b728,_DAT_01a9b72c,DAT_01a9b730,0);
  if (DAT_01a9ab48 == (int *)0x0) {
    FUN_0053cca8(1,1,"Could not open/initialize audio device -> no sound.\n");
    goto LAB_0053fd14;
  }
  _DAT_02183c80 = _DAT_02183c80 | 2;
  iVar2 = FUN_00583b04(DAT_01a9b730);
  uVar3 = FUN_00583d2c(DAT_01a9b730);
  if (iVar2 < 0) {
    iVar2 = iVar2 + 7;
  }
  iVar2 = iVar2 >> 3;
  uVar8 = _DAT_01a9b72c;
  FUN_0053cca8(1,4,"AO: [%s] %dHz %dch %s (%d bytes per sample)\n",
               *(undefined4 *)(*DAT_01a9ab48 + 4),DAT_01a9b728,_DAT_01a9b72c,uVar3,iVar2);
  puVar7 = (undefined4 *)((undefined4 *)*DAT_01a9ab48)[2];
  pcVar5 = *(char **)*DAT_01a9ab48;
  FUN_0053cca8(1,6,"AO: Description: %s\nAO: Author: %s\n",pcVar5,puVar7);
  pcVar6 = *(char **)(*DAT_01a9ab48 + 0xc);
  if (*pcVar6 != '\0') {
    FUN_0053cca8(1,6,"AO: Comment: %s\n",pcVar6,puVar7,uVar8,uVar3,iVar2);
    pcVar5 = pcVar6;
  }
  iVar1 = DAT_01a9ab68;
  _DAT_02183c18 = "af_init";
  if (DAT_01a9ab68 == 0) {
    _DAT_01a9ab80 = 0;
  }
  else {
    iVar4 = FUN_005743f4(*(undefined4 *)(DAT_01a9ab68 + 0x8c),0x40003500,&DAT_01a97144);
    if (iVar4 == 0) {
      iVar4 = (int)ROUND(_DAT_01a97144 * (float)*(int *)(iVar1 + 0x44));
      if (iVar4 != DAT_01a9b728) {
        if (iVar4 < 8000) {
          iVar4 = 8000;
LAB_0053fe31:
          _DAT_01a97144 = (float)iVar4;
        }
        else {
          if (iVar4 < 0x2ee01) goto LAB_0053fe31;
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
    _DAT_01a9ab80 = *(undefined4 *)(iVar1 + 0x8c);
    if (iVar4 != 0) {
      _DAT_01a9ab7c = DAT_01a9ab48;
      _DAT_01a9ab84 = DAT_01a97184;
      return;
    }
  }
  FUN_0053cca8(1,1,"Couldn\'t find matching filter/ao format!\n",pcVar5,puVar7,uVar8,uVar3,iVar2);
LAB_0053fd14:
  FUN_0053eedc(0x402);
  iVar2 = DAT_01a9ab70;
  *(undefined4 *)(DAT_01a9ab70 + 0x68) = 0;
  DAT_01a9ab68 = 0;
  *(undefined4 *)(iVar2 + 0x50) = 0xfffffffe;
  return;
}


