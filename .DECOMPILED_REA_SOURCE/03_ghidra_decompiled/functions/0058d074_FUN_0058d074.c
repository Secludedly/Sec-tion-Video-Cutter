/* FUN_0058d074 @ 0058d074  depth=0 */
/*   str: AO_MPEGPES, Unrecognized options\n */
/*   str: /dev/dvb/adapter%d/audio0 */
/*   str: /dev/dvb/adapter%d/audio0 */
/*   str: /dev/dvb/adapter%d/audio0 */
/*   str: /dev/dvb/adapter%d/audio0 */
/*   str: DVB card number must be between 1 and 4\n */
/*   str: ao_mpegpes: %s\n */
/*   str: [AO MPEGPES] %d Hz not supported, try to resample.\n */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0058d074(int param_1,undefined4 param_2,int param_3)

{
  uint uVar1;
  int *piVar2;
  char *pcVar3;
  int iVar4;
  undefined **ppuVar5;
  undefined *local_74;
  undefined4 local_70;
  uint *local_6c;
  undefined *local_64;
  undefined4 local_60;
  char **local_5c;
  char local_42 [30];
  char *local_24;
  uint local_20 [4];
  
  local_20[0] = 0xffffffff;
  local_24 = (char *)0x0;
  ppuVar5 = &local_74;
  for (iVar4 = 0x30; iVar4 != 0; iVar4 = iVar4 + -1) {
    *(undefined1 *)ppuVar5 = 0;
    ppuVar5 = (undefined **)((int)ppuVar5 + 1);
  }
  local_74 = &DAT_01c9fba0;
  local_70 = 1;
  local_6c = local_20;
  local_64 = &DAT_01c9fba5;
  local_60 = 3;
  local_5c = &local_24;
  iVar4 = FUN_0054ceb4(DAT_021ba2a0,&local_74);
  if (iVar4 != 0) {
    FUN_0053cca8(3,1,"AO_MPEGPES, Unrecognized options\n");
    return 0;
  }
  if (local_20[0] == 0xffffffff) {
    sprintf(local_42,"/dev/dvb/adapter%d/audio0",0);
    iVar4 = _access(local_42,2);
    if (iVar4 == 0) {
      iVar4 = 0;
    }
    else {
      sprintf(local_42,"/dev/dvb/adapter%d/audio0",1);
      iVar4 = _access(local_42,2);
      if (iVar4 == 0) {
        iVar4 = 1;
      }
      else {
        sprintf(local_42,"/dev/dvb/adapter%d/audio0",2);
        iVar4 = _access(local_42,2);
        if (iVar4 == 0) {
          iVar4 = 2;
        }
        else {
          sprintf(local_42,"/dev/dvb/adapter%d/audio0",3);
          iVar4 = _access(local_42,2);
          if (iVar4 != 0) goto LAB_0058d0ed;
          iVar4 = 3;
        }
      }
    }
    local_20[0] = iVar4 + 1;
  }
LAB_0058d0ed:
  uVar1 = local_20[0] - 1;
  if (3 < uVar1) {
    FUN_0053cca8(3,1,"DVB card number must be between 1 and 4\n");
    return 0;
  }
  local_20[0] = uVar1;
  if (local_24 == (char *)0x0) {
    if (DAT_01a94f40 < 0) {
      return 0;
    }
  }
  else {
    DAT_01a9b720 = _open(local_24,0x101,0x1b6);
    if (DAT_01a9b720 < 0) {
      piVar2 = _errno();
      pcVar3 = strerror(*piVar2);
      FUN_0053cca8(3,1,"ao_mpegpes: %s\n",pcVar3);
      return 0;
    }
  }
  _DAT_01a9b72c = 2;
  DAT_01a9b738 = 2000;
  if (param_3 == 0xc0) {
LAB_0058d30c:
    DAT_01a9b730 = param_3;
  }
  else {
    if (param_3 < 0xc1) {
      if (param_3 == 8) goto LAB_0058d30c;
    }
    else {
      if (param_3 == 0x108) goto LAB_0058d30c;
      if (param_3 == 0x109) {
        DAT_01a9b730 = 0x108;
        goto joined_r0x0058d169;
      }
    }
    DAT_01a9b730 = 8;
  }
joined_r0x0058d169:
  if (param_1 == 0xac44) {
    DAT_01a9b728 = param_1;
    _DAT_01a9b72c = 2;
    DAT_01a9b734 = 0x2b110;
    DAT_01a9b738 = 2000;
    DAT_021ba270 = 2;
    DAT_021ba274 = param_1;
    return 1;
  }
  if (param_1 < 0xac45) {
    if (param_1 == 32000) {
      DAT_01a9b728 = param_1;
      _DAT_01a9b72c = 2;
      DAT_01a9b734 = 0x1f400;
      DAT_01a9b738 = 2000;
      DAT_021ba270 = 3;
      DAT_021ba274 = param_1;
      return 1;
    }
  }
  else {
    if (param_1 == 48000) {
      DAT_01a9b728 = param_1;
      _DAT_01a9b72c = 2;
      DAT_01a9b734 = 0x2ee00;
      DAT_01a9b738 = 2000;
      DAT_021ba270 = 0;
      DAT_021ba274 = param_1;
      return 1;
    }
    if (param_1 == 96000) {
      DAT_01a9b728 = param_1;
      _DAT_01a9b72c = 2;
      DAT_01a9b734 = 0x5dc00;
      DAT_01a9b738 = 2000;
      DAT_021ba270 = 1;
      DAT_021ba274 = param_1;
      return 1;
    }
  }
  FUN_0053cca8(4,1,"[AO MPEGPES] %d Hz not supported, try to resample.\n",param_1);
  DAT_021ba274 = 48000;
  DAT_021ba270 = 0;
  DAT_01a9b734 = 0x2ee00;
  DAT_01a9b728 = 48000;
  return 1;
}


